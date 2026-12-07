/*
 * XREFs of Feature_2177406266__private_IsEnabledDeviceUsage
 * Callers:
 *     ?VmBusCddGdiCommand@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     Feature_2177406266__private_IsEnabledFallback
 */

__int64 Feature_2177406266__private_IsEnabledDeviceUsage()
{
  if ( (Feature_2177406266__private_featureState & 0x10) != 0 )
  {
    return Feature_2177406266__private_featureState & 1;
  }
  else
  {
    return Feature_2177406266__private_IsEnabledFallback((unsigned int)Feature_2177406266__private_featureState, 3);
  }
}
