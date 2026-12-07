/*
 * XREFs of ?OpenMonitorPnpKey@MonitorPnpState@DxgMonitor@@QEBAJ_NW4MonitorPnpKeyType@2@PEAPEAX@Z
 * Callers:
 *     ?_RetrieveMonitorConfigurationFromDriverInf@DXGMONITOR@@AEAAJXZ
 *     ?IsOemPanelDriverPresent@MonitorPnpState@DxgMonitor@@QEBA_NXZ
 *     ?OpenMonitorPnpKey@DXGMONITOR@@UEBAJ_NW4MonitorPnpKeyType@DxgMonitor@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall DxgMonitor::MonitorPnpState::OpenMonitorPnpKey(__int64 a1, char a2, int a3, HANDLE *a4)
{
  int v5; // r8d
  ULONG v6; // edx

  if ( !*(_QWORD *)(a1 + 8) || !*(_BYTE *)(a1 + 16) )
  {
    return STATUS_DEVICE_NOT_READY;
  }
  v5 = a3 - 1;
  if ( !v5 || (v6 = 2, v5 != 1) )
  {
    v6 = 1;
  }
  return IoOpenDeviceRegistryKey(*(PDEVICE_OBJECT *)(a1 + 8), v6, a2 != 0 ? 131097 : 983103, a4);
}
