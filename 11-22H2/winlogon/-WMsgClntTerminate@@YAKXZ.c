/*
 * XREFs of ?WMsgClntTerminate@@YAKXZ @ 0x140033F4C
 * Callers:
 *     WinMain @ 0x14000DDD0 (WinMain.c)
 * Callees:
 *     StopWMsgServer @ 0x1400340DC (StopWMsgServer.c)
 */

__int64 WMsgClntTerminate(void)
{
  return StopWMsgServer();
}
