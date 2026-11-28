/*
 * XREFs of PathCchFindExtension @ 0x180006550
 * Callers:
 *     ?GetPackagedDataForFile@PackagedCreateProcess@@SAJPEBGPEAX_NPEAVExtendedPackagedAppContext@@@Z @ 0x180005430 (-GetPackagedDataForFile@PackagedCreateProcess@@SAJPEBGPEAX_NPEAVExtendedPackagedAppContext@@@Z.c)
 *     PathCchAddExtension @ 0x1800063E0 (PathCchAddExtension.c)
 *     PathCchRenameExtension @ 0x18012E310 (PathCchRenameExtension.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall PathCchFindExtension(PCWSTR pszPath, size_t cchPath, PCWSTR *ppszExt)
{
  const WCHAR *v3; // r9
  const WCHAR *v4; // rdx
  WCHAR v5; // ax
  HRESULT result; // eax

  *ppszExt = 0LL;
  if ( !pszPath )
    return -2147024809;
  if ( cchPath - 1 > 0x7FFF )
    return -2147024809;
  v3 = 0LL;
  v4 = &pszPath[cchPath];
  if ( pszPath >= v4 )
    return -2147024809;
  while ( 1 )
  {
    v5 = *pszPath;
    if ( !*pszPath )
      break;
    switch ( v5 )
    {
      case ' ':
        goto LABEL_10;
      case '.':
        v3 = pszPath;
        break;
      case '\\':
LABEL_10:
        v3 = 0LL;
        break;
    }
    if ( ++pszPath >= v4 )
      return -2147024809;
  }
  if ( !v3 )
    v3 = pszPath;
  result = 0;
  *ppszExt = v3;
  return result;
}
