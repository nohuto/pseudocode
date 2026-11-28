/*
 * XREFs of DragQueryFileW @ 0x18019D400
 * Callers:
 *     <none>
 * Callees:
 *     DragQueryFileAorW @ 0x18019D130 (DragQueryFileAorW.c)
 */

UINT __stdcall DragQueryFileW(HDROP hDrop, UINT iFile, LPWSTR lpszFile, UINT cch)
{
  return DragQueryFileAorW(hDrop, iFile, (CHAR *)lpszFile, cch, 0, 0);
}
