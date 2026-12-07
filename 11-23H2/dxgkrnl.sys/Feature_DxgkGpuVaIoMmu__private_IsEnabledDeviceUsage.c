/*
 * XREFs of Feature_DxgkGpuVaIoMmu__private_IsEnabledDeviceUsage
 * Callers:
 *     ??0DXGCONTEXT@@QEAA@PEAVDXGDEVICE@@IIU_D3DDDI_CREATECONTEXTFLAGS@@W4_D3DKMT_CLIENTHINT@@E@Z
 *     ?Allocate@DXGPROCESS_ADAPTER_INFO_PASID_DATA@@QEAAJI@Z
 *     ?Deallocate@DXGPROCESS_ADAPTER_INFO_PASID_DATA@@QEAAXXZ
 *     ?Initialize@ADAPTER_RENDER@@QEAAJXZ
 *     ?Initialize@DXGADAPTER@@QEAAJPEAU_DEVICE_OBJECT@@PEAU_DXGK_ADAPTER_CAPS@@@Z
 *     ?Lock@DXGDEVICE@@QEAAJPEAU_D3DKMT_LOCK@@PEAVCOREDEVICEACCESS@@@Z
 *     ?SysMmCreateAdapter@@YAJPEAU_DEVICE_OBJECT@@PEBQEAU1@IPEBU_DXGK_PHYSICAL_MEMORY_RANGE@@IIPEBUSYSMM_ADAPTER_CREATE_PARAMS@@PEAPEAUSYSMM_ADAPTER@@@Z
 *     ?SysMmInitializeGlobal@@YAXXZ
 *     DpiFdoQuerySysMmAdapterCaps
 *     DpQueryFeatureSupport
 *     DxgkInternalDeviceIoctl
 *     DxgkLock2Internal
 *     SmmInitializeDmaDevices
 * Callees:
 *     Feature_DxgkGpuVaIoMmu__private_IsEnabledFallback
 */

__int64 Feature_DxgkGpuVaIoMmu__private_IsEnabledDeviceUsage()
{
  if ( (Feature_DxgkGpuVaIoMmu__private_featureState & 0x10) != 0 )
  {
    return Feature_DxgkGpuVaIoMmu__private_featureState & 1;
  }
  else
  {
    return Feature_DxgkGpuVaIoMmu__private_IsEnabledFallback(
             (unsigned int)Feature_DxgkGpuVaIoMmu__private_featureState,
             3);
  }
}
