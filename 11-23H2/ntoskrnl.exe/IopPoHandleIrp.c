/*
 * XREFs of IopPoHandleIrp
 * Callers:
 *     IofCallDriver
 *     IopfCallDriver
 * Callees:
 *     _guard_dispatch_icall
 *     PoHandleIrp
 */

__int64 __fastcall IopPoHandleIrp(IRP *a1)
{
  unsigned int v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  if ( PoHandleIrp(a1, &v3) )
  {
    return v3;
  }
  else
  {
    return ((__int64 (__fastcall *)(PDEVICE_OBJECT, IRP *))a1->Tail.Overlay.CurrentStackLocation->DeviceObject->DriverObject->MajorFunction[a1->Tail.Overlay.CurrentStackLocation->MajorFunction])(
             a1->Tail.Overlay.CurrentStackLocation->DeviceObject,
             a1);
  }
}
