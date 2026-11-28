/*
 * XREFs of TcpHasUrgentTcbInput @ 0x1C0141D1C
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C00429C0 (TcpSetSockOptTcb.c)
 * Callees:
 *     <none>
 */

bool __fastcall TcpHasUrgentTcbInput(__int64 a1)
{
  bool result; // al
  __int64 v2; // rdx

  if ( *(char *)(a1 + 120) < 0 || (*(_DWORD *)(a1 + 116) & 0x4400000) != 0 )
    return 1;
  if ( (*(_BYTE *)(a1 + 698) & 8) != 0 )
    return *(_QWORD *)(a1 + 520) != a1 + 496;
  v2 = *(_QWORD *)(a1 + 560);
  result = 0;
  if ( v2 )
  {
    if ( *(_QWORD *)(v2 + 24) )
      return 1;
  }
  return result;
}
