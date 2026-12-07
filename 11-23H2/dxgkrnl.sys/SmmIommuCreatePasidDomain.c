/*
 * XREFs of SmmIommuCreatePasidDomain
 * Callers:
 *     SmmIommuSwitchToGpuVaIoMmu
 * Callees:
 *     ?SmmUseIommuV3Interface@@YA_NXZ
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 */

__int64 SmmIommuCreatePasidDomain()
{
  __int64 v0; // rcx

  if ( SmmUseIommuV3Interface() )
  {
    return ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD, __int64))SmmGlobal.V1.CreateDomain)(
             3LL,
             0LL,
             0LL,
             0LL,
             v0);
  }
  WdLogSingleEntry1(2LL, 1842LL);
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Iommu interface does not support Pasid",
    1842LL,
    0LL,
    0LL,
    0LL,
    0LL);
  return 3221225659LL;
}
