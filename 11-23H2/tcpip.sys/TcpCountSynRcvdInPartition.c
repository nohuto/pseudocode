/*
 * XREFs of TcpCountSynRcvdInPartition
 * Callers:
 *     TcpInsertSynTcb
 *     TcpInsertTcb
 *     TcpRepartitionSynTcbHashTable
 *     TcpRepartitionTcbHashTable
 *     TcpReplaceTimeWaitTcbWithSynTcb
 *     TcpReplaceTimeWaitTcbWithTcb
 * Callees:
 *     TcpPartitionDelay
 */

void __fastcall TcpCountSynRcvdInPartition(__int64 a1, char a2)
{
  unsigned int v2; // r8d

  v2 = *(_DWORD *)(a1 + 148) + 1;
  *(_DWORD *)(a1 + 148) = v2;
  if ( a2 )
  {
    ++*(_DWORD *)(a1 + 156);
  }
  if ( !*(_BYTE *)(a1 + 166)
    && v2 >= SynRcvdLimit
    && (v2 >= 3 * SynRcvdLimit || *(_DWORD *)(a1 + 152) >= (unsigned int)SynRcvdLimit >> 1) )
  {
    *(_BYTE *)(a1 + 165) = 1;
    TcpPartitionDelay(a1);
  }
}
