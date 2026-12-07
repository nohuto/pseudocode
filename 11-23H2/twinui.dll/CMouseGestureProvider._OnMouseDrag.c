/*
 * XREFs of ?_OnMouseDrag@CMouseGestureProvider@@EEAAJPEAUMouseEvent@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_SendGestureDetected@CMouseGestureProvider@@AEAAXW4GESTURE_PROVIDER_GESTURE@@MMPEA_N@Z
 *     ?_SendMotionDetected@CMouseGestureProvider@@AEAAXMM@Z
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z
 *     ?DUI_GetMouseEventAbsolutePos@@YAJPEAVElement@DirectUI@@PEBUtagPOINT@@PEAU3@@Z
 */

__int64 __fastcall CMouseGestureProvider::_OnMouseDrag(CMouseGestureProvider *this, const struct tagPOINT *a2)
{
  struct DirectUI::Element *v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  HWND v10; // [rsp+50h] [rbp+20h] BYREF
  struct tagPOINT v11; // [rsp+60h] [rbp+30h] BYREF
  int v12; // [rsp+68h] [rbp+38h] BYREF
  int v13; // [rsp+6Ch] [rbp+3Ch]

  if ( *((_BYTE *)this + 41) && (int)DUI_GetElementRootHWND(*(struct DirectUI::Element **)a2, &v10) >= 0 )
  {
    v4 = (struct DirectUI::Element *)*a2;
    v11.x = 0;
    v11.y = 0;
    DUI_GetMouseEventAbsolutePos(v4, a2 + 4, &v11);
    if ( !*((_BYTE *)this + 42)
      && (*((_BYTE *)this + 43)
       || (int)abs32(v11.x - *((_DWORD *)this + 22)) > CMouseGestureProvider::s_uMinimumMouseDrag
       || (int)abs32(v11.y - *((_DWORD *)this + 23)) > CMouseGestureProvider::s_uMinimumMouseDrag) )
    {
      v5 = (__int64)*a2;
      v6 = *((_QWORD *)this + 6);
      v12 = 0;
      v13 = 0;
      DirectUI::Element::MapElementPoint(v6, v5, (__int64)&a2[4], (__int64)&v12);
      *((_BYTE *)this + 42) = 1;
      CMouseGestureProvider::_SendGestureDetected((__int64)this, 0xCu, v7, v8, &v10);
    }
    CMouseGestureProvider::_SendMotionDetected(this, (float)v11.x, (float)v11.y);
  }
  return 0LL;
}
