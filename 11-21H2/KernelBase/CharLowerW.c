/*
 * XREFs of CharLowerW @ 0x18004A7C0
 * Callers:
 *     ?BreakScheme@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x18003DD88 (-BreakScheme@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x18006CA64 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 * Callees:
 *     CharLowerBuffW @ 0x18004A160 (CharLowerBuffW.c)
 *     LCMapStringEx @ 0x18004CF00 (LCMapStringEx.c)
 */

LPWSTR __stdcall CharLowerW(LPWSTR lpsz)
{
  __int64 v2; // rax
  WCHAR *v3; // [rsp+60h] [rbp+8h] BYREF

  v3 = lpsz;
  if ( !lpsz )
    return 0LL;
  if ( ((unsigned __int64)lpsz & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    v2 = -1LL;
    do
      ++v2;
    while ( lpsz[v2] );
    CharLowerBuffW(lpsz, v2 + 1);
  }
  else
  {
    LCMapStringEx(0LL, 0x100u, (LPCWSTR)&v3, 1, (LPWSTR)&v3, 1, 0LL, 0LL, 0LL);
  }
  return v3;
}
