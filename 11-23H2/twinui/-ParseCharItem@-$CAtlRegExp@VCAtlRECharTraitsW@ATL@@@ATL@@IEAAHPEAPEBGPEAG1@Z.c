/*
 * XREFs of ?ParseCharItem@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGPEAG1@Z @ 0x1803BE2DC
 * Callers:
 *     ?ParseCharSet@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGH@Z @ 0x1803BE36C (-ParseCharSet@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseCharItem(
        _DWORD *a1,
        __int16 **a2,
        __int16 *a3,
        __int16 *a4)
{
  __int16 *v4; // rax
  __int16 *v6; // rax
  __int16 v7; // ax
  __int16 *v8; // rax
  __int16 *v9; // rax
  unsigned __int16 v10; // cx

  v4 = *a2;
  if ( **a2 == 92 )
  {
    v6 = v4 + 1;
    *a2 = v6;
    if ( *v6 == 116 )
      v7 = 9;
    else
      v7 = *v6;
  }
  else
  {
    v7 = *v4;
  }
  *a3 = v7;
  v8 = *a2 + 1;
  *a2 = v8;
  if ( *v8 == 45 )
  {
    v9 = v8 + 1;
    *a2 = v9;
    v10 = *v9;
    if ( !*v9 || v10 == 93 )
    {
      *a1 = 4;
      return 0xFFFFFFFFLL;
    }
    *a4 = v10;
    *a2 = v9 + 1;
    if ( v10 < (unsigned __int16)*a3 )
    {
      *a1 = 8;
      return 0xFFFFFFFFLL;
    }
  }
  else
  {
    *a4 = *a3;
  }
  return 0LL;
}
