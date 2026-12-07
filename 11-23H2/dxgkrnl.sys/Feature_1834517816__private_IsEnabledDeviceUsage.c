/*
 * XREFs of Feature_1834517816__private_IsEnabledDeviceUsage
 * Callers:
 *     ?SignalSynchronizationObjectFromCpu@@YAJPEAU_D3DKMT_SIGNALSYNCHRONIZATIONOBJECTFROMCPU@@PEAVDXGPROCESS@@PEAVDXGDEVICE@@@Z
 *     ?VmBusSignalSyncObject@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     Feature_1834517816__private_IsEnabledFallback
 */

__int64 Feature_1834517816__private_IsEnabledDeviceUsage()
{
  if ( (Feature_1834517816__private_featureState & 0x10) != 0 )
  {
    return Feature_1834517816__private_featureState & 1;
  }
  else
  {
    return Feature_1834517816__private_IsEnabledFallback((unsigned int)Feature_1834517816__private_featureState, 3);
  }
}
