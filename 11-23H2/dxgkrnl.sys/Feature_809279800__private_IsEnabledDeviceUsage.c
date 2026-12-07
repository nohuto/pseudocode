/*
 * XREFs of Feature_809279800__private_IsEnabledDeviceUsage
 * Callers:
 *     ?VmBusCreateProcess@DXG_HOST_GLOBAL_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     Feature_809279800__private_IsEnabledFallback
 */

__int64 Feature_809279800__private_IsEnabledDeviceUsage()
{
  if ( (Feature_809279800__private_featureState & 0x10) != 0 )
  {
    return Feature_809279800__private_featureState & 1;
  }
  else
  {
    return Feature_809279800__private_IsEnabledFallback((unsigned int)Feature_809279800__private_featureState, 3);
  }
}
