/*
 * XREFs of ?SmmUnmapMdlFromIommu@@YAXPEAUSYSMM_IOMMU@@_KPEAU_MDL@@_N@Z
 * Callers:
 *     ?SmmMapContiguousRangeToIommu@@YAJPEAUSYSMM_IOMMU@@_K11_N@Z
 *     ?SmmUnmapContiguousRangeFromIommu@@YAXPEAUSYSMM_IOMMU@@_K11_N@Z
 *     ?SysMmUnmapIommuRange@@YAXPEAUSYSMM_ADAPTER@@_KPEAU_MDL@@_N@Z
 *     SmmUnmapLockedPagesFromIommu
 *     SmmUnmapNonPagedObjectFromIommu
 *     SmmUnmapPagedObjectFromIommu
 * Callees:
 *     SmmIommuUnmapReferenced
 *     SmmUnmapIommu
 */

void __fastcall SmmUnmapMdlFromIommu(struct SYSMM_IOMMU *a1, __int64 a2, struct _MDL *a3, char a4)
{
  if ( !a4 || (*((_DWORD *)a1 + 7) & 1) != 0 )
  {
    SmmUnmapIommu((__int64)a1, a2, a3);
  }
  else
  {
    SmmIommuUnmapReferenced((__int64)a1, (__int64)a3);
  }
}
