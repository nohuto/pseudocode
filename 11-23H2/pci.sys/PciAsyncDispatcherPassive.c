/*
 * XREFs of PciAsyncDispatcherPassive
 * Callers:
 *     PciProcessCompletionInPassive
 * Callees:
 *     _guard_dispatch_icall_nop
 */

void __fastcall PciAsyncDispatcherPassive(PDEVICE_OBJECT DeviceObject, _IRP **Context)
{
  _IRP *v2; // rbx
  int Status; // eax

  v2 = *Context;
  if ( (*Context)->PendingReturned )
  {
    v2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  }
  Status = v2->IoStatus.Status;
  if ( Status >= 0 )
  {
    Status = ((__int64 (__fastcall *)(_IRP *, _IRP *, void *))Context[2])(v2, Context[1], DeviceObject->DeviceExtension);
  }
  v2->IoStatus.Status = Status;
  if ( *((_BYTE *)Context + 24) )
  {
    IofCompleteRequest(v2, 0);
  }
}
