/*
 * XREFs of SmmMapIommu
 * Callers:
 *     ?SmmMapMdlToIommu@@YAJPEAUSYSMM_IOMMU@@_KPEAU_MDL@@_N@Z
 * Callees:
 *     SmmIommuMapIdentityRange
 *     SmmIommuMapLogicalRange
 */

NTSTATUS __fastcall SmmMapIommu(__int64 a1, ULONGLONG a2, _MDL *a3)
{
  _IOMMU_DMA_DOMAIN *v3; // rcx

  v3 = *(_IOMMU_DMA_DOMAIN **)(a1 + 48);
  if ( a2 )
  {
    return SmmIommuMapLogicalRange(v3, a2, a3, a2);
  }
  else
  {
    return SmmIommuMapIdentityRange((__int64)v3);
  }
}
