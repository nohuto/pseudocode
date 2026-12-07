/*
 * XREFs of IppStartSessionManager
 * Callers:
 *     <none>
 * Callees:
 *     IppInitializeSessionState
 */

__int64 IppStartSessionManager()
{
  IppInitializeSessionState((__int64)&IppSendDirectSessionState);
  dword_1C021EB08 = 16711935;
  IppInitializeSessionState((__int64)IcmpEchoRequestSessionState);
  byte_1C021E1AD |= 4u;
  IppInitializeSessionState((__int64)&Ipv6pNdSessionState);
  dword_1C021E068 = 16711935;
  _InterlockedExchangeAdd(&IpModuleStatus, 1u);
  return 0LL;
}
