/*
 * XREFs of WfpBufferCopy
 * Callers:
 *     IPSecAddOutboundSa
 *     IPsecCopyAndOptionalRefIPsecIdInternal
 *     IPSecCopyKeyModuleBlob
 *     IPSecCreateLarvalInboundSa
 *     IPsecUpdateFwdStateTokenInfo
 *     ProcessInboundTransportLayerClassify
 *     ProcessOutboundTransportLayerClassify
 *     TlShimDirectClassify
 *     WfpAleCopySecurityRealmIdFromEndpoint
 *     WfpAleDuplicateAleIpsecContext
 *     WfpTlShimInspectRecvTcpDatagram
 *     WfpTlShimInspectSendTcpDatagram
 * Callees:
 *     memmove
 *     WfpPoolAllocNonPaged
 *     WfpReportError
 */

__int64 __fastcall WfpBufferCopy(void *Src, SIZE_T NumberOfBytes, ULONG Tag, void **a4)
{
  __int64 v4; // rbx
  __int64 v8; // rax

  v4 = 0LL;
  *a4 = 0LL;
  if ( NumberOfBytes )
  {
    v8 = WfpPoolAllocNonPaged(NumberOfBytes, Tag, a4);
    v4 = v8;
    if ( v8 )
    {
      WfpReportError(v8, "WfpBufferCopy");
    }
    else
    {
      memmove(*a4, Src, NumberOfBytes);
    }
  }
  return v4;
}
