/*
 * XREFs of Interrupter_SetSecondaryInterrupterCount
 * Callers:
 *     Controller_WdfEvtDeviceFilterRemoveResourceRequirements
 *     Interrupter_DetermineSecondaryInterrupterCount
 *     Interrupter_PrepareHardware
 * Callees:
 *     <none>
 */

void __fastcall Interrupter_SetSecondaryInterrupterCount(__int64 a1, int a2)
{
  *(_DWORD *)(a1 + 20) = a2;
}
