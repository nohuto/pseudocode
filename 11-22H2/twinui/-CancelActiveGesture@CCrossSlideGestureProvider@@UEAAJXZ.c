/*
 * XREFs of ?CancelActiveGesture@CCrossSlideGestureProvider@@UEAAJXZ @ 0x1802C08B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_CancelActiveGesture@CCrossSlideGestureProvider@@AEAAXXZ @ 0x1802C0E18 (-_CancelActiveGesture@CCrossSlideGestureProvider@@AEAAXXZ.c)
 *     ?_StopTrackingPointers@CCrossSlideGestureProvider@@AEAAXXZ @ 0x1802C23B0 (-_StopTrackingPointers@CCrossSlideGestureProvider@@AEAAXXZ.c)
 */

__int64 __fastcall CCrossSlideGestureProvider::CancelActiveGesture(CCrossSlideGestureProvider *this)
{
  CCrossSlideGestureProvider *v1; // rbx

  if ( *((_BYTE *)this + 332) )
  {
    v1 = (CCrossSlideGestureProvider *)((char *)this - 24);
    CCrossSlideGestureProvider::_CancelActiveGesture((CCrossSlideGestureProvider *)((char *)this - 24));
    CCrossSlideGestureProvider::_StopTrackingPointers(v1);
  }
  return 0LL;
}
