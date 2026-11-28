/*
 * XREFs of DAD_DragMove @ 0x180166E80
 * Callers:
 *     DAD_DragMoveEx @ 0x1802A05A8 (DAD_DragMoveEx.c)
 *     ?DADHelper_DragMove@@YAXPEAUHWND__@@U_POINTL@@@Z @ 0x1805EAA3C (-DADHelper_DragMove@@YAXPEAUHWND__@@U_POINTL@@@Z.c)
 * Callees:
 *     ?_MapCoordsWindowToScreen@CDragDropHelper@@AEAAXPEAUHWND__@@PEAUtagPOINT@@@Z @ 0x180166C26 (-_MapCoordsWindowToScreen@CDragDropHelper@@AEAAXPEAUHWND__@@PEAUtagPOINT@@@Z.c)
 *     ?DragOver@CDragDropHelper@@UEAAJPEAUtagPOINT@@K@Z @ 0x18029C7F0 (-DragOver@CDragDropHelper@@UEAAJPEAUtagPOINT@@K@Z.c)
 */

BOOL __stdcall DAD_DragMove(POINT pt)
{
  CDragDropHelper *v1; // rdi
  BOOL v2; // ebx
  HWND v3; // rdx
  struct tagPOINT v5; // [rsp+38h] [rbp+10h] BYREF

  v1 = g_pdiDragImages;
  v2 = 0;
  if ( g_pdiDragImages )
  {
    v3 = (HWND)*((_QWORD *)g_pdiDragImages + 3);
    v5 = pt;
    CDragDropHelper::_MapCoordsWindowToScreen(*(CDragDropHelper **)&pt, v3, &v5);
    return (int)CDragDropHelper::DragOver((CDragDropHelper *)((char *)v1 + 8), &v5, 0) >= 0;
  }
  return v2;
}
