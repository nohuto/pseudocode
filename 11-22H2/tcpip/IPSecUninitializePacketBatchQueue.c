/*
 * XREFs of IPSecUninitializePacketBatchQueue @ 0x1C01A58FC
 * Callers:
 *     IPSecInsertPacketToPacketBatchQueue @ 0x1C01A5768 (IPSecInsertPacketToPacketBatchQueue.c)
 *     IPSecDestroySa @ 0x1C025C3FC (IPSecDestroySa.c)
 * Callees:
 *     LwUninitializeQueue @ 0x1C0160D40 (LwUninitializeQueue.c)
 */

void __fastcall IPSecUninitializePacketBatchQueue(__int64 a1)
{
  __int64 v1; // rbx

  v1 = *(_QWORD *)(a1 + 976);
  LwUninitializeQueue(*(_BYTE **)v1);
  *(_DWORD *)(v1 + 12) = 1;
  *(_QWORD *)(a1 + 976) = 0LL;
}
