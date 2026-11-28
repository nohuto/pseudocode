/*
 * XREFs of PathAddExtensionA @ 0x1801395F0
 * Callers:
 *     <none>
 * Callees:
 *     PathFindExtensionA @ 0x180036B20 (PathFindExtensionA.c)
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z @ 0x1800382EC (-StringCchCopyA@@YAJPEAD_KPEBD@Z.c)
 *     lstrlenA @ 0x180038A60 (lstrlenA.c)
 */

BOOL __stdcall PathAddExtensionA(LPSTR pszPath, LPCSTR pszExt)
{
  const CHAR *v3; // rsi
  LPSTR ExtensionA; // rdi

  if ( !pszPath )
    return 0;
  v3 = ".exe";
  if ( pszExt )
    v3 = pszExt;
  ExtensionA = PathFindExtensionA(pszPath);
  if ( *ExtensionA || ExtensionA - pszPath + lstrlenA(v3) >= 260 )
    return 0;
  StringCchCopyA(ExtensionA, pszPath - ExtensionA + 260, v3);
  return 1;
}
