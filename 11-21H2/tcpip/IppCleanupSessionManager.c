/*
 * XREFs of IppCleanupSessionManager @ 0x1C017BE70
 * Callers:
 *     <none>
 * Callees:
 *     IppUninitializeSessionState @ 0x1C006A8BC (IppUninitializeSessionState.c)
 */

void IppCleanupSessionManager()
{
  IppUninitializeSessionState((__int64)&IppSendDirectSessionState);
  IppUninitializeSessionState((__int64)&IcmpEchoRequestSessionState);
  IppUninitializeSessionState((__int64)&Ipv6pNdSessionState);
}
