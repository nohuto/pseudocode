/*
 * XREFs of StorPortUnitDirectedPowerDownRequestD3Passive
 * Callers:
 *     <none>
 * Callees:
 *     StorPortUnitDirectedPowerDownRequestD3
 */

void __fastcall StorPortUnitDirectedPowerDownRequestD3Passive(PDEVICE_OBJECT DeviceObject, volatile __int32 *Context)
{
  _InterlockedExchange(Context + 488, 0);
  StorPortUnitDirectedPowerDownRequestD3((char *)Context);
}
