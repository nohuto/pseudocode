/*
 * XREFs of Feature_70748472__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     USBHwSyncGetStringDescriptor
 * Callees:
 *     Feature_70748472__private_IsEnabledFallback
 */

__int64 Feature_70748472__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_70748472__private_featureState & 0x10) != 0 )
  {
    return Feature_70748472__private_featureState & 1;
  }
  else
  {
    return Feature_70748472__private_IsEnabledFallback(Feature_70748472__private_featureState, 3);
  }
}
