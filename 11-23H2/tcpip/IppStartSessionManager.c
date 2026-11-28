/*
 * XREFs of IppStartSessionManager @ 0x1C00CA8B0
 * Callers:
 *     <none>
 * Callees:
 *     IppInitializeSessionState @ 0x1C00CA978 (IppInitializeSessionState.c)
 */

__int64 IppStartSessionManager()
{
  IppInitializeSessionState(&IppSendDirectSessionState);
  dword_1C021EB08 = 16711935;
  IppInitializeSessionState(IcmpEchoRequestSessionState);
  byte_1C021E1AD |= 4u;
  IppInitializeSessionState(&Ipv6pNdSessionState);
  dword_1C021E068 = 16711935;
  _InterlockedExchangeAdd(&IpModuleStatus, 1u);
  return 0LL;
}
