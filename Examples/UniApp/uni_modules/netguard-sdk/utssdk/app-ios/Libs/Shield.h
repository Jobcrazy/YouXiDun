//
//  shield.h
//  shield
//
//  Created by Liu, Hang on 2023-05-30.
//

#import <Foundation/Foundation.h>

typedef NS_ENUM(NSInteger, InitError) {
    ERROR_INIT_SUCCESS = 0,
    ERROR_INIT_APPID,
    ERROR_INIT_MID,
    ERROR_INIT_CONFIG,
    ERROR_INIT_PORT,
    ERROR_INIT_CONFDIR,
    ERROR_INIT_USER,
    ERROR_INIT_SO,
    ERROR_INIT_FUNC,
    ERROR_INIT_HOST,
    ERROR_INIT_CAPTCHA,
    ERROR_INIT_ACTIVITY,
    ERROR_INIT_BUSY,
    ERROR_INIT_THREAD,
};

typedef void (^ShieldCb)(NSInteger result);

@interface Shield : NSObject

+ (instancetype)getInstance;

/// 同步初始化，并阻塞当前调用线程
- (NSInteger)Init:(NSString *)host key:(NSString *)key;

/// 异步初始化，最终结果在主线程回调
- (NSInteger)InitAsync:(NSString *)host key:(NSString *)key cb:(ShieldCb)cb;

@end
