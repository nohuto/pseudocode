/*
 * XREFs of PopProcessSessionDisplayStateChange
 * Callers:
 *     NtPowerInformation
 *     PopMonitorInvocation
 * Callees:
 *     Feature_PowerEventProcessorSystemIdle__private_ReportDeviceUsage
 *     PopArmIdlePhaseWatchdog
 *     PopDisarmIdlePhaseWatchdog
 *     PopTriggerMonitorPowerEvent
 *     TtmIsEnabled
 */

__int64 __fastcall PopProcessSessionDisplayStateChange(char a1, int a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( !PopPlatformAoAc )
  {
    Feature_PowerEventProcessorSystemIdle__private_ReportDeviceUsage();
  }
  if ( a1 )
  {
    PopDisarmIdlePhaseWatchdog();
  }
  else
  {
    PopArmIdlePhaseWatchdog(a2);
  }
  if ( !TtmIsEnabled() )
  {
    return (unsigned int)PopTriggerMonitorPowerEvent(a1, a2);
  }
  return v2;
}
