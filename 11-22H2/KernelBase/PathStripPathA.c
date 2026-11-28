/*
 * XREFs of PathStripPathA @ 0x1800FCFD0
 * Callers:
 *     <none>
 * Callees:
 *     lstrlenA @ 0x180058740 (lstrlenA.c)
 *     sub_18005C650 @ 0x18005C650 (sub_18005C650.c)
 *     PathFindFileNameA @ 0x180063A90 (PathFindFileNameA.c)
 */

void __stdcall PathStripPathA(LPSTR pszPath)
{
  CHAR *FileNameA; // rdi
  int v3; // eax

  if ( pszPath )
  {
    FileNameA = PathFindFileNameA(pszPath);
    if ( FileNameA != pszPath )
    {
      v3 = lstrlenA(pszPath);
      sub_18005C650(pszPath, v3 + 1, (__int64)FileNameA);
    }
  }
}
