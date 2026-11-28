/*
 * XREFs of ?IsKnownFolderChild@@YAHAEBU_GUID@@PEBUKNOWNFOLDER_DEFINITION@@@Z @ 0x1804DFC98
 * Callers:
 *     ?IsUnderKnownFolder@@YAHHAEBU_GUID@@PEAUIKnownFolder@@@Z @ 0x1804DFCF4 (-IsUnderKnownFolder@@YAHHAEBU_GUID@@PEAUIKnownFolder@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IsKnownFolderChild(const struct _GUID *a1, const struct KNOWNFOLDER_DEFINITION *a2)
{
  __int64 v2; // rax
  unsigned int v3; // ebx
  const WCHAR *pszRelativePath; // rcx

  v2 = *(_QWORD *)&a2->fidParent.Data1 - *(_QWORD *)&a1->Data1;
  if ( !v2 )
    v2 = *(_QWORD *)a2->fidParent.Data4 - *(_QWORD *)a1->Data4;
  v3 = 0;
  if ( !v2 )
  {
    pszRelativePath = a2->pszRelativePath;
    if ( pszRelativePath )
      return a2->pszRelativePath == PathFindFileNameW(pszRelativePath);
  }
  return v3;
}
