/*
 * XREFs of PathCchFindExtension @ 0x180062050
 * Callers:
 *     ?GetPackagedDataForFile@PackagedCreateProcess@@SAJPEBGPEAX_NPEAVExtendedPackagedAppContext@@@Z @ 0x180012DE4 (-GetPackagedDataForFile@PackagedCreateProcess@@SAJPEBGPEAX_NPEAVExtendedPackagedAppContext@@@Z.c)
 *     PathRemoveExtensionW @ 0x180040D30 (PathRemoveExtensionW.c)
 *     PathCchAddExtension @ 0x180082FD0 (PathCchAddExtension.c)
 *     PathCchRemoveExtension @ 0x180085920 (PathCchRemoveExtension.c)
 *     PathCchRenameExtension @ 0x1800FE6C0 (PathCchRenameExtension.c)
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
    while ( pszPath < v4 )
    {
      switch ( *pszPath )
      {
        case 0u:
          if ( !v3 )
            v3 = pszPath;
          *ppszExt = v3;
          return 0;
        case 0x2Eu:
          v3 = pszPath;
          break;
        case 0x5Cu:
        case 0x20u:
          v3 = 0LL;
          break;
      }
      ++pszPath;
    }
  }
  return -2147024809;
}
