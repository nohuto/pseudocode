/*
 * XREFs of ?Push@?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAX@Z
 * Callers:
 *     ?Match@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@QEAAHPEBGPEAV?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@2@PEAPEBG@Z
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?SetCount@?$CAtlArray@PEAXV?$CElementTraits@PEAX@ATL@@@ATL@@QEAA_N_KH@Z
 */

__int64 __fastcall ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::Push(_QWORD *a1, __int64 a2)
{
  __int64 v4; // rdx
  unsigned __int64 v5; // rax
  unsigned __int64 v7; // rcx

  v4 = a1[9] + 1LL;
  v5 = (unsigned int)(*((_DWORD *)a1 + 18) + 1);
  a1[9] = v4;
  if ( a1[6] > v5 || ATL::CAtlArray<void *,ATL::CElementTraits<void *>>::SetCount((__int64)(a1 + 5), 2 * v4 + 2) )
  {
    v7 = a1[9];
    if ( v7 >= a1[6] )
    {
      ATL::AtlThrowImpl(-2147024809);
      __debugbreak();
    }
    *(_QWORD *)(a1[5] + 8 * v7) = a2;
    return 1LL;
  }
  else
  {
    --a1[9];
    return 0LL;
  }
}
