/*
 * XREFs of ?ParseCharClass@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z
 * Callers:
 *     ?ParseSE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z
 * Callees:
 *     ?ParseCharSet@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGH@Z
 */

__int64 __fastcall ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseCharClass(_DWORD *a1, __int16 **a2, _BYTE *a3)
{
  __int16 *v3; // rax
  __int16 v6; // cx
  int v7; // r8d
  __int64 result; // rax

  v3 = *a2;
  *a3 = 0;
  if ( *v3 == 93 || ((v6 = *v3, *v3 == 94) ? (++v3, v7 = 1, *a2 = v3, v6 = *v3) : (v7 = 0), v6 == 93) )
  {
    *a2 = v3 + 1;
    *a1 = 6;
  }
  else
  {
    result = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseCharSet((__int64)a1, a2, v7);
    if ( (int)result < 0 )
    {
      return result;
    }
    if ( **a2 == 93 )
    {
      ++*a2;
      return result;
    }
    *a1 = 4;
  }
  return 0xFFFFFFFFLL;
}
