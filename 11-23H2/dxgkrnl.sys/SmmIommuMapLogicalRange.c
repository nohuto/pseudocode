/*
 * XREFs of SmmIommuMapLogicalRange
 * Callers:
 *     SmmMapIommu
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS __fastcall SmmIommuMapLogicalRange(_IOMMU_DMA_DOMAIN *a1, __int64 a2, _MDL *a3, ULONGLONG a4)
{
  _QWORD v5[4]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v6; // [rsp+80h] [rbp+20h] BYREF
  ULONGLONG v7; // [rsp+88h] [rbp+28h] BYREF

  v7 = a4;
  v5[0] = 2LL;
  v5[1] = a3 + 1;
  v5[2] = (unsigned __int64)a3->ByteCount >> 12;
  v6 = 0LL;
  if ( SmmGlobal.Version == 2 )
  {
    return ((__int64 (__fastcall *)(_IOMMU_DMA_DOMAIN *, __int64, _QWORD *, ULONGLONG *, _QWORD, _QWORD, __int64 *))SmmGlobal.V1.MapLogicalRange)(
             a1,
             3LL,
             v5,
             &v7,
             0LL,
             0LL,
             &v6);
  }
  if ( SmmGlobal.Version == 3 )
  {
    return ((__int64 (__fastcall *)(_IOMMU_DMA_DOMAIN *, __int64, _QWORD *, ULONGLONG *, _QWORD, _QWORD, __int64 *))SmmGlobal.V1.MapLogicalRange)(
             a1,
             3LL,
             v5,
             &v7,
             0LL,
             0LL,
             &v6);
  }
  return SmmGlobal.V1.MapLogicalRange(a1, 3u, a3, a4);
}
