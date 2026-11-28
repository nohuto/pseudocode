/*
 * XREFs of HIDSM_SendingDxWithWakeOnSx @ 0x1C0014370
 * Callers:
 *     <none>
 * Callees:
 *     HidpFdoSendDxIrp @ 0x1C0005C54 (HidpFdoSendDxIrp.c)
 */

__int64 __fastcall HIDSM_SendingDxWithWakeOnSx(__int64 a1)
{
  HidpFdoSendDxIrp(*(POWER_STATE **)(a1 + 960));
  return 2013LL;
}
