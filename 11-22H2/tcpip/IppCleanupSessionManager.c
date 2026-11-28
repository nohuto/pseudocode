/*
 * XREFs of IppCleanupSessionManager @ 0x1C01896A0
 * Callers:
 *     <none>
 * Callees:
 *     IppUninitializeSessionState @ 0x1C004FED4 (IppUninitializeSessionState.c)
 */

void IppCleanupSessionManager()
{
  IppUninitializeSessionState((__int64)&IppSendDirectSessionState);
  IppUninitializeSessionState((__int64)IcmpEchoRequestSessionState);
  IppUninitializeSessionState((__int64)&Ipv6pNdSessionState);
}
