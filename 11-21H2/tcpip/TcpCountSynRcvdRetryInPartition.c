/*
 * XREFs of TcpCountSynRcvdRetryInPartition @ 0x1C00B4C68
 * Callers:
 *     TcpProcessExpiredSynTcbTimers @ 0x1C0030C00 (TcpProcessExpiredSynTcbTimers.c)
 *     TcpProcessExpiredTcbTimers @ 0x1C0030CF0 (TcpProcessExpiredTcbTimers.c)
 *     TcpRepartitionSynTcbHashTable @ 0x1C013E164 (TcpRepartitionSynTcbHashTable.c)
 *     TcpRepartitionTcbHashTable @ 0x1C013E2BC (TcpRepartitionTcbHashTable.c)
 * Callees:
 *     TcpPartitionDelay @ 0x1C013BF28 (TcpPartitionDelay.c)
 */

__int64 __fastcall TcpCountSynRcvdRetryInPartition(__int64 a1)
{
  unsigned int v1; // r9d
  bool v2; // zf
  unsigned int v3; // r8d
  __int64 result; // rax

  v1 = *(_DWORD *)(a1 + 152) + 1;
  v2 = *(_BYTE *)(a1 + 166) == 0;
  *(_DWORD *)(a1 + 152) = v1;
  if ( v2 )
  {
    v3 = *(_DWORD *)(a1 + 148);
    if ( v3 >= SynRcvdLimit )
    {
      result = (unsigned int)(3 * SynRcvdLimit);
      if ( v3 >= (unsigned int)result || v1 >= (unsigned int)SynRcvdLimit >> 1 )
      {
        *(_BYTE *)(a1 + 165) = 1;
        return TcpPartitionDelay(a1);
      }
    }
  }
  return result;
}
