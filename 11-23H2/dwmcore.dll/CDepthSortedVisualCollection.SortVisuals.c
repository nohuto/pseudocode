/*
 * XREFs of ?SortVisuals@CDepthSortedVisualCollection@@QEAA_NPEAV?$vector@PEAVCVisual@@V?$allocator@PEAVCVisual@@@std@@@std@@@Z
 * Callers:
 *     ?PreComputePostSubgraph@CDepthSortingPreComputeHelper@@QEAAJPEBVCVisualTree@@PEAVCVisual@@1@Z
 * Callees:
 *     ?SortVisuals@CDepthSortingLayer@@QEAA_NPEAV?$vector@PEAVCVisual@@V?$allocator@PEAVCVisual@@@std@@@std@@AEBV?$vector@VCVisualDepthGeometry@@V?$allocator@VCVisualDepthGeometry@@@std@@@3@@Z
 */

char __fastcall CDepthSortedVisualCollection::SortVisuals(__int64 a1, _QWORD *a2)
{
  int i; // eax
  __int64 v5; // rdi

  for ( i = *(_DWORD *)(a1 + 24); ; i = *(_DWORD *)(*(_QWORD *)a1 + 8 * v5 + 32) )
  {
    if ( i == -1 )
    {
      return 1;
    }
    v5 = 5LL * i;
    if ( !CDepthSortingLayer::SortVisuals((unsigned int **)(*(_QWORD *)a1 + 40LL * i), a2, (_QWORD *)(a1 + 32)) )
    {
      break;
    }
  }
  return 0;
}
