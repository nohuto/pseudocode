/*
 * XREFs of ?_OnPointerDown@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z
 * Callers:
 *     ?_HandlePointerInput@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z
 * Callees:
 *     ?_InitializeInteractionContext@CCrossSlideGestureProvider@@AEAAJXZ
 *     ?_ProcessRegionInteraction@CCrossSlideGestureProvider@@AEAA_NI@Z
 *     ?_ResetGestureDetection@CCrossSlideGestureProvider@@AEAAXXZ
 *     ?_StopTrackingPointers@CCrossSlideGestureProvider@@AEAAXXZ
 *     ?_TrackPointer@CCrossSlideGestureProvider@@AEAAXI_N@Z
 *     ?ContainsKey@?$CSimpleHashTable@IUCPoint@Geometry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBI@Z
 *     ?DUI_GetMouseEventAbsolutePos@@YAJPEAVElement@DirectUI@@PEBUtagPOINT@@PEAU3@@Z
 */

__int64 __fastcall CCrossSlideGestureProvider::_OnPointerDown(
        CCrossSlideGestureProvider *this,
        struct DirectUI::PointerEvent *a2)
{
  _DWORD *v2; // rbp
  UINT32 *v5; // rdi
  __int64 v6; // rcx
  __int64 *v7; // rax
  __int64 v8; // r8
  __int64 v9; // rcx
  __int64 v11[4]; // [rsp+20h] [rbp-38h] BYREF
  int v12; // [rsp+40h] [rbp-18h]
  char v13; // [rsp+44h] [rbp-14h]
  char v14; // [rsp+60h] [rbp+8h] BYREF

  v2 = (_DWORD *)((char *)this + 200);
  if ( !*((_DWORD *)this + 50) || *((_DWORD *)this + 12) == 4 )
  {
    v5 = (UINT32 *)((char *)a2 + 40);
    if ( (int)CSimpleHashTable<unsigned int,Geometry::CPoint,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::ContainsKey(
                (__int64)this + 200,
                (unsigned __int8 *)a2 + 40) < 0 )
    {
      if ( !*v2
        && (int)CCrossSlideGestureProvider::_InitializeInteractionContext(this) >= 0
        && (int)AddPointerInteractionContext(*((_QWORD *)this + 5), *v5) >= 0 )
      {
        v6 = *((_QWORD *)this + 13);
        if ( v6 )
        {
          AddPointerInteractionContext(v6, *v5);
        }
        CCrossSlideGestureProvider::_ProcessRegionInteraction(this, *v5);
      }
      *((_BYTE *)this + 240) = 1;
      v7 = (__int64 *)DirectUI::TouchScrollViewer::SetContactNeeded((__int64)&v14);
      LOBYTE(v8) = 1;
      v9 = *v7;
      LODWORD(v7) = *v5;
      v11[1] = v9;
      v11[0] = *((_QWORD *)this + 35);
      v12 = (int)v7;
      v13 = 0;
      DirectUI::Element::FireEvent(v11[0], (__int64)v11, v8, 0LL);
      if ( !*v2 )
      {
        DUI_GetMouseEventAbsolutePos(
          *(struct DirectUI::Element **)a2,
          (const struct tagPOINT *)a2 + 4,
          (struct tagPOINT *)this + 29);
        CCrossSlideGestureProvider::_TrackPointer(this, *v5, 0);
      }
    }
  }
  else
  {
    CCrossSlideGestureProvider::_StopTrackingPointers(this);
    CCrossSlideGestureProvider::_ResetGestureDetection(this);
  }
  return 0LL;
}
