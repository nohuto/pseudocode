/*
 * XREFs of ?IsAppNCBCapable@@YA_NPEAUIBackgroundTaskCapability@@PEBG@Z @ 0x1804180EC
 * Callers:
 *     ?_InitializeContentionAppList@CLockScreenApplicationFlyout@@AEAAJPEAVCSimpleAppList@@PEAVElement@DirectUI@@@Z @ 0x1802BB254 (-_InitializeContentionAppList@CLockScreenApplicationFlyout@@AEAAJPEAVCSimpleAppList@@PEAVElement.c)
 *     ?_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IEAAJPEBGIW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@0PEA_N@Z @ 0x180416484 (-_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IEAAJPEBGI.c)
 *     ?GetRegisteredNCBEntriesForType@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAUIBackgroundTaskCapability@@PEAUILockScreenApplicationManager@@PEBGIPEAUREGISTERED_NCB_ENTRY@@PEAI@Z @ 0x180417608 (-GetRegisteredNCBEntriesForType@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAUIBackgroundTaskC.c)
 *     ?IsNCBAvailableForApp@@YA_NPEBG0@Z @ 0x180418248 (-IsNCBAvailableForApp@@YA_NPEBG0@Z.c)
 * Callees:
 *     CoTaskMemFree_0 @ 0x18009B18D (CoTaskMemFree_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetParentAppId@@YAJPEBGPEAUIPropertyStore@@PEAPEAG@Z @ 0x180417350 (-GetParentAppId@@YAJPEBGPEAUIPropertyStore@@PEAPEAG@Z.c)
 */

char __fastcall IsAppNCBCapable(struct IBackgroundTaskCapability *a1, const WCHAR *a2)
{
  const WCHAR *v4; // r8
  char v5; // si
  int v7; // [rsp+40h] [rbp+8h] BYREF
  LPVOID pv; // [rsp+50h] [rbp+18h] BYREF

  GetParentAppId(a2, 0LL, (unsigned __int16 **)&pv);
  v4 = (const WCHAR *)pv;
  v5 = 0;
  if ( !pv )
    v4 = a2;
  if ( (*(int (__fastcall **)(struct IBackgroundTaskCapability *, _QWORD, const WCHAR *, __int64, int *))(*(_QWORD *)a1 + 40LL))(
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
