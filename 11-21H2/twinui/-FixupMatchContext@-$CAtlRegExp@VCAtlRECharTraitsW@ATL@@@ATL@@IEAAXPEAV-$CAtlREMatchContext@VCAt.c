/*
 * XREFs of ?FixupMatchContext@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAXPEAV?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@2@PEBG1@Z @ 0x1803C03F8
 * Callers:
 *     ?Match@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@QEAAHPEBGPEAV?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@2@PEAPEBG@Z @ 0x1803C0C04 (-Match@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@QEAAHPEBGPEAV-$CAtlREMatchContext@VCAtlRECharT.c)
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x1803BFF9C (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 */

__int64 __fastcall ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::FixupMatchContext(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v5; // rax
  unsigned int v6; // r9d
  __int64 result; // rax
  __int64 v8; // rcx
  __int64 v9; // rcx

  if ( !a2 )
  {
    ATL::AtlThrowImpl(-2147467259);
    JUMPOUT(0x1803C048CLL);
  }
  *(_QWORD *)(a2 + 8) = a3 + 2 * ((*(_QWORD *)(a2 + 8) - a4) >> 1);
  v5 = *(_QWORD *)(a2 + 16) - a4;
  v6 = 0;
  result = a3 + 2 * (v5 >> 1);
  for ( *(_QWORD *)(a2 + 16) = result; v6 < *(_DWORD *)a2; ++v6 )
  {
    v8 = *(_QWORD *)(a2 + 32);
    result = *(_QWORD *)(v8 + 16LL * v6);
    if ( result )
    {
      if ( *(_QWORD *)(v8 + 16LL * v6 + 8) )
      {
        *(_QWORD *)(v8 + 16LL * v6) = a3 + 2 * ((result - a4) >> 1);
        v9 = *(_QWORD *)(a2 + 32);
        result = a3 + 2 * ((*(_QWORD *)(v9 + 16LL * v6 + 8) - a4) >> 1);
        *(_QWORD *)(v9 + 16LL * v6 + 8) = result;
      }
    }
  }
  return result;
}
