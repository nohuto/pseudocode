/*
 * XREFs of TcpCountSynRcvdInPartition @ 0x1C008EA00
 * Callers:
 *     TcpInsertTcb @ 0x1C002EA40 (TcpInsertTcb.c)
 *     TcpInsertSynTcb @ 0x1C008E79C (TcpInsertSynTcb.c)
 *     TcpRepartitionSynTcbHashTable @ 0x1C014DF0C (TcpRepartitionSynTcbHashTable.c)
 *     TcpRepartitionTcbHashTable @ 0x1C014E064 (TcpRepartitionTcbHashTable.c)
 *     TcpReplaceTimeWaitTcbWithSynTcb @ 0x1C014F760 (TcpReplaceTimeWaitTcbWithSynTcb.c)
 *     TcpReplaceTimeWaitTcbWithTcb @ 0x1C014F8A8 (TcpReplaceTimeWaitTcbWithTcb.c)
 * Callees:
 *     TcpPartitionDelay @ 0x1C0153B44 (TcpPartitionDelay.c)
 */

__int64 __fastcall TcpCountSynRcvdInPartition(__int64 a1, char a2)
{
  unsigned int v2; // r8d
  __int64 result; // rax

  v2 = *(_DWORD *)(a1 + 148) + 1;
  *(_DWORD *)(a1 + 148) = v2;
  if ( a2 )
    ++*(_DWORD *)(a1 + 156);
  if ( !*(_BYTE *)(a1 + 166) && v2 >= SynRcvdLimit )
  {
    result = (unsigned int)(3 * SynRcvdLimit);
    if ( v2 >= (unsigned int)result || *(_DWORD *)(a1 + 152) >= (unsigned int)SynRcvdLimit >> 1 )
    {
      *(_BYTE *)(a1 + 165) = 1;
      return TcpPartitionDelay(a1);
    }
  }
  return result;
}
