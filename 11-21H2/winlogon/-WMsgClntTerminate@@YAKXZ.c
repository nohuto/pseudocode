/*
 * XREFs of ?WMsgClntTerminate@@YAKXZ @ 0x14001B61C
 * Callers:
 *     WinMain @ 0x140025F70 (WinMain.c)
 * Callees:
 *     StopWMsgServer @ 0x14001B91C (StopWMsgServer.c)
 */

__int64 WMsgClntTerminate(void)
{
  return StopWMsgServer();
}
