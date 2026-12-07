/*
 * XREFs of ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 * Callers:
 *     ?CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AEAAJPEBG_N_K@Z
 *     ?CustomParseLookupName@@YAKPEBGPEAPEAG@Z
 *     ?FoundDebugger@@YAHPEAGH@Z
 *     ?GetName@CMachine@@QEAAKPEAGPEAK@Z
 *     ?GetShellProgramWithPolicyOverride@@YAJPEAGIW4ConfigScope@@@Z
 *     ?GetSubscriberDisplayName@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@@Z
 *     ?GetUnMarshalledUserName@@YAKPEBGPEAHPEAPEAG@Z
 *     ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ
 *     ?LoadUserEnvironmentFromRegistry@CUser@@AEAAKPEBGW4_ENV_PASS@1@PEAPEAX@Z
 *     ?LockoutHandleFailedLogon@@YAHPEAT_LARGE_INTEGER@@HH@Z
 *     ?PublishWnfNotificationForTraceCollection@@YAJKPEBG@Z
 *     ?RegQuerySZ@CUser@@QEAAKPEBG00PEAGK@Z
 *     ?SetupBasicEnvironment@@YAKPEAPEAX@Z
 *     ?SetUserEnvironmentVariable@@YAHPEAPEAXPEBG1H@Z
 *     ?UpdateEnvironment@@YAKPEAPEAX@Z
 *     ?UpdateRegistryItem@@YAXPEAU_REG_CHANGE@@@Z
 *     ?ValidateScreenSaver@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@@Z
 *     ?WinLogonBootShell@@YAKH@Z
 *     ?WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z
 *     ?WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WlLoadInactivitySettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_INACTIVITY_SETTINGS@@@Z
 *     ?WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z
 *     ?WMsgNotifyHandler@@YAHKKPEBGPEAU_RPC_ASYNC_STATE@@PEAJ@Z
 *     ?WppStart@@YAKEK@Z
 *     ExtractVersionInfo
 *     MprGetNotifyApp
 *     ParseUserInfo
 * Callees:
 *     StringCopyWorkerW
 */

HRESULT __fastcall StringCchCopyW(unsigned __int16 *a1, size_t a2, size_t *a3)
{
  HRESULT result; // eax
  size_t v4; // [rsp+20h] [rbp-18h]

  if ( a2 - 1 <= 0x7FFFFFFE )
  {
    return StringCopyWorkerW(a1, a2, a3, (STRSAFE_PCNZWCH)a3, v4);
  }
  result = -2147024809;
  if ( a2 )
  {
    *a1 = 0;
  }
  return result;
}
