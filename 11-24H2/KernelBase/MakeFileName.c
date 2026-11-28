/*
 * XREFs of MakeFileName @ 0x18012BD14
 * Callers:
 *     GetDirOfFile @ 0x18012BBB8 (GetDirOfFile.c)
 *     VerFindFileW @ 0x18012BDF0 (VerFindFileW.c)
 * Callees:
 *     StringCchCopyW @ 0x18005D160 (StringCchCopyW.c)
 */

__int64 __fastcall MakeFileName(STRSAFE_LPWSTR pszDest, STRSAFE_LPCWSTR pszSrc, STRSAFE_LPCWSTR a3)
{
  __int64 v5; // rcx
  __int64 v6; // r10
  __int64 v7; // rax
  __int64 v8; // r11
  __int64 v9; // r10
  __int64 v10; // r11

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
    *(_WORD *)(v8 + 520) = 0;
    v9 = -1LL;
    do
      ++v9;
    while ( *(_WORD *)(v8 + 2 * v9) );
    if ( v9 && *(_WORD *)(v8 + 2 * v9 - 2) != 92 && *(_WORD *)(v8 + 2 * v9 - 2) != 58 )
      *(_WORD *)(v8 + 2 * v9++) = 92;
    StringCchCopyW((STRSAFE_LPWSTR)(v8 + 2 * v9), 261 - v9, a3);
    *(_WORD *)(v10 + 520) = 0;
  }
  return v6;
}
