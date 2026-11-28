/*
 * XREFs of ?_OnMouseDown@CMouseGestureProvider@@EEAAJPEAUMouseEvent@DirectUI@@@Z @ 0x1802C3A70
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ClientToScreen@CPoint@Geometry@@SA?AU12@PEAUHWND__@@AEBUtagPOINT@@@Z @ 0x1802C3888 (-ClientToScreen@CPoint@Geometry@@SA-AU12@PEAUHWND__@@AEBUtagPOINT@@@Z.c)
 *     ?_SendGestureDetected@CMouseGestureProvider@@AEAAXW4GESTURE_PROVIDER_GESTURE@@MMPEA_N@Z @ 0x1802C3CEC (-_SendGestureDetected@CMouseGestureProvider@@AEAAXW4GESTURE_PROVIDER_GESTURE@@MMPEA_N@Z.c)
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x1803F3E64 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     ?DUI_GetMouseEventAbsolutePos@@YAJPEAVElement@DirectUI@@PEBUtagPOINT@@PEAU3@@Z @ 0x1803F3FFC (-DUI_GetMouseEventAbsolutePos@@YAJPEAVElement@DirectUI@@PEBUtagPOINT@@PEAU3@@Z.c)
 */

__int64 __fastcall CMouseGestureProvider::_OnMouseDown(CMouseGestureProvider *this, struct DirectUI::MouseEvent *a2)
{
  DirectUI::Element *v4; // rcx
  DirectUI::Element *TopLevel; // rax
  HWND v7; // [rsp+50h] [rbp+8h] BYREF
  struct tagPOINT v8; // [rsp+58h] [rbp+10h] BYREF
  tagPOINT v9; // [rsp+60h] [rbp+18h] BYREF

  *((_BYTE *)this + 41) = 1;
  DUI_GetMouseEventAbsolutePos(
    *(struct DirectUI::Element **)a2,
    (const struct tagPOINT *)a2 + 4,
    (struct tagPOINT *)this + 11);
  if ( (int)DUI_GetElementRootHWND(*(struct DirectUI::Element **)a2, &v7) >= 0 )
  {
    v4 = (DirectUI::Element *)*((_QWORD *)this + 6);
    v8.x = 0;
    v8.y = 0;
    TopLevel = DirectUI::Element::GetTopLevel(v4);
    DirectUI::Element::MapElementPoint(TopLevel, *(struct DirectUI::Element **)a2, (const struct tagPOINT *)a2 + 4, &v8);
    Geometry::CPoint::ClientToScreen(&v9, v7, (LONG *)&v8);
    CMouseGestureProvider::_SendGestureDetected(this, 17LL);
    if ( *((_BYTE *)this + 43) )
    {
      (*(void (__fastcall **)(CMouseGestureProvider *, struct DirectUI::MouseEvent *))(*(_QWORD *)this + 80LL))(
        this,
        a2);
      *((_BYTE *)this + 43) = 0;
    }
  }
  return 0LL;
}
