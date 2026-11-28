/*
 * XREFs of TelpDetermineIfAllowedToDisableTelemetry @ 0x1802878EC
 * Callers:
 *     ?DisplayToastNotificationOnAuthorizationChange@ToastNotification@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180053C78 (-DisplayToastNotificationOnAuthorizationChange@ToastNotification@Diagnostics@Microsoft@@SAJV-$ba.c)
 *     TelEvaluateActiveSettingAuthority @ 0x18015E15C (TelEvaluateActiveSettingAuthority.c)
 * Callees:
 *     <none>
 */

bool TelpDetermineIfAllowedToDisableTelemetry()
{
  int v1; // [rsp+40h] [rbp+8h] BYREF
  ULONG v2; // [rsp+48h] [rbp+10h] BYREF

  v1 = 0;
  v2 = 4;
  NtQueryLicenseValue(&stru_1803FB340, 0LL, &v1, 4u, &v2);
  return v1 == 1;
}
