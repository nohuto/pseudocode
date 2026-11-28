/*
 * XREFs of CharLowerW @ 0x180024490
 * Callers:
 *     ?BreakScheme@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x1800234F4 (-BreakScheme@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x18005B800 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 * Callees:
 *     CharLowerBuffW @ 0x180024510 (CharLowerBuffW.c)
 *     LCMapStringW @ 0x180035900 (LCMapStringW.c)
 */

LPWSTR __stdcall CharLowerW(LPWSTR lpsz)
{
  __int64 v1; // rax
  WCHAR *SrcStr; // [rsp+40h] [rbp+8h] BYREF

  SrcStr = lpsz;
  if ( !lpsz )
    return 0LL;
  if ( ((unsigned __int64)lpsz & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    v1 = -1LL;
    do
      ++v1;
    while ( lpsz[v1] );
    CharLowerBuffW(lpsz, v1 + 1);
  }
  else
  {
    LCMapStringW(0x400u, 0x100u, (LPCWSTR)&SrcStr, 1, (LPWSTR)&SrcStr, 1);
  }
  return SrcStr;
}
