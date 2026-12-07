/*
 * XREFs of PopResetIdleTime
 * Callers:
 *     PopSetSystemState
 *     PopSystemRequiredSet
 *     PopUserPresentSet
 * Callees:
 *     Feature_PowerEventProcessorSystemIdle__private_ReportDeviceUsage
 *     PopHandleSystemIdleReset
 */

void __fastcall PopResetIdleTime(int a1)
{
  KeGetCurrentIrql();
  if ( !PopPlatformAoAc )
  {
    Feature_PowerEventProcessorSystemIdle__private_ReportDeviceUsage();
  }
  PopHandleSystemIdleReset(a1);
}
