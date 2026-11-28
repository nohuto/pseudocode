/*
 * XREFs of HIDSM_WaitingForWaitWake @ 0x1C00211A0
 * Callers:
 *     <none>
 * Callees:
 *     HidpFdoCancelWaitWakeIrp @ 0x1C001F054 (HidpFdoCancelWaitWakeIrp.c)
 */

__int64 __fastcall HIDSM_WaitingForWaitWake(__int64 a1)
{
  HidpFdoCancelWaitWakeIrp(*(_QWORD *)(a1 + 960));
  return 1000LL;
}
