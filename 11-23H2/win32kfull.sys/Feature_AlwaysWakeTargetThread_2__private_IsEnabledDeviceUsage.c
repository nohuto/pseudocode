/*
 * XREFs of Feature_AlwaysWakeTargetThread_2__private_IsEnabledDeviceUsage
 * Callers:
 *     xxxRealInternalGetMessage
 * Callees:
 *     Feature_AlwaysWakeTargetThread_2__private_IsEnabledFallback
 */

__int64 Feature_AlwaysWakeTargetThread_2__private_IsEnabledDeviceUsage()
{
  if ( (Feature_AlwaysWakeTargetThread_2__private_featureState & 0x10) != 0 )
  {
    return Feature_AlwaysWakeTargetThread_2__private_featureState & 1;
  }
  else
  {
    return Feature_AlwaysWakeTargetThread_2__private_IsEnabledFallback(
             (unsigned int)Feature_AlwaysWakeTargetThread_2__private_featureState,
             3);
  }
}
