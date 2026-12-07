/*
 * XREFs of ?_GetGestureDirection@TouchpadGestureHandler@@AEAA?AW4TOUCHPAD_GESTURE_DIRECTION@@HH@Z
 * Callers:
 *     ?_ShouldStartGesture@TouchpadGestureHandler@@AEAA_NHHH@Z
 *     ?_StartGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HH@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall TouchpadGestureHandler::_GetGestureDirection(__int64 a1, int a2, int a3)
{
  if ( (int)abs32(a2) < (int)abs32(a3) )
  {
    return ((a3 >> 31) & 0xFFFFFFFE) + 4;
  }
  else
  {
    return ((a2 >> 31) & 0xFFFFFFFE) + 3;
  }
}
