/*
 * XREFs of IopfCallDriver
 * Callers:
 *     IofCallDriverSpecifyReturn
 *     IopPerfCallDriver
 *     IovCallDriver
 *     IovpCallDriverNoIrpTracking
 *     IovpCallDriverWithStackBuffer
 * Callees:
 *     _guard_dispatch_icall
 *     IopPoHandleIrp
 *     KeBugCheckEx
 */

__int64 __fastcall IopfCallDriver(struct _DEVICE_OBJECT *a1, IRP *a2)
{
  struct _IO_STACK_LOCATION *v2; // rax
  __int64 MajorFunction; // r9

  if ( --a2->CurrentLocation <= 0 )
  {
    KeBugCheckEx(0x35u, (ULONG_PTR)a2, 0LL, 0LL, 0LL);
  }
  v2 = a2->Tail.Overlay.CurrentStackLocation - 1;
  a2->Tail.Overlay.CurrentStackLocation = v2;
  MajorFunction = v2->MajorFunction;
  v2->DeviceObject = a1;
  if ( (_BYTE)MajorFunction == 22 && (unsigned __int8)(v2->MinorFunction - 2) <= 1u )
  {
    return IopPoHandleIrp(a2);
  }
  else
  {
    return ((__int64 (__fastcall *)(struct _DEVICE_OBJECT *))a1->DriverObject->MajorFunction[MajorFunction])(a1);
  }
}
