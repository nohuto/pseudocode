/*
 * XREFs of DragQueryFileW @ 0x18019D870
 * Callers:
 *     <none>
 * Callees:
 *     DragQueryFileAorW @ 0x18019D5A0 (DragQueryFileAorW.c)
 */

UINT __stdcall DragQueryFileW(HDROP hDrop, UINT iFile, LPWSTR lpszFile, UINT cch)
{
  return DragQueryFileAorW(hDrop, iFile, (CHAR *)lpszFile, cch, 0, 0);
}
