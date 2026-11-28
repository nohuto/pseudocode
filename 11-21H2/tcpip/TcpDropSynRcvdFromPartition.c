/*
 * XREFs of TcpDropSynRcvdFromPartition @ 0x1C009720C
 * Callers:
 *     TcpCreateTimeWaitTcb @ 0x1C00666D8 (TcpCreateTimeWaitTcb.c)
 *     TcpShutdownTcb @ 0x1C0074510 (TcpShutdownTcb.c)
 *     TcpTcbCarefulDatagram @ 0x1C0076140 (TcpTcbCarefulDatagram.c)
 *     TcpShutdownSynTcb @ 0x1C0096F20 (TcpShutdownSynTcb.c)
 *     TcpRemoveTcb @ 0x1C0137904 (TcpRemoveTcb.c)
 *     TcpRepartitionSynTcbHashTable @ 0x1C013E164 (TcpRepartitionSynTcbHashTable.c)
 *     TcpRepartitionTcbHashTable @ 0x1C013E2BC (TcpRepartitionTcbHashTable.c)
 * Callees:
 *     TcpPartitionDelay @ 0x1C013BF28 (TcpPartitionDelay.c)
 */

__int64 __fastcall TcpDropSynRcvdFromPartition(__int64 a1, char a2, char a3)
{
  __int64 result; // rax
  unsigned int v4; // r8d
  bool v5; // zf

  result = 0xFFFFFFFFLL;
  if ( a2 )
    --*(_DWORD *)(a1 + 152);
  if ( a3 )
    --*(_DWORD *)(a1 + 156);
  v4 = *(_DWORD *)(a1 + 148) - 1;
  v5 = *(_BYTE *)(a1 + 166) == 0;
  *(_DWORD *)(a1 + 148) = v4;
  if ( !v5 )
  {
    result = (unsigned int)(2 * SynRcvdLimit);
    if ( v4 < (unsigned int)result )
    {
      if ( v4 < (unsigned int)SynRcvdLimit >> 1
        || (result = (unsigned int)(3 * SynRcvdLimit) >> 3, *(_DWORD *)(a1 + 152) < (unsigned int)result) )
      {
        *(_BYTE *)(a1 + 165) = 1;
        return TcpPartitionDelay(a1);
      }
    }
  }
  return result;
}
