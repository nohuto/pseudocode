/*
 * XREFs of ndisDriverDispatch
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisLwmDispatchIrp@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z
 *     ndisDispatchRequest
 */

__int64 __fastcall ndisDriverDispatch(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  if ( a1 == ndisLwmDeviceObject )
  {
    return ndisLwmDispatchIrp(a1, a2);
  }
  else
  {
    return ndisDispatchRequest((__int64)a1, a2);
  }
}
