/*
 * XREFs of RtlStartTimerWheelEntryTimer @ 0x1C0066550
 * Callers:
 *     IppStartPhysicalInterfaceRequestTimer @ 0x1C00664A4 (IppStartPhysicalInterfaceRequestTimer.c)
 *     TcpTcbCarefulDatagram @ 0x1C0076140 (TcpTcbCarefulDatagram.c)
 *     TcpStartTimerSynTcb @ 0x1C0097594 (TcpStartTimerSynTcb.c)
 *     IppStartEchoRequestTimer @ 0x1C00D089E (IppStartEchoRequestTimer.c)
 * Callees:
 *     <none>
 */

bool __fastcall RtlStartTimerWheelEntryTimer(__int64 a1, unsigned __int16 a2, int a3)
{
  int v3; // r9d
  int v4; // eax

  v3 = 1;
  if ( a3 )
    v3 = a3;
  *(_DWORD *)(a1 + 4LL * a2 + 20) = v3;
  v4 = *(_DWORD *)(a1 + 16);
  return !v4 || v3 - v4 < 0;
}
