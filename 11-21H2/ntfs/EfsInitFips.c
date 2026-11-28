/*
 * XREFs of EfsInitFips @ 0x1C01AD628
 * Callers:
 *     EfsInitialization @ 0x1C01ACEEC (EfsInitialization.c)
 * Callees:
 *     <none>
 */

char EfsInitFips()
{
  _IRP *v0; // rax
  NTSTATUS Status; // eax
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp+17h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp+27h] BYREF
  struct _KEVENT Event; // [rsp+70h] [rbp+37h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+A0h] [rbp+67h] BYREF

  DeviceObject = 0LL;
  memset(&Event, 0, sizeof(Event));
  DestinationString = 0LL;
  IoStatusBlock = 0LL;
  RtlInitUnicodeString(&DestinationString, L"\\Device\\KsecDD");
  if ( !IoGetDeviceObjectPointer(&DestinationString, 0x1F01FFu, &Object, &DeviceObject) )
  {
    KeInitializeEvent(&Event, SynchronizationEvent, 0);
    v0 = IoBuildDeviceIoControlRequest(0x390024u, DeviceObject, 0LL, 0, &Timeout, 0x80u, 0, &Event, &IoStatusBlock);
    if ( v0 )
    {
      Status = IofCallDriver(DeviceObject, v0);
      if ( Status == 259 )
      {
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        Status = IoStatusBlock.Status;
      }
      if ( !Status )
        return 1;
    }
    ObfDereferenceObject(Object);
    Object = 0LL;
  }
  return 0;
}
