/*
 * XREFs of ??$emplace_back@VCDepthSortingLayer@@@?$vector@VCDepthSortingLayer@@V?$allocator@VCDepthSortingLayer@@@std@@@std@@QEAA?A_T$$QEAVCDepthSortingLayer@@@Z
 * Callers:
 *     ?AddVisual@CDepthSortedVisualCollection@@QEAAXPEAVCVisual@@AEAVCMILMatrix@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@VCDepthSortingLayer@@@?$vector@VCDepthSortingLayer@@V?$allocator@VCDepthSortingLayer@@@std@@@std@@QEAAPEAVCDepthSortingLayer@@QEAV2@$$QEAV2@@Z
 */

_QWORD *__fastcall std::vector<CDepthSortingLayer>::emplace_back<CDepthSortingLayer>(__int64 *a1, __int64 a2)
{
  __int64 v4; // rdx
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // r8
  _QWORD *result; // rax

  v4 = a1[1];
  if ( v4 == a1[2] )
  {
    return std::vector<CDepthSortingLayer>::_Emplace_reallocate<CDepthSortingLayer>(a1, v4, (__int64 *)a2);
  }
  v5 = *(_QWORD *)a2;
  v6 = *(_QWORD *)(a2 + 8);
  v7 = *(_QWORD *)(a2 + 16);
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(v4 + 8) = v6;
  *(_QWORD *)v4 = v5;
  *(_QWORD *)(v4 + 16) = v7;
  *(_DWORD *)(v4 + 24) = *(_DWORD *)(a2 + 24);
  *(_DWORD *)(v4 + 28) = *(_DWORD *)(a2 + 28);
  *(_DWORD *)(v4 + 32) = *(_DWORD *)(a2 + 32);
  result = (_QWORD *)a1[1];
  a1[1] = (__int64)(result + 5);
  return result;
}
