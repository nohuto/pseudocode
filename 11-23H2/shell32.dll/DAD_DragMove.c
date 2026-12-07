/*
 * XREFs of DAD_DragMove
 * Callers:
 *     ?DADHelper_DragMove@@YAXPEAUHWND__@@U_POINTL@@@Z
 *     DAD_DragMoveEx
 * Callees:
 *     ?_MapCoordsWindowToScreen@CDragDropHelper@@AEAAXPEAUHWND__@@PEAUtagPOINT@@@Z
 *     ?DragOver@CDragDropHelper@@UEAAJPEAUtagPOINT@@K@Z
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
    return (int)CDragDropHelper::DragOver((CDragDropHelper *)((char *)v1 + 8), &v5) >= 0;
  }
  return v2;
}
