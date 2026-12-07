/*
 * XREFs of Feature_425239864__private_IsEnabledDeviceUsage
 * Callers:
 *     ?VmBusCreateProcess@DXG_HOST_GLOBAL_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     Feature_425239864__private_IsEnabledFallback
 */

__int64 Feature_425239864__private_IsEnabledDeviceUsage()
{
  if ( (Feature_425239864__private_featureState & 0x10) != 0 )
  {
    return Feature_425239864__private_featureState & 1;
  }
  else
  {
    return Feature_425239864__private_IsEnabledFallback((unsigned int)Feature_425239864__private_featureState, 3);
  }
}
