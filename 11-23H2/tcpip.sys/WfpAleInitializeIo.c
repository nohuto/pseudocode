/*
 * XREFs of WfpAleInitializeIo
 * Callers:
 *     NlStartup
 * Callees:
 *     EdpCleanupAuditWorkQueue
 *     EdpInitAuditWorkQueue
 *     EfsRpcInit
 *     EfsRpcUnInit
 *     memset
 *     WfpAleBfeWatchDogInitalize
 *     WfpAleInitializeTokenTable
 *     WfpAleRegisterDevice
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall WfpAleInitializeIo(PDRIVER_OBJECT DriverObject, PDEVICE_OBJECT *DeviceObject, _QWORD *a3)
{
  int v6; // eax
  __int64 v7; // rcx
  __int64 v8; // rbx
  const char *v10; // rdx

  bfeChangeHandle = 0LL;
  deviceCreated = 0;
  symbolsLinkCreated = 0;
  memset(bfeWatchdog, 0, 0x1C0uLL);
  v6 = FwpmBfeStateSubscribeChangesWithoutDevice0((__int64)WfpAleBfeStateChangeCallback, 0LL, (__int64)&bfeChangeHandle);
  if ( v6 < 0 )
  {
    v10 = "FwpmFwpmBfeStateSubscribeChangesWithoutDevice0";
LABEL_12:
    v8 = WfpReportSysErrorAsNtStatus(v7, v10, v6);
    goto LABEL_8;
  }
  EdpInitAuditWorkQueue();
  v6 = EfsRpcInit();
  if ( v6 < 0 )
  {
    v10 = "EdpNetworkAuditInit";
    goto LABEL_12;
  }
  v8 = WfpAleInitializeTokenTable();
  if ( !v8 )
  {
    v8 = WfpAleRegisterDevice(DriverObject, DeviceObject);
    if ( !v8 )
    {
      v8 = WfpAleBfeWatchDogInitalize(*DeviceObject);
      if ( !v8 )
      {
        *a3 = &WfpAleDispatchControl;
        return (unsigned int)v8;
      }
    }
  }
LABEL_8:
  if ( v8 )
  {
    EfsRpcUnInit();
    EdpCleanupAuditWorkQueue();
    FwpmBfeStateUnsubscribeChanges0(bfeChangeHandle);
  }
  return (unsigned int)v8;
}
