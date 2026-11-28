/*
 * XREFs of PathFindExtensionW @ 0x18005B640
 * Callers:
 *     PathAddExtensionW @ 0x180112540 (PathAddExtensionW.c)
 *     PathRenameExtensionW @ 0x180112670 (PathRenameExtensionW.c)
 * Callees:
 *     lstrlenW @ 0x180040B00 (lstrlenW.c)
 */

LPWSTR __stdcall PathFindExtensionW(LPCWSTR pszPath)
{
  WCHAR *v2; // r8
  LPCWSTR v3; // rdx
  LPWSTR result; // rax
  WCHAR v5; // cx

  if ( !pszPath )
    return 0LL;
  v2 = 0LL;
  v3 = pszPath + 0x8000;
  result = (LPWSTR)pszPath;
  if ( pszPath >= pszPath + 0x8000 )
    return (LPWSTR)&pszPath[lstrlenW(pszPath)];
  while ( 1 )
  {
    v5 = *result;
    if ( !*result )
      break;
    if ( v5 <= 0x5Cu )
    {
      if ( v5 == 46 )
      {
        v2 = result;
      }
      else if ( v5 == 32 || v5 == 92 )
      {
        v2 = 0LL;
      }
    }
    if ( ++result >= v3 )
      return (LPWSTR)&pszPath[lstrlenW(pszPath)];
  }
  if ( v2 )
    return v2;
  return result;
}
