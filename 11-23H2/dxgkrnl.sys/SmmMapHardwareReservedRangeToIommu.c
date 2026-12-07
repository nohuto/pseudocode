/*
 * XREFs of ?SmmMapHardwareReservedRangeToIommu@@YAJPEBUSYSMM_HARDWARE_RESERVED_RANGE@@PEAUSYSMM_IOMMU@@@Z
 * Callers:
 *     ?SysMmFinalizeInitialization@@YAJPEAUSYSMM_ADAPTER@@T_LARGE_INTEGER@@_N2PEBU_DXGK_PHYSICAL_MEMORY_RANGE@@IW4SYSMM_LEGACY_IOMMU_FLAGS_MODE@@PEATSYSMM_IOMMU_STATE@@@Z
 *     SmmMapExistingMemoryToDomain
 * Callees:
 *     ?SmmGetLogicalAddress@@YA_KPEBUSYSMM_LOGICAL_BLOCK@@@Z
 *     ?SmmMapContiguousRangeToIommu@@YAJPEAUSYSMM_IOMMU@@_K11_N@Z
 */

__int64 __fastcall SmmMapHardwareReservedRangeToIommu(const struct SYSMM_LOGICAL_BLOCK **a1, struct SYSMM_IOMMU *a2)
{
  ULONGLONG LogicalAddress; // rax
  _MDL *v3; // r8
  SIZE_T v4; // r9
  struct SYSMM_IOMMU *v5; // r10

  LogicalAddress = SmmGetLogicalAddress(a1[2]);
  return SmmMapContiguousRangeToIommu(v5, LogicalAddress, v3, v4, 0);
}
