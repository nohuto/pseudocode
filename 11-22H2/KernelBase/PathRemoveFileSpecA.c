/*
 * XREFs of PathRemoveFileSpecA @ 0x1800FCF00
 * Callers:
 *     PathRelativePathToA @ 0x18014E0F0 (PathRelativePathToA.c)
 * Callees:
 *     PathIsUNCA @ 0x1800FCEE0 (PathIsUNCA.c)
 *     sub_18014D274 @ 0x18014D274 (sub_18014D274.c)
 */

BOOL __stdcall PathRemoveFileSpecA(LPSTR pszPath)
{
  BOOL v1; // ebx
  int v3; // esi

  v1 = 0;
  if ( !pszPath )
    return 0;
  v3 = sub_18014D274(pszPath);
  if ( v3 == 1 )
  {
    if ( PathIsUNCA(pszPath) )
      v3 = sub_18014D274(pszPath + 2);
  }
  LOBYTE(v1) = v3 == 0;
  return v1;
}
