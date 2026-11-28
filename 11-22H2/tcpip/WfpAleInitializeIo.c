/*
 * XREFs of WfpAleInitializeIo @ 0x1C00C297C
 * Callers:
 *     NlStartup @ 0x1C027C9EC (NlStartup.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B124 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleRegisterDevice @ 0x1C00C1BB4 (WfpAleRegisterDevice.c)
 *     WfpAleBfeWatchDogInitalize @ 0x1C00C2528 (WfpAleBfeWatchDogInitalize.c)
 *     WfpAleInitializeTokenTable @ 0x1C00C2A5C (WfpAleInitializeTokenTable.c)
 *     EdpInitAuditWorkQueue @ 0x1C00D1568 (EdpInitAuditWorkQueue.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     EdpCleanupAuditWorkQueue @ 0x1C01CA144 (EdpCleanupAuditWorkQueue.c)
 *     EfsRpcInit @ 0x1C024791C (EfsRpcInit.c)
 *     EfsRpcUnInit @ 0x1C025452C (EfsRpcUnInit.c)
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
  v6 = FwpmBfeStateSubscribeChangesWithoutDevice0(WfpAleBfeStateChangeCallback, 0LL, &bfeChangeHandle);
  if ( v6 < 0 )
  {
    v10 = "FwpmFwpmBfeStateSubscribeChangesWithoutDevice0";
LABEL_12:
    v8 = WfpReportSysErrorAsNtStatus(v7, (int)v10, v6);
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
