//
//  SFSSZipArchivePlugin.h
//  SFSSZipArchivePlugin
//
//  Created by Sean on 2026/3/10.
//

#import <Foundation/Foundation.h>
#import <SifliOCore/SifliOCore.h>

NS_ASSUME_NONNULL_BEGIN
///1.0.3 日志输出从外部输入
static NSString * const kSFSSZipArchiverVersion = @"1.0.3";
@interface SFSSZipArchiver: NSObject<SFZipHelperDelegate>
+ (SFSSZipArchiver *)shared;

- (BOOL)zipHelper:(SFZipHelper *)helper zipFolder:(NSString *)dir
    toDestination:(NSString *)destination
keepParentDirectory:(BOOL)keepParentDirectory;
@end

NS_ASSUME_NONNULL_END
