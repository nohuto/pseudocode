/*
 * XREFs of StorPortUnitDirectedPowerUpCompletion
 * Callers:
 *     <none>
 * Callees:
 *     RaFlushDFxQueue
 */

void __fastcall StorPortUnitDirectedPowerUpCompletion(
        PDEVICE_OBJECT DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        _DEVICE_OBJECT **Context)
{
  *((_BYTE *)Context + 448) &= ~0x80u;
  if ( Context[425] == (_DEVICE_OBJECT *)(Context + 425) )
  {
    *((_BYTE *)Context + 451) &= ~2u;
  }
  else
  {
    RaFlushDFxQueue(Context[1]);
  }
}
