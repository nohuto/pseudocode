/*
 * XREFs of PathRelativePathToW @ 0x1800AAB60
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180022D30 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180043DAC (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     PathRemoveFileSpecW @ 0x18004AA90 (PathRemoveFileSpecW.c)
 *     PathCommonPrefixW @ 0x180069AD0 (PathCommonPrefixW.c)
 *     PathFindNextComponentW @ 0x180088EE0 (PathFindNextComponentW.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 */

BOOL __stdcall PathRelativePathToW(LPWSTR pszPath, LPCWSTR pszFrom, DWORD dwAttrFrom, LPCWSTR pszTo, DWORD dwAttrTo)
{
  char v6; // si
  unsigned int v9; // eax
  __int64 v10; // rsi
  signed int v11; // eax
  LPWSTR NextComponentW; // rdi
  wchar_t *v13; // r8
  __int64 v15; // r8
  LPWSTR v16; // rdx
  WCHAR v17; // ax
  WCHAR v18; // ax
  LPWSTR v19; // rax
  WCHAR pszPatha[264]; // [rsp+20h] [rbp-458h] BYREF
  WCHAR pszFile2[264]; // [rsp+230h] [rbp-248h] BYREF

  v6 = dwAttrFrom;
  if ( pszFrom )
    StringCchCopyW((char *)pszPatha, 260LL, (char *)pszFrom);
  if ( pszTo )
    StringCchCopyW((char *)pszFile2, 260LL, (char *)pszTo);
  if ( !pszPath )
    return 0;
  *pszPath = 0;
  if ( !pszFrom || !pszTo )
    return 0;
  if ( (v6 & 0x10) == 0 )
    PathRemoveFileSpecW(pszPatha);
  if ( (dwAttrTo & 0x10) == 0 )
    PathRemoveFileSpecW(pszFile2);
  v9 = PathCommonPrefixW(pszPatha, pszFile2, 0LL);
  v10 = v9;
  if ( !v9 )
    return 0;
  v11 = 0;
  NextComponentW = &pszPatha[v10];
  if ( !*NextComponentW )
  {
    v15 = 260LL;
    v16 = pszPath;
    do
    {
      if ( v15 == -2147483386 )
        break;
      v18 = *(LPWSTR)((char *)v16 + (char *)L"." - (char *)pszPath);
      if ( !v18 )
        break;
      *v16++ = v18;
      --v15;
    }
    while ( v15 );
    goto LABEL_37;
  }
  if ( *NextComponentW == 92 && !*++NextComponentW )
  {
    v15 = 260LL;
    v16 = pszPath;
    do
    {
      if ( v15 == -2147483386 )
        break;
      v17 = *(LPWSTR)((char *)v16 + (char *)L"." - (char *)pszPath);
      if ( !v17 )
        break;
      *v16++ = v17;
      --v15;
    }
    while ( v15 );
LABEL_37:
    v19 = v16 - 1;
    if ( v15 )
      v19 = v16;
    *v19 = 0;
    v11 = v15 == 0 ? 0x8007007A : 0;
LABEL_19:
    if ( v11 >= 0 )
    {
      if ( !pszTo[v10] )
        return 1;
      if ( pszTo[v10] != 92 )
        v10 = (unsigned int)(v10 - 1);
      if ( (int)StringCchCatW(pszPath, 260LL, (char *)&pszTo[v10]) >= 0 )
        return 1;
    }
    goto LABEL_27;
  }
  while ( v11 >= 0 )
  {
    NextComponentW = PathFindNextComponentW(NextComponentW);
    v13 = L"..\\";
    if ( !*NextComponentW )
      v13 = (wchar_t *)L"..";
    v11 = StringCchCatW(pszPath, 260LL, (char *)v13);
    if ( !*NextComponentW )
      goto LABEL_19;
  }
LABEL_27:
  *pszPath = 0;
  return 0;
}
