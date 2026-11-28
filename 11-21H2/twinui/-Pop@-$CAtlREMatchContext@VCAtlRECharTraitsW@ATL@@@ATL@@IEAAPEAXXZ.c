/*
 * XREFs of ?Pop@?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAPEAXXZ @ 0x1803C2340
 * Callers:
 *     ?Match@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@QEAAHPEBGPEAV?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@2@PEAPEBG@Z @ 0x1803C0C04 (-Match@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@QEAAHPEBGPEAV-$CAtlREMatchContext@VCAtlRECharT.c)
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x1803BFF9C (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 */

__int64 __fastcall ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::Pop(_QWORD *a1)
{
  unsigned __int64 v2; // rcx
  __int64 result; // rax

  v2 = a1[9];
  if ( !v2 )
    return 0LL;
  if ( v2 >= a1[6] )
  {
    ATL::AtlThrowImpl(-2147024809);
    __debugbreak();
  }
  result = *(_QWORD *)(a1[5] + 8 * v2);
  a1[9] = v2 - 1;
  return result;
}
