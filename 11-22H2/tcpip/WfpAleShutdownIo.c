/*
 * XREFs of WfpAleShutdownIo @ 0x1C0172C38
 * Callers:
 *     NlCleanup @ 0x1C0251AEC (NlCleanup.c)
 * Callees:
 *     WfpAleBfeWatchDogShutdown @ 0x1C00CF810 (WfpAleBfeWatchDogShutdown.c)
 *     EdpCleanupAuditWorkQueue @ 0x1C01CA144 (EdpCleanupAuditWorkQueue.c)
 *     EfsRpcUnInit @ 0x1C025452C (EfsRpcUnInit.c)
 */

NTSTATUS __fastcall WfpAleShutdownIo(PDEVICE_OBJECT DeviceObject)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  WfpAleBfeWatchDogShutdown();
  DestinationString = 0LL;
  if ( symbolsLinkCreated )
  {
    RtlInitUnicodeString(&DestinationString, L"\\DosDevices\\WfpAle");
    IoDeleteSymbolicLink(&DestinationString);
    symbolsLinkCreated = 0;
  }
  if ( deviceCreated )
  {
    IoDeleteDevice(DeviceObject);
    deviceCreated = 0;
  }
  NetioShutdownWorkQueue(&tokenCleanupWorkQueue);
  _InterlockedExchange(&tokenTableInitialized, 0);
  EfsRpcUnInit(v3, v2);
  EdpCleanupAuditWorkQueue(v5, v4);
  return FwpmBfeStateUnsubscribeChanges0(bfeChangeHandle);
}
