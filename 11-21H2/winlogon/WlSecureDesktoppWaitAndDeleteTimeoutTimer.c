/*
 * XREFs of WlSecureDesktoppWaitAndDeleteTimeoutTimer @ 0x14001A3D4
 * Callers:
 *     WlSecureDesktopiShutdown @ 0x14001A434 (WlSecureDesktopiShutdown.c)
 * Callees:
 *     <none>
 */

void WlSecureDesktoppWaitAndDeleteTimeoutTimer()
{
  TpSetTimer(Timer, 0LL, 0, 0);
  TpWaitForTimer(Timer, 1u);
  TpReleaseTimer(Timer);
  Timer = 0LL;
}
