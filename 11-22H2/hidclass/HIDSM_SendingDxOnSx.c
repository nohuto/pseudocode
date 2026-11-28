/*
 * XREFs of HIDSM_SendingDxOnSx @ 0x1C0005C30
 * Callers:
 *     <none>
 * Callees:
 *     HidpFdoSendDxIrp @ 0x1C0005C54 (HidpFdoSendDxIrp.c)
 */

__int64 __fastcall HIDSM_SendingDxOnSx(__int64 a1)
{
  HidpFdoSendDxIrp(*(PVOID *)(a1 + 960));
  return 2013LL;
}
