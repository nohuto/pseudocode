/*
 * XREFs of ?CreateDepthSortedList@CVisual@@AEAAPEAV?$vector@PEAVCVisual@@V?$allocator@PEAVCVisual@@@std@@@std@@XZ
 * Callers:
 *     ?PreComputePostSubgraph@CDepthSortingPreComputeHelper@@QEAAJPEBVCVisualTree@@PEAVCVisual@@1@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?GetDepthSortedList@CVisual@@QEBAPEAV?$vector@PEAVCVisual@@V?$allocator@PEAVCVisual@@@std@@@std@@XZ
 *     ?SetDepthSortedList@CVisual@@QEAAXPEAV?$vector@PEAVCVisual@@V?$allocator@PEAVCVisual@@@std@@@std@@@Z
 */

__int64 __fastcall CVisual::CreateDepthSortedList(__int64 a1)
{
  _QWORD *DepthSortedList; // rax
  __int64 v3; // rbx
  _QWORD *v4; // rax

  DepthSortedList = (_QWORD *)CVisual::GetDepthSortedList(a1);
  v3 = (__int64)DepthSortedList;
  if ( DepthSortedList )
  {
    DepthSortedList[1] = *DepthSortedList;
  }
  else
  {
    v4 = operator new(0x18uLL);
    v3 = (__int64)v4;
    if ( v4 )
    {
      *v4 = 0LL;
      v4[1] = 0LL;
      v4[2] = 0LL;
    }
    else
    {
      v3 = 0LL;
    }
    CVisual::SetDepthSortedList(a1, v3);
  }
  return v3;
}
