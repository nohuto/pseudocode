/*
 * XREFs of PopHandleSystemIdleReset
 * Callers:
 *     PopResetIdleTime
 * Callees:
 *     Feature_PowerEventProcessorSystemIdle__private_ReportDeviceUsage
 *     PopCheckForWork
 *     PopGetPolicyWorker
 */

void __fastcall PopHandleSystemIdleReset(int a1)
{
  if ( !PopPlatformAoAc )
  {
    Feature_PowerEventProcessorSystemIdle__private_ReportDeviceUsage();
  }
  if ( PopIdleScanInterval )
  {
    if ( a1 == 2 )
    {
      _InterlockedOr(&PopPendingSystemIdleResetMask, 4u);
      PopGetPolicyWorker(128);
      PopCheckForWork();
    }
  }
}
