/*
 * XREFs of NetioRestoreNetBuffer
 * Callers:
 *     FlpCompleteNdisNetBufferListChain
 *     FlpPostProcessWakePacketIndication
 *     IgmppCreateMulticastDiscoveryReport
 *     IppFreeCloneNetBufferListWithTrailer
 *     IppFreeNetBufferListForEcho
 *     MldpCreateMulticastDiscoveryReport
 *     NetioRestoreNetBufferList
 *     TcpUnsegmentTcbSend
 *     UdpSendMessagesDatagramsComplete
 * Callees:
 *     <none>
 */

void __fastcall NetioRestoreNetBuffer(PNET_BUFFER NetBuffer)
{
  ULONG v2; // edi
  bool v3; // zf
  ULONG v4; // edi
  MDL *v5; // rcx
  ULONG v6; // eax
  MDL *MdlChain; // rcx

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
      NetioFreeMdl();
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
    {
      NdisAdjustNetBufferCurrentMdl(NetBuffer);
    }
  }
}
