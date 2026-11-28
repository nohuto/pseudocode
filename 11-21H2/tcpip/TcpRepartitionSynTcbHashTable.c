/*
 * XREFs of TcpRepartitionSynTcbHashTable @ 0x1C013E164
 * Callers:
 *     TcpRepartitionState @ 0x1C00B73CC (TcpRepartitionState.c)
 * Callees:
 *     TcpDropSynRcvdFromPartition @ 0x1C009720C (TcpDropSynRcvdFromPartition.c)
 *     TcpCountSynRcvdInPartition @ 0x1C0097AF8 (TcpCountSynRcvdInPartition.c)
 *     TcpCountSynRcvdRetryInPartition @ 0x1C00B4C68 (TcpCountSynRcvdRetryInPartition.c)
 */

void __fastcall TcpRepartitionSynTcbHashTable(unsigned __int16 a1, char a2)
{
  __int64 v3; // rsi
  _RTL_DYNAMIC_HASH_TABLE *v4; // rdi
  _RTL_DYNAMIC_HASH_TABLE *v5; // rdi
  _QWORD *v6; // rbp
  _RTL_DYNAMIC_HASH_TABLE *v7; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v8; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v9; // rbx
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+20h] [rbp-38h] BYREF

  memset(&Enumerator, 0, sizeof(Enumerator));
  v3 = 192LL * a1;
  if ( a2 )
    v4 = *(_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + v3 + 16);
  else
    v4 = *(_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + v3 + 8);
  v5 = v4 + 3;
  RtlInitEnumerationHashTable(v5, &Enumerator);
  while ( 1 )
  {
    v8 = RtlEnumerateEntryHashTable(v5, &Enumerator);
    v9 = v8;
    if ( !v8 )
      break;
    v6 = (char *)PartitionTable + 192 * (v8->Signature % (unsigned __int16)PartitionCount);
    if ( v6 != (_QWORD *)((char *)PartitionTable + v3) )
    {
      if ( !a2 )
      {
        TcpDropSynRcvdFromPartition((__int64)PartitionTable + v3, BYTE3(v8[5].Linkage.Flink) & 1, 0);
        TcpCountSynRcvdInPartition((__int64)v6, 0);
        if ( (BYTE3(v9[5].Linkage.Flink) & 1) != 0 )
          TcpCountSynRcvdRetryInPartition((__int64)v6);
      }
      RtlRemoveEntryHashTable(v5, v9, 0LL);
      if ( a2 )
        v7 = (_RTL_DYNAMIC_HASH_TABLE *)v6[2];
      else
        v7 = (_RTL_DYNAMIC_HASH_TABLE *)v6[1];
      RtlInsertEntryHashTable(v7 + 3, v9, v9->Signature, 0LL);
    }
  }
  RtlEndEnumerationHashTable(v5, &Enumerator);
}
