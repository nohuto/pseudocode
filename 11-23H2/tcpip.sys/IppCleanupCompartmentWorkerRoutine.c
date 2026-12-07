/*
 * XREFs of IppCleanupCompartmentWorkerRoutine
 * Callers:
 *     <none>
 * Callees:
 *     IppNotifyCompartmentChangeToNlClients
 *     IppUninitializeIprLockedSet
 *     IppUninitializeMfeSet
 *     IppUninitializePathSet
 *     McTemplateK0qqqq_EtwWriteTransfer
 */

void __fastcall IppCleanupCompartmentWorkerRoutine(PDEVICE_OBJECT DeviceObject, char *Context)
{
  if ( (unk_1C0222703 & 0x10) != 0 )
  {
    McTemplateK0qqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &IP_COMPARTMENT_CLEANUP,
      &MICROSOFT_TCPIP_PROVIDER,
      *(_DWORD *)Context,
      *(_WORD *)(*((_QWORD *)Context + 5) + 28LL),
      0,
      0);
  }
  IoFreeWorkItem(*((PIO_WORKITEM *)Context + 16));
  NetioShutdownWorkQueue((__int64)(Context + 80));
  IppNotifyCompartmentChangeToNlClients((int *)Context, 0);
  IppUninitializeIprLockedSet((__int64)(Context + 192));
  RtlDeleteHashTable((PRTL_DYNAMIC_HASH_TABLE)(Context + 592));
  *((_DWORD *)Context + 168) = 0;
  IppUninitializePathSet((__int64)(Context + 768));
  IppUninitializePathSet((__int64)(Context + 1216));
  IppUninitializeMfeSet(*((PVOID **)Context + 89));
  if ( !*((_QWORD *)Context + 211) )
  {
    ExFreePoolWithTag(*((PVOID *)Context + 210), 0);
  }
  ExFreePoolWithTag(Context, 0);
}
