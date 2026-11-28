/*
 * XREFs of DragQueryFileA @ 0x1801EABD0
 * Callers:
 *     <none>
 * Callees:
 *     DragQueryFileAorW @ 0x1801EAC00 (DragQueryFileAorW.c)
 */

UINT __stdcall DragQueryFileA(HDROP hDrop, UINT iFile, LPSTR lpszFile, UINT cch)
{
  return DragQueryFileAorW(hDrop, 1, 0);
}
