/*
 * XREFs of ?WMsgClntTerminate@@YAKXZ @ 0x140033F5C
 * Callers:
 *     WinMain @ 0x14000DDE0 (WinMain.c)
 * Callees:
 *     StopWMsgServer @ 0x140034144 (StopWMsgServer.c)
 */

__int64 WMsgClntTerminate(void)
{
  return StopWMsgServer();
}
