/*
 * XREFs of ?_ResetGestureDetection@CCrossSlideGestureProvider@@AEAAXXZ @ 0x1802C1BB0
 * Callers:
 *     ?_CancelActiveGesture@CCrossSlideGestureProvider@@AEAAXXZ @ 0x1802C08A8 (-_CancelActiveGesture@CCrossSlideGestureProvider@@AEAAXXZ.c)
 *     ?_CompleteActiveGesture@CCrossSlideGestureProvider@@AEAAXXZ @ 0x1802C08FC (-_CompleteActiveGesture@CCrossSlideGestureProvider@@AEAAXXZ.c)
 *     ?_HandlePointerInput@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x1802C0C6C (-_HandlePointerInput@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 *     ?_OnPointerDown@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x1802C1174 (-_OnPointerDown@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 *     ?_ProcessCrossSlide@CCrossSlideGestureProvider@@AEAAJPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x1802C1338 (-_ProcessCrossSlide@CCrossSlideGestureProvider@@AEAAJPEBUINTERACTION_CONTEXT_OUTPUT@@@Z.c)
 * Callees:
 *     ?_ReleaseRegion@CCrossSlideGestureProvider@@AEAAJXZ @ 0x1802C1B04 (-_ReleaseRegion@CCrossSlideGestureProvider@@AEAAJXZ.c)
 */

void __fastcall CCrossSlideGestureProvider::_ResetGestureDetection(CCrossSlideGestureProvider *this)
{
  __int64 v2; // rcx

  CCrossSlideGestureProvider::_ReleaseRegion(this);
  StopInteractionContext(*((_QWORD *)this + 5));
  v2 = *((_QWORD *)this + 13);
  if ( v2 )
    StopInteractionContext(v2);
  *((_WORD *)this + 178) = 0;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_BYTE *)this + 72) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_BYTE *)this + 96) = 0;
  *((_BYTE *)this + 124) = 0;
  *((_DWORD *)this + 30) = 2;
  *((_BYTE *)this + 288) = 0;
  *(_OWORD *)((char *)this + 360) = 0LL;
  *((_QWORD *)this + 47) = 0LL;
  *((_QWORD *)this + 48) = 0LL;
  *((_DWORD *)this + 100) = 0;
  *((_BYTE *)this + 404) = 0;
}
