/*
 * XREFs of ?SetEvent@details@wil@@YAXPEAX@Z
 * Callers:
 *     ?CheckForPause@CAudioPump@@AEAAXXZ
 *     ?CMModulesNotificationCallback@AudioDeviceBrokerDevice@Internal@Devices@Media@Windows@@CAKPEAUHCMNOTIFICATION__@@PEAXW4_CM_NOTIFY_ACTION@@PEAU_CM_NOTIFY_EVENT_DATA@@K@Z
 *     ?InputPumpWorkRoutine@CAudioPump@@CAKPEAX@Z
 *     ?OutputPumpWorkRoutine@CAudioPump@@CAKPEAX@Z
 *     ?Pause@CAudioPump@@UEAAJXZ
 *     ?Resume@CAudioPump@@UEAAJXZ
 *     ?Run@?$CAtlExeModuleT@VCAudioDGModule@@@ATL@@QEAAJH@Z
 *     ?SignalAndWaitForThread@CAudioPump@@AEAAXXZ
 *     _lambda_10c7ce318882e0e942d95a651b89d589_::operator()
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 */

void __fastcall wil::details::SetEvent(wil::details *this, void *a2)
{
  __int64 v2; // r8
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !SetEvent(this) )
  {
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x92D, v2, v3);
  }
}
