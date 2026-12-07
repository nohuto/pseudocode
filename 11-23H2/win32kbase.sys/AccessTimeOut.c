/*
 * XREFs of ?AccessTimeOut@@YAXXZ
 * Callers:
 *     ProcessKeyboardInputWorker
 * Callees:
 *     ApiSetEditionSetAccessibilityTimer
 */

void AccessTimeOut(void)
{
  if ( gtmridAccessTimeOut )
  {
    if ( (dword_1C0286604 & 1) != 0 )
    {
      gtmridAccessTimeOut = ApiSetEditionSetAccessibilityTimer(
                              gtmridAccessTimeOut,
                              dword_1C0286608,
                              (__int64)xxxAccessTimeOutTimer,
                              1u);
    }
  }
}
