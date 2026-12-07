/*
 * XREFs of XilDeviceSlot_GetNumberOfDeviceSlots
 * Callers:
 *     Controller_TelemetryAddControllerData
 * Callees:
 *     <none>
 */

__int64 __fastcall XilDeviceSlot_GetNumberOfDeviceSlots(__int64 a1)
{
  return *(unsigned int *)(a1 + 96);
}
