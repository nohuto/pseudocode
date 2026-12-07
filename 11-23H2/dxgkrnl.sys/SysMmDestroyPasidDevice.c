/*
 * XREFs of ?SysMmDestroyPasidDevice@@YAJPEAU_IOMMU_DMA_PASID_DEVICE@@@Z
 * Callers:
 *     ?Deallocate@DXGPROCESS_ADAPTER_INFO_PASID_DATA@@QEAAXXZ
 *     ?InitializeForHardware@DXGPROCESS_ADAPTER_INFO_PASID_DATA@@QEAAJIPEAVDXGADAPTER@@@Z
 * Callees:
 *     ?SmmUseIommuV3Interface@@YA_NXZ
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall SysMmDestroyPasidDevice(struct _IOMMU_DMA_PASID_DEVICE *a1)
{
  if ( SmmUseIommuV3Interface() )
  {
    return ((__int64 (*)(void))SmmGlobal.V3.DeletePasidDevice)();
  }
  else
  {
    return 3221225485LL;
  }
}
