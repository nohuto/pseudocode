/*
 * XREFs of Feature_HShellAppComandInputMessageSourceCleanup__private_IsEnabledDeviceUsage
 * Callers:
 *     xxxProcessEventMessage
 *     xxxRealDefWindowProc
 * Callees:
 *     Feature_HShellAppComandInputMessageSourceCleanup__private_IsEnabledFallback
 */

__int64 Feature_HShellAppComandInputMessageSourceCleanup__private_IsEnabledDeviceUsage()
{
  if ( (Feature_HShellAppComandInputMessageSourceCleanup__private_featureState & 0x10) != 0 )
  {
    return Feature_HShellAppComandInputMessageSourceCleanup__private_featureState & 1;
  }
  else
  {
    return Feature_HShellAppComandInputMessageSourceCleanup__private_IsEnabledFallback(
             (unsigned int)Feature_HShellAppComandInputMessageSourceCleanup__private_featureState,
             3);
  }
}
