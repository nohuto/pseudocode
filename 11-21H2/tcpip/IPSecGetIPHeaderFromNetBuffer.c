/*
 * XREFs of IPSecGetIPHeaderFromNetBuffer @ 0x1C024D8D4
 * Callers:
 *     IPSecGetIPHeaderFromNetBufferList @ 0x1C024D90C (IPSecGetIPHeaderFromNetBufferList.c)
 *     IPsecGetDontFragmentSettingOnFwdPath @ 0x1C024F7A4 (IPsecGetDontFragmentSettingOnFwdPath.c)
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x1C025080C (IpSecOutboundPktTunnelProcessingCommon.c)
 *     IPSecCalculateIPHeaderChecksumBeforeTunneling @ 0x1C025CDEC (IPSecCalculateIPHeaderChecksumBeforeTunneling.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall IPSecGetIPHeaderFromNetBuffer(struct _NET_BUFFER *a1, void *a2, int a3)
{
  bool v3; // zf
  ULONG v5; // edx

  v3 = a3 == 0;
  v5 = 20;
  if ( !v3 )
    v5 = 40;
  return NdisGetDataBuffer(a1, v5, a2, 4u, 0);
}
