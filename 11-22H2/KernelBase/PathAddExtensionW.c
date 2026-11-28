/*
 * XREFs of PathAddExtensionW @ 0x1800FC900
 * Callers:
 *     <none>
 * Callees:
 *     lstrlenW @ 0x1800228F0 (lstrlenW.c)
 *     sub_180022D30 @ 0x180022D30 (sub_180022D30.c)
 *     PathFindExtensionW @ 0x180056C60 (PathFindExtensionW.c)
 */

BOOL __stdcall PathAddExtensionW(LPWSTR pszPath, LPCWSTR pszExt)
{
  const WCHAR *v3; // rsi
  LPWSTR ExtensionW; // rax
  LPWSTR v5; // rbp
  __int64 v6; // rbx

  if ( !pszPath )
    return 0;
  v3 = L".exe";
  if ( pszExt )
    v3 = pszExt;
  ExtensionW = PathFindExtensionW(pszPath);
  v5 = ExtensionW;
  if ( *ExtensionW )
    return 0;
  v6 = ExtensionW - pszPath;
  if ( v6 + lstrlenW(v3) >= 260 )
    return 0;
  sub_180022D30(v5, 260 - v6, (__int64)v3);
  return 1;
}
