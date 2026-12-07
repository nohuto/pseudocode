/*
 * XREFs of ?GetBackdropBrushNoRef@CRenderingTechnique@@QEBAPEBVCBackdropBrush@@XZ
 * Callers:
 *     ?CheckBackdropInputs@CBrushRenderingGraphBuilder@@IEAAXXZ
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$emplace_back@UFragmentStackEntry@CFragmentIterator@@@?$vector@UFragmentStackEntry@CFragmentIterator@@V?$allocator@UFragmentStackEntry@CFragmentIterator@@@std@@@std@@QEAA?A_T$$QEAUFragmentStackEntry@CFragmentIterator@@@Z
 *     ?FindFirst@CFragmentIterator@@AEAAXXZ
 *     ?GetBackdropBrushNoRef@CRenderingTechniqueFragment@@QEBAPEBVCBackdropBrush@@PEBVCBrushRenderingGraph@@@Z
 *     ?MoveNext@CFragmentIterator@@QEAAXXZ
 */

const struct CBackdropBrush *__fastcall CRenderingTechnique::GetBackdropBrushNoRef(CRenderingTechnique *this)
{
  const struct CBackdropBrush *BackdropBrushNoRef; // rbx
  void *v3; // rcx
  __int128 v5; // [rsp+20h] [rbp-30h] BYREF
  __int128 v6; // [rsp+30h] [rbp-20h] BYREF
  __int64 v7; // [rsp+40h] [rbp-10h]

  *(_QWORD *)&v5 = *((_QWORD *)this + 1);
  BackdropBrushNoRef = 0LL;
  v7 = 0LL;
  DWORD2(v5) = 0;
  v6 = 0LL;
  std::vector<CFragmentIterator::FragmentStackEntry>::emplace_back<CFragmentIterator::FragmentStackEntry>(
    (__int64)&v6,
    &v5);
  CFragmentIterator::FindFirst((CFragmentIterator *)&v6);
  while ( 1 )
  {
    v3 = (void *)v6;
    if ( !((__int64)(*((_QWORD *)&v6 + 1) - v6) >> 4) )
    {
      break;
    }
    BackdropBrushNoRef = CRenderingTechniqueFragment::GetBackdropBrushNoRef(
                           *(CRenderingTechniqueFragment **)(*((_QWORD *)&v6 + 1) - 16LL),
                           *(const struct CBrushRenderingGraph **)this);
    if ( BackdropBrushNoRef )
    {
      v3 = (void *)v6;
      break;
    }
    CFragmentIterator::MoveNext((CFragmentIterator *)&v6);
  }
  if ( v3 )
  {
    std::_Deallocate<16,0>(v3, (v7 - (_QWORD)v3) & 0xFFFFFFFFFFFFFFF0uLL);
  }
  return BackdropBrushNoRef;
}
