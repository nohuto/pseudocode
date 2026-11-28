/*
 * XREFs of NetioRestoreNetBuffer @ 0x1C007ADC0
 * Callers:
 *     UdpSendMessagesDatagramsComplete @ 0x1C007ABB0 (UdpSendMessagesDatagramsComplete.c)
 *     NetioRestoreNetBufferList @ 0x1C00A3058 (NetioRestoreNetBufferList.c)
 *     MldpCreateMulticastDiscoveryReport @ 0x1C00ABDE0 (MldpCreateMulticastDiscoveryReport.c)
 *     IgmppCreateMulticastDiscoveryReport @ 0x1C00AC2C0 (IgmppCreateMulticastDiscoveryReport.c)
 *     IppFreeNetBufferListForEcho @ 0x1C00BABFC (IppFreeNetBufferListForEcho.c)
 *     TcpUnsegmentTcbSend @ 0x1C0147468 (TcpUnsegmentTcbSend.c)
 *     IppFreeCloneNetBufferListWithTrailer @ 0x1C0188B80 (IppFreeCloneNetBufferListWithTrailer.c)
 *     FlpPostProcessWakePacketIndication @ 0x1C01BD300 (FlpPostProcessWakePacketIndication.c)
 *     FlpCompleteNdisNetBufferListChain @ 0x1C01BFAC0 (FlpCompleteNdisNetBufferListChain.c)
 * Callees:
 *     <none>
 */

void __fastcall NetioRestoreNetBuffer(PNET_BUFFER NetBuffer)
{
  ULONG v2; // edi
  bool v3; // zf
  ULONG v4; // edi
  PMDL v5; // rcx
  ULONG v6; // eax
  PMDL MdlChain; // rcx

  v2 = NetBuffer->DataLength
     + NetBuffer->DataOffset
     - HIDWORD(NetBuffer->ProtocolReserved[0])
     - LODWORD(NetBuffer->ProtocolReserved[0]);
  v3 = LODWORD(NetBuffer->ProtocolReserved[1]) + v2 == 0;
  v4 = LODWORD(NetBuffer->ProtocolReserved[1]) + v2;
  LODWORD(NetBuffer->ProtocolReserved[1]) = 0;
  if ( !v3 )
  {
    do
    {
      MdlChain = NetBuffer->MdlChain;
      NetBuffer->MdlChain = MdlChain->Next;
      v4 -= MdlChain->ByteCount;
      NetioFreeMdl(MdlChain);
    }
    while ( v4 );
  }
  v5 = NetBuffer->MdlChain;
  NetBuffer->DataLength = HIDWORD(NetBuffer->ProtocolReserved[0]);
  v6 = (ULONG)NetBuffer->ProtocolReserved[0];
  NetBuffer->DataOffset = v6;
  NetBuffer->Link.Region = (ULONGLONG)v5;
  NetBuffer->CurrentMdlOffset = v6;
  if ( v5 )
  {
    if ( v6 > v5->ByteCount )
      NdisAdjustNetBufferCurrentMdl(NetBuffer);
  }
}
