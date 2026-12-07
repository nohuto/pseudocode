/*
 * XREFs of ?RmpSystemNotificationContextStart@@YAJPEAU_RM_SERVICE_GLOBALS@@@Z
 * Callers:
 *     ?RmpStartAllModules@@YAJPEAU_RM_SERVICE_GLOBALS@@@Z
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall RmpSystemNotificationContextStart(HPOWERNOTIFY *CallbackContext)
{
  char *v1; // rbx
  NTSTATUS result; // eax
  _QWORD Recipient[3]; // [rsp+40h] [rbp-18h] BYREF

  v1 = (char *)(CallbackContext + 72);
  Recipient[1] = CallbackContext;
  Recipient[0] = RmpSystemNotificationPowerCallback;
  if ( PowerSettingRegisterNotification(&GUID_LOW_POWER_EPOCH, 2u, Recipient, CallbackContext + 72)
    || PowerSettingRegisterNotification(&GUID_GLOBAL_USER_PRESENCE, 2u, Recipient, (PHPOWERNOTIFY)v1 + 1) )
  {
    return STATUS_UNSUCCESSFUL;
  }
  result = RtlSubscribeWnfStateChangeNotification(
             (PWNF_USER_SUBSCRIPTION *)v1 + 3,
             WNF_SHEL_FOCUS_CHANGE,
             0,
             (PWNF_USER_CALLBACK)RmpSystemNotificationInputFocusChangeCallback,
             CallbackContext,
             0LL,
             0,
             0);
  if ( result >= 0 )
  {
    result = RtlSubscribeWnfStateChangeNotification(
               (PWNF_USER_SUBSCRIPTION *)v1 + 5,
               WNF_HOLO_SYSTEM_DISPLAY_CONTEXT_CHANGE,
               0,
               (PWNF_USER_CALLBACK)RmpSystemNotificationInputFocusChangeCallback,
               CallbackContext,
               0LL,
               0,
               0);
    if ( result >= 0 )
    {
      result = RtlSubscribeWnfStateChangeNotification(
                 (PWNF_USER_SUBSCRIPTION *)v1 + 4,
                 WNF_HOLO_INPUT_FOCUS_CHANGE,
                 0,
                 (PWNF_USER_CALLBACK)RmpSystemNotificationInputFocusChangeCallback,
                 CallbackContext,
                 0LL,
                 0,
                 0);
      if ( result >= 0 )
      {
        return 0;
      }
    }
  }
  return result;
}
