/*
 * XREFs of Feature_41457977__private_IsEnabledDeviceUsage
 * Callers:
 *     ?FreeResourceHandleAndWaitForZeroReferences@ADAPTER_RENDER@@QEAAXPEAVDXGRESOURCE@@PEAVCOREDEVICEACCESS@@@Z
 *     ?TerminateAllocations@DXGDEVICE@@QEAAXPEAVDXGRESOURCE@@HPEAVDXGALLOCATION@@PEAVCOREDEVICEACCESS@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@@Z
 *     ?VmBusCreateNtSharedObject@DXG_HOST_GLOBAL_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     Feature_41457977__private_IsEnabledFallback
 */

__int64 Feature_41457977__private_IsEnabledDeviceUsage()
{
  if ( (Feature_41457977__private_featureState & 0x10) != 0 )
  {
    return Feature_41457977__private_featureState & 1;
  }
  else
  {
    return Feature_41457977__private_IsEnabledFallback((unsigned int)Feature_41457977__private_featureState, 3);
  }
}
