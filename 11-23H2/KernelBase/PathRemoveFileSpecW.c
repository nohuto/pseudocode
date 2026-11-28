/*
 * XREFs of PathRemoveFileSpecW @ 0x18004AA90
 * Callers:
 *     PathRelativePathToW @ 0x1800AAB60 (PathRelativePathToW.c)
 * Callees:
 *     PathIsUNCW @ 0x180026B30 (PathIsUNCW.c)
 *     PathCchRemoveFileSpec @ 0x18004AAF0 (PathCchRemoveFileSpec.c)
 */

BOOL __stdcall PathRemoveFileSpecW(LPWSTR pszPath)
{
  BOOL v1; // ebx
  HRESULT v3; // esi

  v1 = 0;
  if ( !pszPath )
    return 0;
  v3 = PathCchRemoveFileSpec(pszPath, 0x8000uLL);
  if ( v3 == 1 )
  {
    if ( PathIsUNCW(pszPath) )
      v3 = PathCchRemoveFileSpec(pszPath + 2, 0x8000uLL);
  }
  LOBYTE(v1) = v3 == 0;
  return v1;
}
