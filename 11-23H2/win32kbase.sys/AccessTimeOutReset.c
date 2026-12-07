/*
 * XREFs of ?AccessTimeOutReset@@YAXXZ
 * Callers:
 *     ?SpiSetAccessTimeOut@@YAHKPEAXHHPEAH@Z
 *     xxxUpdatePerUserAccessPackSettings
 * Callees:
 *     ApiSetEditionKillAccessibilityTimer
 *     ApiSetEditionSetAccessibilityTimer
 */

void __fastcall AccessTimeOutReset(__int64 a1)
{
  if ( gtmridAccessTimeOut )
  {
    ApiSetEditionKillAccessibilityTimer(a1, gtmridAccessTimeOut);
  }
  if ( (dword_1C0286604 & 1) != 0 )
  {
    gtmridAccessTimeOut = ApiSetEditionSetAccessibilityTimer(0LL, dword_1C0286608, (__int64)xxxAccessTimeOutTimer, 1u);
  }
}
