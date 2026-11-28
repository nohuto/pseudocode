/*
 * XREFs of ?PathIsInsideTemporaryFolder@@YAH_NPEBG@Z @ 0x1801A56D8
 * Callers:
 *     PathIsTemporaryW @ 0x1802D43B0 (PathIsTemporaryW.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     PathIsInsideTemporaryFolderLongName @ 0x1802D3EA0 (PathIsInsideTemporaryFolderLongName.c)
 */

__int64 __fastcall PathIsInsideTemporaryFolder(char a1, WCHAR *a2)
{
  WCHAR *v2; // rbx
  WCHAR szLongPath[264]; // [rsp+20h] [rbp-228h] BYREF

  v2 = a2;
  if ( a1 && GetLongPathNameW(a2, szLongPath, 0x104u) )
    v2 = szLongPath;
  return PathIsInsideTemporaryFolderLongName(v2);
}
