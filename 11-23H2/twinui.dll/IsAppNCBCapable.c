/*
 * XREFs of ?IsAppNCBCapable@@YA_NPEAUIBackgroundTaskCapability@@PEBG@Z
 * Callers:
 *     ?_InitializeContentionAppList@CLockScreenApplicationFlyout@@AEAAJPEAVCSimpleAppList@@PEAVElement@DirectUI@@@Z
 *     ?_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IEAAJPEBGIW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@0PEA_N@Z
 *     ?GetRegisteredNCBEntriesForType@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAUIBackgroundTaskCapability@@PEAUILockScreenApplicationManager@@PEBGIPEAUREGISTERED_NCB_ENTRY@@PEAI@Z
 *     ?IsNCBAvailableForApp@@YA_NPEBG0@Z
 * Callees:
 *     ?GetParentAppId@@YAJPEBGPEAUIPropertyStore@@PEAPEAG@Z
 *     _guard_xfg_dispatch_icall_nop
 *     CoTaskMemFree_0
 */

char __fastcall IsAppNCBCapable(struct IBackgroundTaskCapability *a1, const unsigned __int16 *a2)
{
  const unsigned __int16 *v4; // r8
  char v5; // si
  int v7; // [rsp+40h] [rbp+8h] BYREF
  LPVOID pv; // [rsp+50h] [rbp+18h] BYREF

  GetParentAppId(a2, 0LL, (unsigned __int16 **)&pv);
  v4 = (const unsigned __int16 *)pv;
  v5 = 0;
  if ( !pv )
  {
    v4 = a2;
  }
  if ( (*(int (__fastcall **)(struct IBackgroundTaskCapability *, _QWORD, const unsigned __int16 *, __int64, int *))(*(_QWORD *)a1 + 40LL))(
         a1,
         0LL,
         v4,
         2LL,
         &v7) >= 0
    && v7 )
  {
    v5 = 1;
  }
  CoTaskMemFree_0(pv);
  return v5;
}
