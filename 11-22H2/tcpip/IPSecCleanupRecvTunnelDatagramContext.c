/*
 * XREFs of IPSecCleanupRecvTunnelDatagramContext @ 0x1C01A9238
 * Callers:
 *     IPSecRecvTunnelDatagramBatched @ 0x1C01A9790 (IPSecRecvTunnelDatagramBatched.c)
 *     IPsecAddRecvPacketToTunnelPacketQueue @ 0x1C01A9958 (IPsecAddRecvPacketToTunnelPacketQueue.c)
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
  ExFreeToNPagedLookasideList(&stru_1C0223E80, Entry);
}
