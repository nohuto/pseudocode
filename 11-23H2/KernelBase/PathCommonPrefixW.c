/*
 * XREFs of PathCommonPrefixW @ 0x180069AD0
 * Callers:
 *     PathIsPrefixW @ 0x180069A70 (PathIsPrefixW.c)
 *     PathRelativePathToW @ 0x1800AAB60 (PathRelativePathToW.c)
 *     PathIsSameRootW @ 0x180145310 (PathIsSameRootW.c)
 * Callees:
 *     StrSlash_0 @ 0x180069C04 (StrSlash_0.c)
 *     DBL_BSLASH @ 0x180069C28 (DBL_BSLASH.c)
 *     StrIsIntlEqualW @ 0x180069C50 (StrIsIntlEqualW.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x1801451F4 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 */

int __stdcall PathCommonPrefixW(LPCWSTR pszFile1, LPCWSTR pszFile2, LPWSTR achPath)
{
  _WORD *v5; // rbx
  __int64 v6; // rdx
  _WORD *v7; // r11
  _WORD *v8; // rbp
  __int64 v9; // rdx
  const WCHAR *v10; // rdx
  const WCHAR *v11; // r11
  _WORD *v12; // r14
  __int64 v13; // rax
  int v14; // r11d
  __int64 v15; // rbx

  if ( !pszFile1 || !pszFile2 )
    return 0;
  v5 = 0LL;
  if ( achPath )
    *achPath = 0;
  if ( (unsigned int)((__int64 (*)(void))DBL_BSLASH)() && !(unsigned int)DBL_BSLASH(v6)
    || (unsigned int)DBL_BSLASH(v6) && !(unsigned int)DBL_BSLASH(pszFile1) )
  {
    return 0;
  }
  do
  {
    v8 = (_WORD *)StrSlash_0(v7);
    v12 = (_WORD *)StrSlash_0(v9);
    v13 = v8 - v11;
    if ( (int)v13 != v12 - v10 )
      break;
    if ( !StrIsIntlEqualW(0, v11, v10, v13) )
      break;
    v5 = v8;
    if ( !*v8 )
      break;
    v7 = v8 + 1;
  }
  while ( *v12 );
  if ( v5 )
  {
    v14 = 3;
    v15 = v5 - pszFile1;
    if ( (_DWORD)v15 != 2 )
      v14 = v15;
  }
  else
  {
    v14 = 0;
  }
  if ( achPath )
  {
    if ( v14 < 260 )
      StringCchCopyNW(achPath, 0x104uLL, pszFile1, v14);
  }
  return v14;
}
