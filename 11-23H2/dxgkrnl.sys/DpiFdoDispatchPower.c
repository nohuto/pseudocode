/*
 * XREFs of DpiFdoDispatchPower
 * Callers:
 *     <none>
 * Callees:
 *     DpiFdoHandleDevicePower
 *     DpiFdoHandleSystemPower
 */

NTSTATUS __fastcall DpiFdoDispatchPower(_DEVICE_OBJECT *a1, _IRP *a2)
{
  if ( a2->Tail.Overlay.CurrentStackLocation->Parameters.Create.Options )
  {
    return DpiFdoHandleDevicePower(a1, a2);
  }
  else
  {
    return DpiFdoHandleSystemPower(a1, a2);
  }
}
