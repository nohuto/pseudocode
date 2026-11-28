/*
 * XREFs of IppStartSessionManager @ 0x1C00C9F80
 * Callers:
 *     <none>
 * Callees:
 *     IppInitializeSessionState @ 0x1C00CA048 (IppInitializeSessionState.c)
 */

__int64 IppStartSessionManager()
{
  IppInitializeSessionState(&IppSendDirectSessionState);
  dword_1C021DB48 = 16711935;
  IppInitializeSessionState(IcmpEchoRequestSessionState);
  byte_1C021D1CD |= 4u;
  IppInitializeSessionState(&Ipv6pNdSessionState);
  dword_1C021D068 = 16711935;
  _InterlockedExchangeAdd(&IpModuleStatus, 1u);
  return 0LL;
}
