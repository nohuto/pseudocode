/*
 * XREFs of PathRemoveFileSpecA @ 0x180036F30
 * Callers:
 *     PathRelativePathToA @ 0x180139970 (PathRelativePathToA.c)
 * Callees:
 *     ?PathCchRemoveFileSpecA@@YAJPEAD_K@Z @ 0x180037B2C (-PathCchRemoveFileSpecA@@YAJPEAD_K@Z.c)
 *     PathIsUNCA @ 0x1801116F0 (PathIsUNCA.c)
 */

BOOL __stdcall PathRemoveFileSpecA(LPSTR pszPath)
{
  unsigned __int64 v1; // rdx
  BOOL v2; // ebx
  int v4; // esi
  unsigned __int64 v6; // rdx

  v2 = 0;
  if ( !pszPath )
    return 0;
  v4 = PathCchRemoveFileSpecA(pszPath, v1);
  if ( v4 == 1 )
  {
    if ( PathIsUNCA(pszPath) )
      v4 = PathCchRemoveFileSpecA(pszPath + 2, v6);
  }
  LOBYTE(v2) = v4 == 0;
  return v2;
}
