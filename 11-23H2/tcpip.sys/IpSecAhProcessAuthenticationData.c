/*
 * XREFs of IpSecAhProcessAuthenticationData
 * Callers:
 *     IppAhProcessPacket
 * Callees:
 *     __security_check_cookie
 *     IPSecAhProcessDataInbound
 *     IPSecAhProcessDataOutbound
 *     IpSecGetSecurityContext
 *     memset
 *     WfpErrorToNtStatus
 */

__int64 __fastcall IpSecAhProcessAuthenticationData(__int64 a1, ULONG a2)
{
  unsigned int v4; // eax
  UCHAR v6[96]; // [rsp+20h] [rbp-78h] BYREF

  memset(v6, 0, sizeof(v6));
  if ( (*(_DWORD *)IpSecGetSecurityContext(a1) & 1) != 0 )
  {
    v4 = IPSecAhProcessDataInbound(a1, v6, a2);
  }
  else
  {
    v4 = IPSecAhProcessDataOutbound(a1, v6, a2);
  }
  return WfpErrorToNtStatus(v4);
}
