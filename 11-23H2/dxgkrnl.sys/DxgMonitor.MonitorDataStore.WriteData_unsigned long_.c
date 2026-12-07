/*
 * XREFs of ??$WriteData@K@MonitorDataStore@DxgMonitor@@AEAAXPEAXPEBGK@Z
 * Callers:
 *     ?_DisableVirtualModeSupport@DXGMONITOR@@QEAAX_NAEAVIMonitorDeferredEventSource@DxgMonitor@@@Z
 *     ?_OnMonitorFunctionDriverArrival@DXGMONITOR@@QEAAJPEAU_UNICODE_STRING@@AEAVIMonitorDeferredEventSource@DxgMonitor@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?WriteBool@MonitorDataStore@DxgMonitor@@UEAAXPEAXPEBG_N@Z
 *     ?WriteBool@MonitorDataStore@DxgMonitor@@UEAAXW4MonitorDataStoreBehavior@2@PEBG_N@Z
 *     ?WriteDWord@MonitorDataStore@DxgMonitor@@UEAAXPEAXPEBGK@Z
 *     ?WriteDWord@MonitorDataStore@DxgMonitor@@UEAAXW4MonitorDataStoreBehavior@2@PEBGK@Z
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall DxgMonitor::MonitorDataStore::WriteData<unsigned long>(
        __int64 a1,
        void *a2,
        const WCHAR *a3,
        int a4)
{
  NTSTATUS result; // eax
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF
  int Data; // [rsp+68h] [rbp+20h] BYREF

  Data = a4;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, a3);
  result = ZwSetValueKey(a2, &DestinationString, 0, 4u, &Data, 4u);
  if ( result < 0 )
  {
    return WdLogSingleEntry1(2LL, result);
  }
  return result;
}
