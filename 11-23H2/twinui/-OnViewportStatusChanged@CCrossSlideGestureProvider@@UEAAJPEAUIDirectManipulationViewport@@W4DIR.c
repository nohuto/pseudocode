/*
 * XREFs of ?OnViewportStatusChanged@CCrossSlideGestureProvider@@UEAAJPEAUIDirectManipulationViewport@@W4DIRECTMANIPULATION_STATUS@@1@Z @ 0x1802C05D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_CompleteActiveGesture@CCrossSlideGestureProvider@@AEAAXXZ @ 0x1802C08FC (-_CompleteActiveGesture@CCrossSlideGestureProvider@@AEAAXXZ.c)
 */

__int64 __fastcall CCrossSlideGestureProvider::OnViewportStatusChanged(__int64 a1, __int64 a2, int a3)
{
  if ( a3 == 6 && *(_BYTE *)(a1 + 340) )
    CCrossSlideGestureProvider::_CompleteActiveGesture((CCrossSlideGestureProvider *)(a1 - 16));
  return 0LL;
}
