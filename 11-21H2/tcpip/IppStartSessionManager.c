/*
 * XREFs of IppStartSessionManager @ 0x1C00C5EE0
 * Callers:
 *     <none>
 * Callees:
 *     IppInitializeSessionState @ 0x1C00AF814 (IppInitializeSessionState.c)
 */

__int64 IppStartSessionManager()
{
  IppInitializeSessionState((__int64)&IppSendDirectSessionState);
  dword_1C02153E8 = 16711935;
  IppInitializeSessionState((__int64)&IcmpEchoRequestSessionState);
  byte_1C0214A6D |= 4u;
  IppInitializeSessionState((__int64)&Ipv6pNdSessionState);
  dword_1C0214928 = 16711935;
  _InterlockedExchangeAdd(&IpModuleStatus, 1u);
  return 0LL;
}
