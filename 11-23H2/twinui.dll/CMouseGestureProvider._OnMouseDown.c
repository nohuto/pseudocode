/*
 * XREFs of ?_OnMouseDown@CMouseGestureProvider@@EEAAJPEAUMouseEvent@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_SendGestureDetected@CMouseGestureProvider@@AEAAXW4GESTURE_PROVIDER_GESTURE@@MMPEA_N@Z
 *     ?ClientToScreen@CPoint@Geometry@@SA?AU12@PEAUHWND__@@AEBUtagPOINT@@@Z
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z
 *     ?DUI_GetMouseEventAbsolutePos@@YAJPEAVElement@DirectUI@@PEBUtagPOINT@@PEAU3@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CMouseGestureProvider::_OnMouseDown(CMouseGestureProvider *this, struct DirectUI::MouseEvent *a2)
{
  __int64 v4; // rcx
  __int64 TopLevel; // rax
  __int64 v6; // r8
  __int64 v7; // r9
  HWND v9; // [rsp+50h] [rbp+8h] BYREF
  LONG v10; // [rsp+58h] [rbp+10h] BYREF
  int v11; // [rsp+5Ch] [rbp+14h]
  tagPOINT v12; // [rsp+60h] [rbp+18h] BYREF

  *((_BYTE *)this + 41) = 1;
  DUI_GetMouseEventAbsolutePos(
    *(struct DirectUI::Element **)a2,
    (const struct tagPOINT *)a2 + 4,
    (struct tagPOINT *)this + 11);
  if ( (int)DUI_GetElementRootHWND(*(struct DirectUI::Element **)a2, &v9) >= 0 )
  {
    v4 = *((_QWORD *)this + 6);
    v10 = 0;
    v11 = 0;
    TopLevel = DirectUI::Element::GetTopLevel(v4);
    DirectUI::Element::MapElementPoint(TopLevel, *(_QWORD *)a2, (__int64)a2 + 32, (__int64)&v10);
    Geometry::CPoint::ClientToScreen(&v12, v9, &v10);
    CMouseGestureProvider::_SendGestureDetected((__int64)this, 0x11u, v6, v7, &v9);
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
