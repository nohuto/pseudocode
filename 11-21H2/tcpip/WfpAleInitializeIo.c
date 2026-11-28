/*
 * XREFs of WfpAleInitializeIo @ 0x1C00BC45C
 * Callers:
 *     NlStartup @ 0x1C0271C88 (NlStartup.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleInitializeTokenTable @ 0x1C00B6618 (WfpAleInitializeTokenTable.c)
 *     WfpAleBfeWatchDogInitalize @ 0x1C00BA4DC (WfpAleBfeWatchDogInitalize.c)
 *     WfpAleRegisterDevice @ 0x1C00BBE58 (WfpAleRegisterDevice.c)
 *     EdpInitAuditWorkQueue @ 0x1C00BC558 (EdpInitAuditWorkQueue.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     EdpCleanupAuditWorkQueue @ 0x1C01C1C60 (EdpCleanupAuditWorkQueue.c)
 *     EfsRpcInit @ 0x1C023E564 (EfsRpcInit.c)
 *     EfsRpcUnInit @ 0x1C024A4CC (EfsRpcUnInit.c)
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
  memset(&bfeWatchdog, 0, 0x1C0uLL);
  v6 = FwpmBfeStateSubscribeChangesWithoutDevice0(WfpAleBfeStateChangeCallback, 0LL, &bfeChangeHandle);
  if ( v6 < 0 )
  {
    v10 = "FwpmFwpmBfeStateSubscribeChangesWithoutDevice0";
LABEL_8:
    v8 = WfpReportSysErrorAsNtStatus(v7, (int)v10, v6);
    if ( !v8 )
      return (unsigned int)v8;
LABEL_12:
    EfsRpcUnInit();
    EdpCleanupAuditWorkQueue();
    FwpmBfeStateUnsubscribeChanges0(bfeChangeHandle);
    return (unsigned int)v8;
  }
  EdpInitAuditWorkQueue();
  v6 = EfsRpcInit();
  if ( v6 < 0 )
  {
    v10 = "EdpNetworkAuditInit";
    goto LABEL_8;
  }
  v8 = WfpAleInitializeTokenTable();
  if ( v8 )
    goto LABEL_12;
  v8 = WfpAleRegisterDevice(DriverObject, DeviceObject);
  if ( v8 )
    goto LABEL_12;
  v8 = WfpAleBfeWatchDogInitalize(*DeviceObject);
  if ( v8 )
    goto LABEL_12;
  *a3 = &WfpAleDispatchControl;
  return (unsigned int)v8;
}
