/*
 * XREFs of ?IsKnownFolderChild@@YAHAEBU_GUID@@PEBUKNOWNFOLDER_DEFINITION@@@Z @ 0x180578570
 * Callers:
 *     ?IsUnderKnownFolder@@YAHHAEBU_GUID@@PEAUIKnownFolder@@@Z @ 0x1805785C4 (-IsUnderKnownFolder@@YAHHAEBU_GUID@@PEAUIKnownFolder@@@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 */

__int64 __fastcall IsKnownFolderChild(GUID *rguid2, const struct KNOWNFOLDER_DEFINITION *a2)
{
  unsigned int v3; // ebx
  const WCHAR *pszRelativePath; // rcx

  v3 = 0;
  if ( IsEqualGUID(&a2->fidParent, rguid2) )
  {
    pszRelativePath = a2->pszRelativePath;
    if ( pszRelativePath )
      return a2->pszRelativePath == PathFindFileNameW(pszRelativePath);
  }
  return v3;
}
