/*
 * XREFs of PopMonitorInvocation
 * Callers:
 *     NtPowerInformation
 * Callees:
 *     Feature_PowerEventProcessorSystemIdle__private_ReportDeviceUsage
 *     PopAcquirePolicyLock
 *     PopDiagTraceMonitorOnWithLidClosed
 *     PopIsInputSuppressionEngaged
 *     PopProcessSessionDisplayStateChange
 *     PopReleasePolicyLock
 *     PopTraceMonitorOnRequestUserInput
 *     ZwUpdateWnfStateData
 */

__int64 __fastcall PopMonitorInvocation(__int64 a1)
{
  unsigned int v1; // edi
  unsigned int v2; // ebx

  v1 = *(_DWORD *)(a1 + 4);
  v2 = 0;
  if ( !PopPlatformAoAc )
  {
    Feature_PowerEventProcessorSystemIdle__private_ReportDeviceUsage();
  }
  if ( *(_BYTE *)a1 )
  {
    PopAcquirePolicyLock();
    if ( PopIsInputSuppressionEngaged(v1) && (GUID *)PopWdiCurrentScenario != &NullGuid )
    {
      PopTraceMonitorOnRequestUserInput(v1);
    }
    v2 = PopProcessSessionDisplayStateChange(1, v1);
    PopReleasePolicyLock();
    if ( (!v2 || v2 == 259)
      && PopLastStandbyExitScenarioId != PopWdiCurrentScenarioInstanceId
      && !PopConsoleDisplayState )
    {
      PopDiagTraceMonitorOnWithLidClosed(v1);
      PopLastStandbyExitScenarioId = PopWdiCurrentScenarioInstanceId;
      ZwUpdateWnfStateData(&WNF_PO_MODERN_STANDBY_EXIT_INITIATED, &PopWdiCurrentScenarioInstanceId, 8u, 0LL, 0LL, 0, 0);
    }
  }
  return v2;
}
