/*
 * XREFs of IpSecGetPacketInformation
 * Callers:
 *     IppPacketizeDatagrams
 *     IppTruncateTrailer
 *     IPSecIsPacketFragmentation
 * Callees:
 *     IPSecGetEspPadLength
 *     IpSecGetSecurityContext
 */

unsigned __int8 __fastcall IpSecGetPacketInformation(__int64 a1, unsigned int a2, unsigned __int8 *a3)
{
  __int64 SecurityContext; // rax
  unsigned __int8 result; // al
  __int64 v7; // r9

  SecurityContext = IpSecGetSecurityContext(a1);
  result = IPSecGetEspPadLength(a2, *(_DWORD *)(SecurityContext + 360));
  *a3 = result;
  *(_DWORD *)(v7 + 364) = result;
  return result;
}
