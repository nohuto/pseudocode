/*
 * XREFs of ?_OnMouseCaptureLost@CMouseGestureProvider@@EEAAJPEAUMouseEvent@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_SendGestureDetected@CMouseGestureProvider@@AEAAXW4GESTURE_PROVIDER_GESTURE@@MMPEA_N@Z
 */

__int64 __fastcall CMouseGestureProvider::_OnMouseCaptureLost(
        CMouseGestureProvider *this,
        struct DirectUI::MouseEvent *a2)
{
  __int64 v4; // rcx
  __int64 TopLevel; // rax
  __int64 v6; // r8
  __int64 v7; // r9
  char v9; // [rsp+40h] [rbp+8h] BYREF
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF

  *((_BYTE *)this + 41) = 0;
  if ( *((_BYTE *)this + 42) )
  {
    *((_BYTE *)this + 42) = 0;
    v4 = *((_QWORD *)this + 6);
    v10 = 0LL;
    TopLevel = DirectUI::Element::GetTopLevel(v4);
    DirectUI::Element::MapElementPoint(TopLevel, *(_QWORD *)a2, (__int64)a2 + 32, (__int64)&v10);
    CMouseGestureProvider::_SendGestureDetected((__int64)this, 0xFu, v6, v7, &v9);
  }
  return 0LL;
}
