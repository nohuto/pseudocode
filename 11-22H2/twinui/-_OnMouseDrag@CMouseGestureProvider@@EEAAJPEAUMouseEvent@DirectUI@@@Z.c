/*
 * XREFs of ?_OnMouseDrag@CMouseGestureProvider@@EEAAJPEAUMouseEvent@DirectUI@@@Z @ 0x1802C40D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_SendGestureDetected@CMouseGestureProvider@@AEAAXW4GESTURE_PROVIDER_GESTURE@@MMPEA_N@Z @ 0x1802C425C (-_SendGestureDetected@CMouseGestureProvider@@AEAAXW4GESTURE_PROVIDER_GESTURE@@MMPEA_N@Z.c)
 *     ?_SendMotionDetected@CMouseGestureProvider@@AEAAXMM@Z @ 0x1802C4320 (-_SendMotionDetected@CMouseGestureProvider@@AEAAXMM@Z.c)
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x1803F4244 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     ?DUI_GetMouseEventAbsolutePos@@YAJPEAVElement@DirectUI@@PEBUtagPOINT@@PEAU3@@Z @ 0x1803F43DC (-DUI_GetMouseEventAbsolutePos@@YAJPEAVElement@DirectUI@@PEBUtagPOINT@@PEAU3@@Z.c)
 */

__int64 __fastcall CMouseGestureProvider::_OnMouseDrag(CMouseGestureProvider *this, const struct tagPOINT *a2)
{
  struct DirectUI::Element *v4; // rcx
  struct DirectUI::Element *v5; // rdx
  DirectUI::Element *v6; // rcx
  HWND v8; // [rsp+50h] [rbp+20h] BYREF
  struct tagPOINT v9; // [rsp+60h] [rbp+30h] BYREF
  struct tagPOINT v10; // [rsp+68h] [rbp+38h] BYREF

  if ( *((_BYTE *)this + 41) && (int)DUI_GetElementRootHWND(*(struct DirectUI::Element **)a2, &v8) >= 0 )
  {
    v4 = (struct DirectUI::Element *)*a2;
    v9.x = 0;
    v9.y = 0;
    DUI_GetMouseEventAbsolutePos(v4, a2 + 4, &v9);
    if ( !*((_BYTE *)this + 42)
      && (*((_BYTE *)this + 43)
       || (int)abs32(v9.x - *((_DWORD *)this + 22)) > CMouseGestureProvider::s_uMinimumMouseDrag
       || (int)abs32(v9.y - *((_DWORD *)this + 23)) > CMouseGestureProvider::s_uMinimumMouseDrag) )
    {
      v5 = (struct DirectUI::Element *)*a2;
      v6 = (DirectUI::Element *)*((_QWORD *)this + 6);
      v10.x = 0;
      v10.y = 0;
      DirectUI::Element::MapElementPoint(v6, v5, a2 + 4, &v10);
      *((_BYTE *)this + 42) = 1;
      CMouseGestureProvider::_SendGestureDetected(this, 12LL);
    }
    CMouseGestureProvider::_SendMotionDetected(this, (float)v9.x, (float)v9.y);
  }
  return 0LL;
}
