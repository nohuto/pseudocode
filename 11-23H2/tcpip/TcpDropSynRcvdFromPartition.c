/*
 * XREFs of TcpDropSynRcvdFromPartition @ 0x1C008D5C8
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C000EE60 (TcpTcbCarefulDatagram.c)
 *     TcpShutdownTcb @ 0x1C0011580 (TcpShutdownTcb.c)
 *     TcpRemoveTcb @ 0x1C004B88C (TcpRemoveTcb.c)
 *     TcpShutdownSynTcb @ 0x1C008D4FC (TcpShutdownSynTcb.c)
 *     TcpRepartitionSynTcbHashTable @ 0x1C014DF0C (TcpRepartitionSynTcbHashTable.c)
 *     TcpRepartitionTcbHashTable @ 0x1C014E064 (TcpRepartitionTcbHashTable.c)
 * Callees:
 *     TcpPartitionDelay @ 0x1C0153B44 (TcpPartitionDelay.c)
 */

__int64 __fastcall TcpDropSynRcvdFromPartition(__int64 a1, char a2, char a3)
{
  _DWORD *v3; // r9
  unsigned int v4; // r8d
  bool v5; // zf
  __int64 result; // rax

  v3 = (_DWORD *)(a1 + 152);
  if ( a2 )
    --*v3;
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
        || (result = (unsigned int)(3 * SynRcvdLimit) >> 3, *v3 < (unsigned int)result) )
      {
        *(_BYTE *)(a1 + 165) = 1;
        return TcpPartitionDelay(a1);
      }
    }
  }
  return result;
}
