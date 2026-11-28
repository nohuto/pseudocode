/*
 * XREFs of CharUpperW @ 0x180058C30
 * Callers:
 *     sub_180058B0C @ 0x180058B0C (sub_180058B0C.c)
 * Callees:
 *     LCMapStringEx @ 0x180035AB0 (LCMapStringEx.c)
 *     CharUpperBuffW @ 0x180058CB0 (CharUpperBuffW.c)
 */

LPWSTR __stdcall CharUpperW(LPWSTR lpsz)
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
    CharUpperBuffW(lpsz, v2 + 1);
  }
  else
  {
    LCMapStringEx(0LL, 0x200u, (LPCWSTR)&v3, 1, (LPWSTR)&v3, 1, 0LL, 0LL, 0LL);
  }
  return v3;
}
