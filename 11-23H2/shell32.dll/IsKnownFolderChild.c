/*
 * XREFs of ?IsKnownFolderChild@@YAHAEBU_GUID@@PEBUKNOWNFOLDER_DEFINITION@@@Z
 * Callers:
 *     ?IsUnderKnownFolder@@YAHHAEBU_GUID@@PEAUIKnownFolder@@@Z
 * Callees:
 *     IsEqualGUID
 */

__int64 __fastcall IsKnownFolderChild(struct _GUID *a1, const struct KNOWNFOLDER_DEFINITION *a2)
{
  unsigned int v3; // ebx
  const WCHAR *pszRelativePath; // rcx

  v3 = 0;
  if ( IsEqualGUID(&a2->fidParent.Data1, a1) )
  {
    pszRelativePath = a2->pszRelativePath;
    if ( pszRelativePath )
    {
      return a2->pszRelativePath == PathFindFileNameW(pszRelativePath);
    }
  }
  return v3;
}
