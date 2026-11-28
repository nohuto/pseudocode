/*
 * XREFs of PathCchRemoveFileSpec @ 0x18004AC00
 * Callers:
 *     PathRemoveFileSpecW @ 0x18004ABA0 (PathRemoveFileSpecW.c)
 *     sub_18015F974 @ 0x18015F974 (sub_18015F974.c)
 *     sub_180168A88 @ 0x180168A88 (sub_180168A88.c)
 * Callees:
 *     PathCchSkipRoot @ 0x180026A30 (PathCchSkipRoot.c)
 *     PathCchRemoveBackslashEx @ 0x18004ACC0 (PathCchRemoveBackslashEx.c)
 */

HRESULT __stdcall PathCchRemoveFileSpec(PWSTR pszPath, size_t cchPath)
{
  HRESULT v2; // ebx
  HRESULT v5; // eax
  WCHAR *v6; // rdi
  WCHAR *v7; // r14
  const wchar_t *i; // rcx
  wchar_t *v9; // rax
  PCWSTR ppszRootEnd; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  if ( !pszPath || cchPath - 1 > 0x7FFF )
    return -2147024809;
  v5 = PathCchSkipRoot(pszPath, &ppszRootEnd);
  v6 = (WCHAR *)ppszRootEnd;
  v7 = &pszPath[cchPath];
  if ( v5 < 0 )
    v6 = pszPath;
  if ( v6 >= v7 )
    return -2147024809;
  for ( i = v6; ; i = v9 + 1 )
  {
    v9 = wcschr(i, 0x5Cu);
    if ( !v9 )
      break;
    v6 = v9;
    if ( v9 >= v7 )
      return -2147024809;
  }
  if ( !*v6 )
    return PathCchRemoveBackslashEx(pszPath, cchPath, 0LL, 0LL);
  *v6 = 0;
  PathCchRemoveBackslashEx(pszPath, cchPath, 0LL, 0LL);
  return v2;
}
