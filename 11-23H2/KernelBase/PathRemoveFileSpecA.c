/*
 * XREFs of PathRemoveFileSpecA @ 0x1800F5830
 * Callers:
 *     PathRelativePathToA @ 0x1801469E0 (PathRelativePathToA.c)
 * Callees:
 *     PathIsUNCA @ 0x1800F5810 (PathIsUNCA.c)
 *     ?PathCchRemoveFileSpecA@@YAJPEAD_K@Z @ 0x180145B64 (-PathCchRemoveFileSpecA@@YAJPEAD_K@Z.c)
 */

BOOL __stdcall PathRemoveFileSpecA(LPSTR pszPath)
{
  unsigned __int64 v1; // rdx
  BOOL v2; // ebx
  int v4; // esi
  unsigned __int64 v5; // rdx

  v2 = 0;
  if ( !pszPath )
    return 0;
  v4 = PathCchRemoveFileSpecA(pszPath, v1);
  if ( v4 == 1 )
  {
    if ( PathIsUNCA(pszPath) )
      v4 = PathCchRemoveFileSpecA(pszPath + 2, v5);
  }
  LOBYTE(v2) = v4 == 0;
  return v2;
}
