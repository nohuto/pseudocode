/*
 * XREFs of IPSecGetIPHeaderFromNetBuffer
 * Callers:
 *     IPSecCalculateIPHeaderChecksumBeforeTunneling
 *     IPsecGetDontFragmentSettingOnFwdPath
 *     IPSecGetIPHeaderFromNetBufferList
 *     IpSecOutboundPktTunnelProcessingCommon
 * Callees:
 *     <none>
 */

PVOID __fastcall IPSecGetIPHeaderFromNetBuffer(_NET_BUFFER *a1, void *a2, int a3)
{
  bool v3; // zf
  ULONG v5; // edx

  v3 = a3 == 0;
  v5 = 20;
  if ( !v3 )
  {
    v5 = 40;
  }
  return NdisGetDataBuffer(a1, v5, a2, 4u, 0);
}
