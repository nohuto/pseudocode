/*
 * XREFs of PathStripPathW @ 0x18008B030
 * Callers:
 *     <none>
 * Callees:
 *     lstrlenW @ 0x1800228F0 (lstrlenW.c)
 *     sub_180022D30 @ 0x180022D30 (sub_180022D30.c)
 *     PathFindFileNameW @ 0x1800593E0 (PathFindFileNameW.c)
 */

void __stdcall PathStripPathW(LPWSTR pszPath)
{
  WCHAR *FileNameW; // rdi
  int v3; // eax

  if ( pszPath )
  {
    FileNameW = PathFindFileNameW(pszPath);
    if ( FileNameW != pszPath )
    {
      v3 = lstrlenW(pszPath);
      sub_180022D30(pszPath, v3 + 1, (__int64)FileNameW);
    }
  }
}
