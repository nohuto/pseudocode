/*
 * XREFs of ?SysMmMapIommuContiguousRange@@YAJPEAUSYSMM_ADAPTER@@_KT_LARGE_INTEGER@@1_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0SYSMM_AUTO_DOMAIN_LOCK_SHARED@@QEAA@PEAUSYSMM_IOMMU@@@Z
 *     ??1SYSMM_AUTO_DOMAIN_LOCK_SHARED@@QEAA@XZ
 *     ?SmmMapContiguousRangeToIommu@@YAJPEAUSYSMM_IOMMU@@_K11_N@Z
 */

__int64 __fastcall SysMmMapIommuContiguousRange(
        struct SYSMM_ADAPTER *a1,
        ULONGLONG a2,
        union _LARGE_INTEGER a3,
        SIZE_T a4,
        bool a5)
{
  struct SYSMM_IOMMU *v5; // rdi
  _MDL *v7; // rbx
  bool v9; // cl
  unsigned int v10; // ebx
  _BYTE v12[24]; // [rsp+30h] [rbp-18h] BYREF

  v5 = (struct SYSMM_ADAPTER *)((char *)a1 + 64);
  v7 = (_MDL *)((unsigned __int64)a3.QuadPart >> 12);
  SYSMM_AUTO_DOMAIN_LOCK_SHARED::SYSMM_AUTO_DOMAIN_LOCK_SHARED(
    (SYSMM_AUTO_DOMAIN_LOCK_SHARED *)v12,
    (struct SYSMM_ADAPTER *)((char *)a1 + 64));
  v9 = 0;
  if ( a5 || (dword_1C0140CD0 & 4) != 0 )
  {
    v9 = 1;
  }
  v10 = SmmMapContiguousRangeToIommu(v5, a2, v7, a4, v9);
  SYSMM_AUTO_DOMAIN_LOCK_SHARED::~SYSMM_AUTO_DOMAIN_LOCK_SHARED((SYSMM_AUTO_DOMAIN_LOCK_SHARED *)v12);
  return v10;
}
