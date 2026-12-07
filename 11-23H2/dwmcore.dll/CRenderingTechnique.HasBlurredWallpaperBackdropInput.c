/*
 * XREFs of ?HasBlurredWallpaperBackdropInput@CRenderingTechnique@@QEBA_NXZ
 * Callers:
 *     ?CheckBackdropInputs@CBrushRenderingGraphBuilder@@IEAAXXZ
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$emplace_back@UFragmentStackEntry@CFragmentIterator@@@?$vector@UFragmentStackEntry@CFragmentIterator@@V?$allocator@UFragmentStackEntry@CFragmentIterator@@@std@@@std@@QEAA?A_T$$QEAUFragmentStackEntry@CFragmentIterator@@@Z
 *     ?FindFirst@CFragmentIterator@@AEAAXXZ
 *     ?HasBlurredWallpaperBackdropInput@CRenderingTechniqueFragment@@QEBA_NPEBVCBrushRenderingGraph@@@Z
 *     ?MoveNext@CFragmentIterator@@QEAAXXZ
 */

bool __fastcall CRenderingTechnique::HasBlurredWallpaperBackdropInput(CRenderingTechnique *this)
{
  __int64 v1; // rax
  __int64 v3; // rcx
  void *v4; // r8
  bool v5; // bl
  __int128 v7; // [rsp+20h] [rbp-30h] BYREF
  __int128 v8; // [rsp+30h] [rbp-20h] BYREF
  __int64 v9; // [rsp+40h] [rbp-10h]

  v1 = *((_QWORD *)this + 1);
  v9 = 0LL;
  DWORD2(v7) = 0;
  *(_QWORD *)&v7 = v1;
  v8 = 0LL;
  std::vector<CFragmentIterator::FragmentStackEntry>::emplace_back<CFragmentIterator::FragmentStackEntry>(
    (__int64)&v8,
    &v7);
  CFragmentIterator::FindFirst((CFragmentIterator *)&v8);
  while ( 1 )
  {
    v3 = *((_QWORD *)&v8 + 1);
    v4 = (void *)v8;
    if ( !((__int64)(*((_QWORD *)&v8 + 1) - v8) >> 4) )
    {
      break;
    }
    if ( CRenderingTechniqueFragment::HasBlurredWallpaperBackdropInput(
           *(CRenderingTechniqueFragment **)(*((_QWORD *)&v8 + 1) - 16LL),
           *(const struct CBrushRenderingGraph **)this) )
    {
      v3 = *((_QWORD *)&v8 + 1);
      v4 = (void *)v8;
      break;
    }
    CFragmentIterator::MoveNext((CFragmentIterator *)&v8);
  }
  v5 = (v3 - (__int64)v4) >> 4 != 0;
  if ( v4 )
  {
    std::_Deallocate<16,0>(v4, (v9 - (_QWORD)v4) & 0xFFFFFFFFFFFFFFF0uLL);
  }
  return v5;
}
