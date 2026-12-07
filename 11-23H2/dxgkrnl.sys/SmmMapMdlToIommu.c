/*
 * XREFs of ?SmmMapMdlToIommu@@YAJPEAUSYSMM_IOMMU@@_KPEAU_MDL@@_N@Z
 * Callers:
 *     ?SmmMapContiguousRangeToIommu@@YAJPEAUSYSMM_IOMMU@@_K11_N@Z
 *     ?SysMmMapIommuRange@@YAJPEAUSYSMM_ADAPTER@@_KPEAU_MDL@@_N@Z
 *     SmmMapLockedPagesToIommu
 *     SmmMapNonPagedObjectToIommu
 *     SmmMapPagedObjectToIommu
 * Callees:
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 *     SmmIommuMapReferenced
 *     SmmMapIommu
 */

__int64 __fastcall SmmMapMdlToIommu(struct SYSMM_IOMMU *a1, ULONGLONG a2, struct _MDL *a3, unsigned __int8 a4)
{
  __int64 v4; // r15
  int v8; // eax
  unsigned int v9; // edi
  char v10; // r14
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8

  v4 = a4;
  if ( !a4 || (*((_DWORD *)a1 + 7) & 1) != 0 )
  {
    v8 = SmmMapIommu((__int64)a1, a2, a3);
  }
  else
  {
    v8 = SmmIommuMapReferenced((__int64)a1, (__int64)a3);
  }
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = v8;
    WdLogSingleEntry5(2LL, (__int64)a3, a2, (__int64)a1, v4, v8);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v12,
          v11,
          v13,
          0LL,
          0,
          -1,
          L"Failed to map MDL 0x%.16I64x to IOMMU at logical address 0x%.16I64x. pIommu=0x%.16I64x, Referenced=%u, Status=0x%.8x",
          (char)a3,
          a2,
          (char)a1,
          v4,
          v10);
      }
    }
  }
  return v9;
}
