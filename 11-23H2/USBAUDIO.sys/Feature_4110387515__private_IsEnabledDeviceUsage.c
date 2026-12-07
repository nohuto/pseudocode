/*
 * XREFs of Feature_4110387515__private_IsEnabledDeviceUsage
 * Callers:
 *     USBType1LockDelay
 * Callees:
 *     Feature_4110387515__private_IsEnabledFallback
 */

__int64 Feature_4110387515__private_IsEnabledDeviceUsage()
{
  if ( (Feature_4110387515__private_featureState & 0x10) != 0 )
  {
    return Feature_4110387515__private_featureState & 1;
  }
  else
  {
    return Feature_4110387515__private_IsEnabledFallback(Feature_4110387515__private_featureState, 3);
  }
}
