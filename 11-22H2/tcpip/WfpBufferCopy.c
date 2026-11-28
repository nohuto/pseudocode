/*
 * XREFs of WfpBufferCopy @ 0x1C017C180
 * Callers:
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C0056DA0 (WfpTlShimInspectRecvTcpDatagram.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C00AEFC8 (WfpTlShimInspectSendTcpDatagram.c)
 *     TlShimDirectClassify @ 0x1C00AF5A0 (TlShimDirectClassify.c)
 *     WfpAleCopySecurityRealmIdFromEndpoint @ 0x1C00B0AB4 (WfpAleCopySecurityRealmIdFromEndpoint.c)
 *     ProcessOutboundTransportLayerClassify @ 0x1C00B68A0 (ProcessOutboundTransportLayerClassify.c)
 *     ProcessInboundTransportLayerClassify @ 0x1C00B6E58 (ProcessInboundTransportLayerClassify.c)
 *     WfpAleDuplicateAleIpsecContext @ 0x1C0163184 (WfpAleDuplicateAleIpsecContext.c)
 *     IPSecAddOutboundSa @ 0x1C025B5B0 (IPSecAddOutboundSa.c)
 *     IPSecCreateLarvalInboundSa @ 0x1C025BE2C (IPSecCreateLarvalInboundSa.c)
 *     IPsecCopyAndOptionalRefIPsecIdInternal @ 0x1C025DFC4 (IPsecCopyAndOptionalRefIPsecIdInternal.c)
 *     IPsecUpdateFwdStateTokenInfo @ 0x1C0269B5C (IPsecUpdateFwdStateTokenInfo.c)
 *     IPSecCopyKeyModuleBlob @ 0x1C026AAE8 (IPSecCopyKeyModuleBlob.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0056974 (WfpPoolAllocNonPaged.c)
 *     WfpReportError @ 0x1C00C08EC (WfpReportError.c)
 *     memmove @ 0x1C00D4100 (memmove.c)
 */

__int64 __fastcall WfpBufferCopy(void *Src, size_t Size, unsigned int a3, __int64 *a4)
{
  __int64 v4; // rbx
  __int64 v8; // rax

  v4 = 0LL;
  *a4 = 0LL;
  if ( Size )
  {
    v8 = WfpPoolAllocNonPaged(Size, a3, a4);
    v4 = v8;
    if ( v8 )
      WfpReportError(v8, (int)"WfpBufferCopy");
    else
      memmove((void *)*a4, Src, Size);
  }
  return v4;
}
