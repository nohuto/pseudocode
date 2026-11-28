/*
 * XREFs of DragQueryFileW @ 0x1801EAED0
 * Callers:
 *     <none>
 * Callees:
 *     DragQueryFileAorW @ 0x1801EAC00 (DragQueryFileAorW.c)
 */

UINT __stdcall DragQueryFileW(HDROP hDrop, UINT iFile, LPWSTR lpszFile, UINT cch)
{
  return DragQueryFileAorW(hDrop, iFile, (CHAR *)lpszFile, cch, 0, 0);
}
