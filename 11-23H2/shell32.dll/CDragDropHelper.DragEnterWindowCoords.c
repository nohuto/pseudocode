/*
 * XREFs of ?DragEnterWindowCoords@CDragDropHelper@@QEAAHPEAUHWND__@@UtagPOINT@@PEAUIDataObject@@@Z
 * Callers:
 *     DAD_DragEnterEx2
 * Callees:
 *     ?_MapCoordsWindowToScreen@CDragDropHelper@@AEAAXPEAUHWND__@@PEAUtagPOINT@@@Z
 *     ?DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PEAUtagPOINT@@K@Z
 */

_BOOL8 __fastcall CDragDropHelper::DragEnterWindowCoords(
        CDragDropHelper *this,
        HWND a2,
        struct tagPOINT a3,
        IUnknown *a4)
{
  CDragDropHelper *v4; // rbx
  struct tagPOINT v8; // [rsp+40h] [rbp+8h] BYREF

  v4 = g_pdiDragImages;
  v8 = a3;
  CDragDropHelper::_MapCoordsWindowToScreen(this, a2, &v8);
  return (int)CDragDropHelper::DragEnterWithScroll((CDragDropHelper *)((char *)v4 + 8), a2, 0LL, a4, &v8) >= 0;
}
