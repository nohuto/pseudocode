/*
 * XREFs of HIDSM_CheckingIfNeedToBeArmedForWakeOnSx @ 0x1C0003C70
 * Callers:
 *     <none>
 * Callees:
 *     HidpFdoShouldDeviceBeArmedForWakeForSx @ 0x1C0003C90 (HidpFdoShouldDeviceBeArmedForWakeForSx.c)
 */

__int64 __fastcall HIDSM_CheckingIfNeedToBeArmedForWakeOnSx(__int64 a1)
{
  return HidpFdoShouldDeviceBeArmedForWakeForSx(*(_QWORD *)(a1 + 960));
}
