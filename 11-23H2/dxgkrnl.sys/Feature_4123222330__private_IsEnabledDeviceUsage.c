/*
 * XREFs of Feature_4123222330__private_IsEnabledDeviceUsage
 * Callers:
 *     ?VmBusMakeResident@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ?VmBusMapGpuVirtualAddress@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     Feature_4123222330__private_IsEnabledFallback
 */

__int64 Feature_4123222330__private_IsEnabledDeviceUsage()
{
  if ( (Feature_4123222330__private_featureState & 0x10) != 0 )
  {
    return Feature_4123222330__private_featureState & 1;
  }
  else
  {
    return Feature_4123222330__private_IsEnabledFallback((unsigned int)Feature_4123222330__private_featureState, 3);
  }
}
