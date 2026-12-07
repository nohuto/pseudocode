/*
 * XREFs of DragQueryFileW
 * Callers:
 *     <none>
 * Callees:
 *     DragQueryFileAorW
 */

UINT __stdcall DragQueryFileW(HDROP hDrop, UINT iFile, LPWSTR lpszFile, UINT cch)
{
  return DragQueryFileAorW(hDrop, iFile, (CHAR *)lpszFile, cch, 0, 0);
}
