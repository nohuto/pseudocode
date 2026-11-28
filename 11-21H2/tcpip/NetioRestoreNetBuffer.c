/*
 * XREFs of NetioRestoreNetBuffer @ 0x1C007BEC0
 * Callers:
 *     IgmppCreateMulticastDiscoveryReport @ 0x1C0041040 (IgmppCreateMulticastDiscoveryReport.c)
 *     MldpCreateMulticastDiscoveryReport @ 0x1C0041220 (MldpCreateMulticastDiscoveryReport.c)
 *     TcpTcbSendDatagramsComplete @ 0x1C007B8A0 (TcpTcbSendDatagramsComplete.c)
 *     UdpSendMessagesDatagramsComplete @ 0x1C007BCF0 (UdpSendMessagesDatagramsComplete.c)
 *     NetioRestoreNetBufferList @ 0x1C00AA5EC (NetioRestoreNetBufferList.c)
 *     TcpUnsegmentTcbSend @ 0x1C013464C (TcpUnsegmentTcbSend.c)
 *     IppFreeCloneNetBufferListWithTrailer @ 0x1C017A460 (IppFreeCloneNetBufferListWithTrailer.c)
 *     IppFreeNetBufferListForEcho @ 0x1C019218C (IppFreeNetBufferListForEcho.c)
 *     FlpPostProcessWakePacketIndication @ 0x1C01B1AD8 (FlpPostProcessWakePacketIndication.c)
 *     FlpCompleteNdisNetBufferListChain @ 0x1C01B41E0 (FlpCompleteNdisNetBufferListChain.c)
 * Callees:
 *     <none>
 */

void __fastcall NetioRestoreNetBuffer(PNET_BUFFER NetBuffer)
{
  ULONG v1; // eax
  ULONG v3; // ecx
  ULONG v4; // edi
  bool v5; // zf
  ULONG v6; // edi
  PMDL v7; // rax
  PMDL MdlChain; // rcx

  v1 = HIDWORD(NetBuffer->ProtocolReserved[0]);
  v3 = (ULONG)NetBuffer->ProtocolReserved[0];
  v4 = NetBuffer->DataLength + NetBuffer->DataOffset - v3 - v1;
  v5 = LODWORD(NetBuffer->ProtocolReserved[1]) + v4 == 0;
  v6 = LODWORD(NetBuffer->ProtocolReserved[1]) + v4;
  LODWORD(NetBuffer->ProtocolReserved[1]) = 0;
  if ( !v5 )
  {
    do
    {
      MdlChain = NetBuffer->MdlChain;
      NetBuffer->MdlChain = MdlChain->Next;
      v6 -= MdlChain->ByteCount;
      NetioFreeMdl(MdlChain);
    }
    while ( v6 );
    v1 = HIDWORD(NetBuffer->ProtocolReserved[0]);
    v3 = (ULONG)NetBuffer->ProtocolReserved[0];
  }
  NetBuffer->DataLength = v1;
  v7 = NetBuffer->MdlChain;
  NetBuffer->DataOffset = v3;
  NetBuffer->Link.Region = (ULONGLONG)v7;
  NetBuffer->CurrentMdlOffset = v3;
  if ( v7 )
  {
    if ( v3 > v7->ByteCount )
      NdisAdjustNetBufferCurrentMdl(NetBuffer);
  }
}
