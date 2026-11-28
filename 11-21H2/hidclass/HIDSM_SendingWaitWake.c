/*
 * XREFs of HIDSM_SendingWaitWake @ 0x1C0021010
 * Callers:
 *     <none>
 * Callees:
 *     HidpFdoSendWaitWakeIrp @ 0x1C001F470 (HidpFdoSendWaitWakeIrp.c)
 */

__int64 __fastcall HIDSM_SendingWaitWake(__int64 a1)
{
  return HidpFdoSendWaitWakeIrp(*(char **)(a1 + 960));
}
