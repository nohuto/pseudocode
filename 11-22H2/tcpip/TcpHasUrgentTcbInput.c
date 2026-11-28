/*
 * XREFs of TcpHasUrgentTcbInput @ 0x1C01535A4
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C0002540 (TcpSetSockOptTcb.c)
 * Callees:
 *     <none>
 */

bool __fastcall TcpHasUrgentTcbInput(__int64 a1)
{
  bool result; // al
  __int64 v2; // rdx

  if ( (*(_DWORD *)(a1 + 120) & 0x40) != 0 || (*(_DWORD *)(a1 + 116) & 0x4400000) != 0 )
    return 1;
  if ( (*(_BYTE *)(a1 + 802) & 8) != 0 )
    return *(_QWORD *)(a1 + 624) != a1 + 600;
  v2 = *(_QWORD *)(a1 + 664);
  result = 0;
  if ( v2 )
  {
    if ( *(_QWORD *)(v2 + 24) )
      return 1;
  }
  return result;
}
