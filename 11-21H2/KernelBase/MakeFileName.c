/*
 * XREFs of MakeFileName @ 0x1800F60B0
 * Callers:
 *     GetDirOfFile @ 0x1800F5F54 (GetDirOfFile.c)
 *     VerFindFileW @ 0x1800F6190 (VerFindFileW.c)
 * Callees:
 *     StringCchCopyW @ 0x1800397D4 (StringCchCopyW.c)
 */

__int64 __fastcall MakeFileName(STRSAFE_LPWSTR pszDest, STRSAFE_LPCWSTR pszSrc, STRSAFE_LPCWSTR a3)
{
  __int64 v5; // rcx
  __int64 v6; // r11
  __int64 v7; // rax
  __int64 v8; // r11

  v5 = -1LL;
  v6 = 0LL;
  do
    ++v5;
  while ( pszSrc[v5] );
  v7 = -1LL;
  do
    ++v7;
  while ( a3[v7] );
  *pszDest = 0;
  if ( (unsigned __int64)(v5 + v7 + 2) <= 0x104 )
  {
    StringCchCopyW(pszDest, 0x105uLL, pszSrc);
    pszDest[260] = 0;
    v8 = -1LL;
    do
      ++v8;
    while ( pszDest[v8] );
    if ( v8 && pszDest[v8 - 1] != 92 && pszDest[v8 - 1] != 58 )
      pszDest[v8++] = 92;
    StringCchCopyW(&pszDest[v8], 261 - v8, a3);
    pszDest[260] = 0;
  }
  return v6;
}
