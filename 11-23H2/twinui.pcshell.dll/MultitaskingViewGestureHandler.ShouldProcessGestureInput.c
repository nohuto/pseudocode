/*
 * XREFs of ?ShouldProcessGestureInput@MultitaskingViewGestureHandler@@AEBA_NAEBUMultitaskingViewState@1@@Z
 * Callers:
 *     ?ContinueSwipe@MultitaskingViewGestureHandler@@UEAAJHHHHI@Z
 *     ?StartSwipe@MultitaskingViewGestureHandler@@UEAAJHHIUTOUCHPAD_GESTURE_CONTEXT@@@Z
 * Callees:
 *     ?ShouldProcessHorizontalGestureInput@MultitaskingViewGestureHandler@@AEBA_NXZ
 *     ?ShouldProcessVerticalGestureInput@MultitaskingViewGestureHandler@@AEBA_NXZ
 */

char __fastcall MultitaskingViewGestureHandler::ShouldProcessGestureInput(
        MultitaskingViewGestureHandler *this,
        const struct MultitaskingViewGestureHandler::MultitaskingViewState *a2)
{
  char v3; // bl

  if ( (*((_BYTE *)a2 + 4) & 1) != 0 )
  {
    return 1;
  }
  v3 = 0;
  if ( MultitaskingViewGestureHandler::ShouldProcessHorizontalGestureInput(this)
    || MultitaskingViewGestureHandler::ShouldProcessVerticalGestureInput(this) )
  {
    return 1;
  }
  return v3;
}
