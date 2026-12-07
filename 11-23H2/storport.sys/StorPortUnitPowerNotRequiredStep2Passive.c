/*
 * XREFs of StorPortUnitPowerNotRequiredStep2Passive
 * Callers:
 *     <none>
 * Callees:
 *     StorPortUnitPowerNotRequiredStep2
 */

void __fastcall StorPortUnitPowerNotRequiredStep2Passive(PDEVICE_OBJECT DeviceObject, volatile __int32 *Context)
{
  _InterlockedExchange(Context + 488, 0);
  StorPortUnitPowerNotRequiredStep2((char *)Context);
}
