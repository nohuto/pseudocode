/*
 * XREFs of TcpCountSynRcvdRetryInPartition
 * Callers:
 *     TcpProcessExpiredSynTcbTimers
 *     TcpProcessExpiredTcbTimers
 *     TcpRepartitionSynTcbHashTable
 *     TcpRepartitionTcbHashTable
 * Callees:
 *     TcpPartitionDelay
 */

void __fastcall TcpCountSynRcvdRetryInPartition(__int64 a1)
{
  unsigned int v1; // r9d
  bool v2; // zf
  unsigned int v3; // r8d

  v1 = *(_DWORD *)(a1 + 152) + 1;
  v2 = *(_BYTE *)(a1 + 166) == 0;
  *(_DWORD *)(a1 + 152) = v1;
  if ( v2 )
  {
    v3 = *(_DWORD *)(a1 + 148);
    if ( v3 >= SynRcvdLimit && (v3 >= 3 * SynRcvdLimit || v1 >= (unsigned int)SynRcvdLimit >> 1) )
    {
      *(_BYTE *)(a1 + 165) = 1;
      TcpPartitionDelay(a1);
    }
  }
}
