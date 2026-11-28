/*
 * XREFs of IpSecAhProcessAuthenticationData @ 0x1C0266BEC
 * Callers:
 *     IppAhProcessPacket @ 0x1C019F1E8 (IppAhProcessPacket.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C005CCC0 (IpSecGetSecurityContext.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     WfpErrorToNtStatus @ 0x1C00DF4C6 (WfpErrorToNtStatus.c)
 *     IPSecAhProcessDataInbound @ 0x1C02663A4 (IPSecAhProcessDataInbound.c)
 *     IPSecAhProcessDataOutbound @ 0x1C0266470 (IPSecAhProcessDataOutbound.c)
 */

__int64 __fastcall IpSecAhProcessAuthenticationData(__int64 a1, unsigned int a2)
{
  unsigned int v4; // eax
  _BYTE v6[96]; // [rsp+20h] [rbp-78h] BYREF

  memset(v6, 0, sizeof(v6));
  if ( (*(_DWORD *)IpSecGetSecurityContext(a1) & 1) != 0 )
    v4 = IPSecAhProcessDataInbound(a1, (__int64)v6, a2);
  else
    v4 = IPSecAhProcessDataOutbound(a1, (__int64)v6, a2);
  return WfpErrorToNtStatus(v4);
}
