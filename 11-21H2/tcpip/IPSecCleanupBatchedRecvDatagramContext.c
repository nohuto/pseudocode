/*
 * XREFs of IPSecCleanupBatchedRecvDatagramContext @ 0x1C019467C
 * Callers:
 *     IPSecRecvPacketBatched @ 0x1C0194DA0 (IPSecRecvPacketBatched.c)
 *     IPsecAddRecvPacketToBatchingQueue @ 0x1C0194FC0 (IPsecAddRecvPacketToBatchingQueue.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C016C500 (ExFreeToNPagedLookasideList.c)
 */

void __fastcall IPSecCleanupBatchedRecvDatagramContext(_QWORD *Entry, __int64 a2)
{
  __int64 v3; // rcx

  v3 = Entry[1];
  if ( v3 )
  {
    LOBYTE(a2) = 1;
    NetioDereferenceNetBufferList(v3, a2);
  }
  ExFreeToNPagedLookasideList(&Lookaside, Entry);
}
