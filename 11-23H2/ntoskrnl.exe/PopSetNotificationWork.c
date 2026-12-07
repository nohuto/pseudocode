/*
 * XREFs of PopSetNotificationWork
 * Callers:
 *     PopApplyPolicy
 *     PopBatteryApplyCompositeState
 *     PopExecutePowerAction
 *     PopGetSettingNotificationName
 *     PopInitilizeAcDcSettings
 *     PopSetPowerSettingValue
 *     PopUserPresentSetWorker
 *     PoRegisterPowerSettingCallback
 * Callees:
 *     PopCheckForWork
 *     PopGetPolicyWorker
 */

__int64 __fastcall PopSetNotificationWork(unsigned int a1)
{
  __int64 result; // rax

  result = a1 & PopNotifyEvents;
  if ( (_DWORD)result != a1 )
  {
    _InterlockedOr(&PopNotifyEvents, a1);
    PopGetPolicyWorker(4);
    return PopCheckForWork();
  }
  return result;
}
