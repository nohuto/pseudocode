/*
 * XREFs of DragQueryFileA @ 0x18019D570
 * Callers:
 *     <none>
 * Callees:
 *     DragQueryFileAorW @ 0x18019D5A0 (DragQueryFileAorW.c)
 */

UINT __stdcall DragQueryFileA(HDROP hDrop, UINT iFile, LPSTR lpszFile, UINT cch)
{
  return DragQueryFileAorW(hDrop, 1, 0);
}
