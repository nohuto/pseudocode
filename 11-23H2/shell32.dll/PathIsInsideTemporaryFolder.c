/*
 * XREFs of ?PathIsInsideTemporaryFolder@@YAH_NPEBG@Z
 * Callers:
 *     PathIsTemporaryW
 * Callees:
 *     __security_check_cookie
 *     PathIsInsideTemporaryFolderLongName
 */

__int64 __fastcall PathIsInsideTemporaryFolder(char a1, WCHAR *a2)
{
  WCHAR *v2; // rbx
  WCHAR szLongPath[264]; // [rsp+20h] [rbp-228h] BYREF

  v2 = a2;
  if ( a1 && GetLongPathNameW(a2, szLongPath, 0x104u) )
  {
    v2 = szLongPath;
  }
  return PathIsInsideTemporaryFolderLongName(v2);
}
