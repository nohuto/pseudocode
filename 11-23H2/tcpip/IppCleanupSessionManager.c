/*
 * XREFs of IppCleanupSessionManager @ 0x1C018A400
 * Callers:
 *     <none>
 * Callees:
 *     IppUninitializeSessionState @ 0x1C0050664 (IppUninitializeSessionState.c)
 */

void IppCleanupSessionManager()
{
  IppUninitializeSessionState((__int64)&IppSendDirectSessionState);
  IppUninitializeSessionState((__int64)IcmpEchoRequestSessionState);
  IppUninitializeSessionState((__int64)&Ipv6pNdSessionState);
}
