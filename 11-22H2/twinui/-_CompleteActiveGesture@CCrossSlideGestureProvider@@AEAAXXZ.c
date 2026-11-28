/*
 * XREFs of ?_CompleteActiveGesture@CCrossSlideGestureProvider@@AEAAXXZ @ 0x1802C0E6C
 * Callers:
 *     ?OnViewportStatusChanged@CCrossSlideGestureProvider@@UEAAJPEAUIDirectManipulationViewport@@W4DIRECTMANIPULATION_STATUS@@1@Z @ 0x1802C0B40 (-OnViewportStatusChanged@CCrossSlideGestureProvider@@UEAAJPEAUIDirectManipulationViewport@@W4DIR.c)
 *     ?_ProcessCrossSlide@CCrossSlideGestureProvider@@AEAAJPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x1802C18A8 (-_ProcessCrossSlide@CCrossSlideGestureProvider@@AEAAJPEBUINTERACTION_CONTEXT_OUTPUT@@@Z.c)
 *     ?_RailBreakInteractionContextCallback@CCrossSlideGestureProvider@@AEAAXPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x1802C1D30 (-_RailBreakInteractionContextCallback@CCrossSlideGestureProvider@@AEAAXPEBUINTERACTION_CONTEXT_O.c)
 * Callees:
 *     ?_SendGestureDetected@CCrossSlideGestureProvider@@AEAAXW4GESTURE_PROVIDER_GESTURE@@MM@Z @ 0x1802C21C0 (-_SendGestureDetected@CCrossSlideGestureProvider@@AEAAXW4GESTURE_PROVIDER_GESTURE@@MM@Z.c)
 */

void __fastcall CCrossSlideGestureProvider::_CompleteActiveGesture(CCrossSlideGestureProvider *this)
{
  int v1; // eax
  __int64 v3; // rdx

  v1 = *((_DWORD *)this + 12);
  if ( !v1 )
  {
    v3 = 3LL;
LABEL_7:
    CCrossSlideGestureProvider::_SendGestureDetected(this, v3);
    goto LABEL_8;
  }
  if ( (v1 & 1) != 0 )
  {
    v3 = 6LL;
    goto LABEL_7;
  }
  if ( (v1 & 4) != 0 )
  {
    v3 = 9LL;
    goto LABEL_7;
  }
LABEL_8:
  CCrossSlideGestureProvider::_ResetGestureDetection(this);
}
