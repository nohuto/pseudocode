/*
 * XREFs of GetBucketIdForAllocationSizePow2
 * Callers:
 *     ?AddData@VIDMM_TELEMETRY_PAGING_COSTS@@QEAAX_KI00I0I0I0I0I0I@Z
 *     ?EvictAllMemoryAllocationInList@VIDMM_GLOBAL@@IEAAXPEAUVIDMM_ALLOC@@@Z
 *     ?FindResourcesForOneAllocation@VIDMM_GLOBAL@@IEAAJPEAUVIDMM_ALLOC@@W4_VIDMM_PLACEMENT_RESTRICTION@@_NI_K@Z
 *     ?PageInOneAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@W4_VIDMM_PLACEMENT_RESTRICTION@@_NPEA_NPEAPEAU2@I_K@Z
 *     ?Resume@VIDMM_DEVICE@@QEAAJ_NPEA_NPEAPEAUVIDMM_ALLOC@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall GetBucketIdForAllocationSizePow2(unsigned __int64 a1)
{
  int v3; // eax

  if ( a1 > 0x100000000LL )
  {
    return 21LL;
  }
  if ( !_BitScanReverse((unsigned int *)&v3, a1 >> 12) )
  {
    return 0LL;
  }
  else
  {
    return (unsigned int)(v3 + 1);
  }
}
