/*
 * XREFs of TcpCanAssassinateTimeWaitTcb @ 0x1C014F32C
 * Callers:
 *     TcpInsertTcb @ 0x1C002EA40 (TcpInsertTcb.c)
 *     TcpInsertSynTcb @ 0x1C008E79C (TcpInsertSynTcb.c)
 * Callees:
 *     <none>
 */

char __fastcall TcpCanAssassinateTimeWaitTcb(__int64 a1, int a2, _DWORD *a3)
{
  if ( a2 - *(_DWORD *)(a1 + 112) < 0 )
    return 0;
  *a3 = *(_DWORD *)(a1 + 116) + 128000;
  return 1;
}
