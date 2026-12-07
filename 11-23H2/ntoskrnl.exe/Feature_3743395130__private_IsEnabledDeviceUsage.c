/*
 * XREFs of Feature_3743395130__private_IsEnabledDeviceUsage
 * Callers:
 *     FsRtlpAllocateOplock
 *     FsRtlpCancelWaitingIrp
 *     FsRtlpWaitOnIrp
 *     FsRtlUninitializeOplock
 * Callees:
 *     Feature_3743395130__private_IsEnabledFallback
 */

__int64 Feature_3743395130__private_IsEnabledDeviceUsage()
{
  if ( (Feature_3743395130__private_featureState & 0x10) != 0 )
  {
    return Feature_3743395130__private_featureState & 1;
  }
  else
  {
    return Feature_3743395130__private_IsEnabledFallback((unsigned int)Feature_3743395130__private_featureState, 3u);
  }
}
