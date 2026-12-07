/*
 * XREFs of WdtpArmTimer
 * Callers:
 *     PnpWatchdogTimerStart
 *     WdtpTimerCallback
 * Callees:
 *     ExSetTimer
 */

BOOLEAN __fastcall WdtpArmTimer(__int64 a1, unsigned int a2)
{
  *(_QWORD *)(a1 + 120) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  *(_DWORD *)(a1 + 128) = a2;
  return ExSetTimer(*(PEX_TIMER *)(a1 + 48), -10000LL * a2, 0LL, 0LL);
}
