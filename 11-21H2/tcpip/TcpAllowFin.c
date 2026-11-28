/*
 * XREFs of TcpAllowFin @ 0x1C00CCB2C
 * Callers:
 *     TcpInjectFin @ 0x1C013AD7C (TcpInjectFin.c)
 * Callees:
 *     TcpDeliverFinToClient @ 0x1C006458C (TcpDeliverFinToClient.c)
 *     TcpAcceptFin @ 0x1C00646E8 (TcpAcceptFin.c)
 *     TcpTotalAvailableTcbInput @ 0x1C008C8B8 (TcpTotalAvailableTcbInput.c)
 *     TcpTotalInOrderTcbInput @ 0x1C00CCB7A (TcpTotalInOrderTcbInput.c)
 */

void __fastcall TcpAllowFin(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdx
  _DWORD *v6; // rcx
  KSPIN_LOCK *v7; // rcx

  if ( !TcpTotalInOrderTcbInput(a1, a2, a3, a4) )
  {
    if ( (v6[29] & 0x80u) == 0 )
      TcpAcceptFin(v6, v5);
    if ( (*(_BYTE *)(a1 + 120) & 2) == 0 && !TcpTotalAvailableTcbInput(a1) && (*(_DWORD *)(a1 + 116) & 0x100) == 0 )
      TcpDeliverFinToClient(v7);
  }
}
