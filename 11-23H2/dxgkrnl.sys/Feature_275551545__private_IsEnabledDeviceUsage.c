/*
 * XREFs of Feature_275551545__private_IsEnabledDeviceUsage
 * Callers:
 *     ?VmBusBlt@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     Feature_275551545__private_IsEnabledFallback
 */

__int64 Feature_275551545__private_IsEnabledDeviceUsage()
{
  if ( (Feature_275551545__private_featureState & 0x10) != 0 )
  {
    return Feature_275551545__private_featureState & 1;
  }
  else
  {
    return Feature_275551545__private_IsEnabledFallback((unsigned int)Feature_275551545__private_featureState, 3);
  }
}
