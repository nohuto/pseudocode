/*
 * XREFs of DragQueryFileA
 * Callers:
 *     <none>
 * Callees:
 *     DragQueryFileAorW
 */

UINT __stdcall DragQueryFileA(HDROP hDrop, UINT iFile, LPSTR lpszFile, UINT cch)
{
  return DragQueryFileAorW(hDrop, iFile, lpszFile, cch, 1, 0);
}
