/*
 * XREFs of UserNotifyDisplayChange
 * Callers:
 *     DrvEnableMDEV
 *     DxgkEngNotifyDisplayChange
 * Callees:
 *     DwmAsyncNotifyDisplayModeChange
 *     IsDwmAsyncNotifyDisplayModeChangeSupported
 *     ReferenceDwmApiPort
 */

NTSTATUS UserNotifyDisplayChange()
{
  SID ExplicitScope; // [rsp+50h] [rbp+8h] BYREF

  if ( (int)IsDwmAsyncNotifyDisplayModeChangeSupported() >= 0 )
  {
    ReferenceDwmApiPort();
    DwmAsyncNotifyDisplayModeChange();
  }
  *(_DWORD *)&ExplicitScope.Revision = PsGetCurrentProcessSessionId();
  return ZwUpdateWnfStateData(&WNF_DX_DISPLAY_CONFIG_CHANGE_NOTIFICATION, 0LL, 0, 0LL, &ExplicitScope, 0, 0);
}
