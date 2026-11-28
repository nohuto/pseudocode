/*
 * XREFs of ?_GetHDROPFromData@@YAJPEAUtagSTGMEDIUM@@PEAGI@Z @ 0x18031D970
 * Callers:
 *     <none>
 * Callees:
 *     DragQueryFileAorW @ 0x18019D5A0 (DragQueryFileAorW.c)
 */

__int64 __fastcall _GetHDROPFromData(struct tagSTGMEDIUM *a1, CHAR *a2, unsigned int a3)
{
  return (unsigned int)DragQueryFileAorW(a1->hBitmap, 0, a2, a3, 0, 0) == 0 ? 0x80004005 : 0;
}
