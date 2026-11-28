/*
 * XREFs of PathCchFindExtension @ 0x18006FEF0
 * Callers:
 *     ?GetPackagedDataForFile@PackagedCreateProcess@@SAJPEBGPEAX_NPEAVExtendedPackagedAppContext@@@Z @ 0x180002884 (-GetPackagedDataForFile@PackagedCreateProcess@@SAJPEBGPEAX_NPEAVExtendedPackagedAppContext@@@Z.c)
 *     PathCchRemoveExtension @ 0x18007FD90 (PathCchRemoveExtension.c)
 *     PathCchAddExtension @ 0x180084850 (PathCchAddExtension.c)
 *     PathCchRenameExtension @ 0x18012CCB0 (PathCchRenameExtension.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall PathCchFindExtension(PCWSTR pszPath, size_t cchPath, PCWSTR *ppszExt)
{
  const WCHAR *v3; // rax
  const WCHAR *v4; // r9

  *ppszExt = 0LL;
  if ( pszPath && cchPath - 1 <= 0x7FFF )
  {
    v3 = 0LL;
    v4 = &pszPath[cchPath];
    while ( 1 )
    {
      if ( pszPath >= v4 )
        return -2147024809;
      if ( !*pszPath )
      {
        if ( !v3 )
          v3 = pszPath;
        *ppszExt = v3;
        return 0;
      }
      if ( *pszPath == 92 )
        goto LABEL_11;
      if ( *pszPath != 46 )
        break;
      v3 = pszPath;
LABEL_8:
      ++pszPath;
    }
    if ( *pszPath != 32 )
      goto LABEL_8;
LABEL_11:
    v3 = 0LL;
    goto LABEL_8;
  }
  return -2147024809;
}
