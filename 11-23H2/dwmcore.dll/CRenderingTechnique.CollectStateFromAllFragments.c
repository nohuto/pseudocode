/*
 * XREFs of ?CollectStateFromAllFragments@CRenderingTechnique@@AEAAXXZ
 * Callers:
 *     ??0CRenderingTechnique@@QEAA@PEAVCBrushRenderingGraph@@$$QEAV?$unique_ptr@VCRenderingTechniqueFragment@@U?$default_delete@VCRenderingTechniqueFragment@@@std@@@std@@@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$emplace_back@UFragmentStackEntry@CFragmentIterator@@@?$vector@UFragmentStackEntry@CFragmentIterator@@V?$allocator@UFragmentStackEntry@CFragmentIterator@@@std@@@std@@QEAA?A_T$$QEAUFragmentStackEntry@CFragmentIterator@@@Z
 *     ?CollectStateFromFragment@CRenderingTechnique@@AEAAXPEAVCRenderingTechniqueFragment@@@Z
 *     ?FindFirst@CFragmentIterator@@AEAAXXZ
 *     ?MoveNext@CFragmentIterator@@QEAAXXZ
 */

void __fastcall CRenderingTechnique::CollectStateFromAllFragments(CRenderingTechnique *this)
{
  __int128 v2; // [rsp+20h] [rbp-38h] BYREF
  __int128 v3; // [rsp+30h] [rbp-28h] BYREF
  __int64 v4; // [rsp+40h] [rbp-18h]

  *(_QWORD *)&v2 = *((_QWORD *)this + 1);
  DWORD2(v2) = 0;
  v3 = 0LL;
  v4 = 0LL;
  std::vector<CFragmentIterator::FragmentStackEntry>::emplace_back<CFragmentIterator::FragmentStackEntry>(
    (__int64)&v3,
    &v2);
  CFragmentIterator::FindFirst((CFragmentIterator *)&v3);
  while ( (__int64)(*((_QWORD *)&v3 + 1) - v3) >> 4 )
  {
    CRenderingTechnique::CollectStateFromFragment(
      this,
      *(struct CRenderingTechniqueFragment **)(*((_QWORD *)&v3 + 1) - 16LL));
    CFragmentIterator::MoveNext((CFragmentIterator *)&v3);
  }
  if ( (_QWORD)v3 )
  {
    std::_Deallocate<16,0>((void *)v3, (v4 - v3) & 0xFFFFFFFFFFFFFFF0uLL);
  }
}
