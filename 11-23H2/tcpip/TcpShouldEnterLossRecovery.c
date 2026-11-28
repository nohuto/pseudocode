/*
 * XREFs of TcpShouldEnterLossRecovery @ 0x1C014715C
 * Callers:
 *     TcpRackTimeout @ 0x1C0146DD4 (TcpRackTimeout.c)
 * Callees:
 *     <none>
 */

char __fastcall TcpShouldEnterLossRecovery(__int64 a1)
{
  char v1; // dl

  v1 = 1;
  if ( (*(_DWORD *)(a1 + 816) & 0x10000000) == 0
    && ((*(_BYTE *)(a1 + 1008) & 8) != 0 || (*(_DWORD *)(a1 + 120) & 0x3FC00) != 0xC00) )
  {
    return 0;
  }
  return v1;
}
