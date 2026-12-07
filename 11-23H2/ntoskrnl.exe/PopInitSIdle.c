/*
 * XREFs of PopInitSIdle
 * Callers:
 *     PopApplyPolicy
 *     PopBatteryApplyCompositeState
 *     PopSleepPowerSettingCallback
 *     PopTransitionSystemPowerStateEx
 *     PopUserPresentSetWorker
 * Callees:
 *     __security_check_cookie
 *     Feature_PowerEventProcessorSystemIdle__private_ReportDeviceUsage
 *     memset
 *     PopUpdateSystemIdleContext
 */

void __fastcall PopInitSIdle(int a1)
{
  _BYTE v2[96]; // [rsp+20h] [rbp-78h] BYREF

  memset(v2, 0, sizeof(v2));
  if ( !PopPlatformAoAc )
  {
    Feature_PowerEventProcessorSystemIdle__private_ReportDeviceUsage();
  }
  PopUpdateSystemIdleContext(a1);
}
