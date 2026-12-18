# SFSSZipArchivePlugin
SFSSZipArchivePlugin
这是一个可选组件，思澈其他的SDK需要用到zip,unzip功能时可以引用SFSSZipArchivePlugin
如果希望使用自己项目中的zip库，可自行实现SifliOCore中的SFZipHelperDelegate协议。

## 集成
Swift Package

```
https://github.com/OpenSiFli/SFSSZipArchivePlugin.git
``` 
最新版本号
```
1.0.3
```

## 使用实例

```swift
import SFSSZipArchivePlugin
SFZipHelper.shared().zipDelegate = SFSSZipArchiver.shared()
```

## update log
- 1.0.2 初始版本
- 1.0.3 最低iOS版本提高到15.0，1.0.3 日志输出从外部输入，需要配合SifliOCore 2.2.7以上版本
