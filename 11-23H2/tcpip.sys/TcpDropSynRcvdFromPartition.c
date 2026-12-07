/*
 * XREFs of TcpDropSynRcvdFromPartition
 * Callers:
 *     TcpRemoveTcb
 *     TcpRepartitionSynTcbHashTable
 *     TcpRepartitionTcbHashTable
 *     TcpShutdownSynTcb
 *     TcpShutdownTcb
 *     TcpTcbCarefulDatagram
 * Callees:
 *     TcpPartitionDelay
 */

void __fastcall TcpDropSynRcvdFromPartition(__int64 a1, char a2, char a3)
{
  unsigned int *v3; // r9
  unsigned int v4; // r8d
  bool v5; // zf

  v3 = (unsigned int *)(a1 + 152);
  if ( a2 )
  {
    --*v3;
  }
  if ( a3 )
  {
    --*(_DWORD *)(a1 + 156);
  }
  v4 = *(_DWORD *)(a1 + 148) - 1;
  v5 = *(_BYTE *)(a1 + 166) == 0;
  *(_DWORD *)(a1 + 148) = v4;
  if ( !v5
    && v4 < 2 * SynRcvdLimit
    && (v4 < (unsigned int)SynRcvdLimit >> 1 || *v3 < (unsigned int)(3 * SynRcvdLimit) >> 3) )
  {
    *(_BYTE *)(a1 + 165) = 1;
    TcpPartitionDelay(a1);
  }
}
