/*
 * XREFs of IPSecCleanupRecvTunnelDatagramContext @ 0x1C01AA0E8
 * Callers:
 *     IPSecRecvTunnelDatagramBatched @ 0x1C01AA640 (IPSecRecvTunnelDatagramBatched.c)
 *     IPsecAddRecvPacketToTunnelPacketQueue @ 0x1C01AA808 (IPsecAddRecvPacketToTunnelPacketQueue.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecCleanupRecvTunnelDatagramContext(_QWORD *Entry, __int64 a2)
{
  __int64 v3; // rcx

  v3 = Entry[1];
  if ( v3 )
  {
    LOBYTE(a2) = 1;
    NetioDereferenceNetBufferList(v3, a2);
  }
  ExFreeToNPagedLookasideList(&stru_1C0224E80, Entry);
}
