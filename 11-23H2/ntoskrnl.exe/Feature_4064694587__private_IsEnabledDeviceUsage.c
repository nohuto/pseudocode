/*
 * XREFs of Feature_4064694587__private_IsEnabledDeviceUsage
 * Callers:
 *     FsRtlCancelNotify
 *     FsRtlNotifyCleanupOneEntry
 *     FsRtlNotifyFilterChangeDirectory
 *     FsRtlNotifyFilterChangeDirectoryLite
 * Callees:
 *     Feature_4064694587__private_IsEnabledFallback
 */

__int64 Feature_4064694587__private_IsEnabledDeviceUsage()
{
  if ( (Feature_4064694587__private_featureState & 0x10) != 0 )
  {
    return Feature_4064694587__private_featureState & 1;
  }
  else
  {
    return Feature_4064694587__private_IsEnabledFallback((unsigned int)Feature_4064694587__private_featureState, 3u);
  }
}
