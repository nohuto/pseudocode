/*
 * XREFs of ?ParseCharClass@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1803C1848
 * Callers:
 *     ?ParseSE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1803C2148 (-ParseSE@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 * Callees:
 *     ?ParseCharSet@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGH@Z @ 0x1803C195C (-ParseCharSet@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGH@Z.c)
 */

__int64 __fastcall ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseCharClass(_DWORD *a1, _WORD **a2, _BYTE *a3)
{
  _WORD *v4; // rcx
  __int64 v6; // r8
  __int64 result; // rax
  _WORD *v8; // rax

  *a3 = 0;
  v4 = *a2;
  if ( **a2 == 93 )
  {
    v8 = v4 + 1;
    goto LABEL_11;
  }
  if ( *v4 == 94 )
  {
    v6 = 1LL;
    *a2 = v4 + 1;
    if ( v4[1] != 93 )
      goto LABEL_4;
    v8 = v4 + 2;
LABEL_11:
    *a2 = v8;
    *a1 = 6;
    return 0xFFFFFFFFLL;
  }
  v6 = 0LL;
LABEL_4:
  result = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseCharSet(a1, a2, v6);
  if ( (int)result < 0 )
    return result;
  if ( **a2 == 93 )
  {
    ++*a2;
    return result;
  }
  *a1 = 4;
  return 0xFFFFFFFFLL;
}
