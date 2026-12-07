/*
 * XREFs of Feature_3167989048__private_IsEnabledDeviceUsage
 * Callers:
 *     MmLinkJobProcess
 *     PspAssignProcessToJob
 *     PspUnlinkJobProcess
 * Callees:
 *     Feature_3167989048__private_IsEnabledFallback
 */

__int64 Feature_3167989048__private_IsEnabledDeviceUsage()
{
  if ( (Feature_3167989048__private_featureState & 0x10) != 0 )
  {
    return Feature_3167989048__private_featureState & 1;
  }
  else
  {
    return Feature_3167989048__private_IsEnabledFallback((unsigned int)Feature_3167989048__private_featureState, 3u);
  }
}
