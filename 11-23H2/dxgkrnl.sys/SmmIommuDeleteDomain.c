/*
 * XREFs of SmmIommuDeleteDomain
 * Callers:
 *     ?SmmDeinitializeIommu@@YAXPEAUSYSMM_ADAPTER@@@Z
 *     ?SmmIommuSwitchToPassthrough@@YAJPEAUSYSMM_ADAPTER@@@Z
 *     SmmIommuSwitchToGpuVaIoMmu
 *     SmmIommuSwitchToTranslation
 * Callees:
 *     ?SmmUseIommuV2Interface@@YA_NXZ
 *     ?SmmUseIommuV3Interface@@YA_NXZ
 *     _guard_dispatch_icall_nop
 */

__int64 SmmIommuDeleteDomain()
{
  if ( !SmmUseIommuV3Interface() )
  {
    SmmUseIommuV2Interface();
  }
  return ((__int64 (*)(void))SmmGlobal.V1.DeleteDomain)();
}
