/*
 * XREFs of IPSecGetMaxPacketLengthFromNBL
 * Callers:
 *     IPsecIsOutPktGoingToBeFragmented
 *     IPSecIsPacketFragmentation
 *     IpSecNLFramedPacketIndication
 *     IPsecOffloadFixupOutboundPadLengthForL4Xsum
 *     IPSecProcessNdisSendOffloadInfoV2
 *     IPSecSetupSendSessionInfo
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetMaxPacketLengthFromNBL(__int64 a1)
{
  __int64 *v1; // rdx
  __int64 result; // rax
  unsigned int v3; // ecx

  v1 = *(__int64 **)(a1 + 8);
  result = 0LL;
  while ( v1 )
  {
    v3 = *((_DWORD *)v1 + 6);
    v1 = (__int64 *)*v1;
    if ( v3 <= (unsigned int)result )
    {
      v3 = result;
    }
    result = v3;
  }
  return result;
}
