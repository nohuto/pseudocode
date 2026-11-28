/*
 * XREFs of ?FreeRegisteredNCBEntries@@YAXPEAPEAUREGISTERED_NCB_ENTRY@@I@Z @ 0x180416C80
 * Callers:
 *     ?_InitializeContentionAppList@CLockScreenApplicationFlyout@@AEAAJPEAVCSimpleAppList@@PEAVElement@DirectUI@@@Z @ 0x1802BB254 (-_InitializeContentionAppList@CLockScreenApplicationFlyout@@AEAAJPEAVCSimpleAppList@@PEAVElement.c)
 *     ??1CAppListHelper@@AEAA@XZ @ 0x1802BC090 (--1CAppListHelper@@AEAA@XZ.c)
 *     ?_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IEAAJPEBGIW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@0PEA_N@Z @ 0x180416484 (-_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IEAAJPEBGI.c)
 *     ?GetRegisteredNCBEntries@@YAJPEAUIBackgroundTaskCapability@@PEAUILockScreenApplicationManager@@PEBGPEAPEAUREGISTERED_NCB_ENTRY@@PEAI@Z @ 0x1804174D4 (-GetRegisteredNCBEntries@@YAJPEAUIBackgroundTaskCapability@@PEAUILockScreenApplicationManager@@P.c)
 *     ?IsNCBAvailableForApp@@YA_NPEBG0@Z @ 0x180418248 (-IsNCBAvailableForApp@@YA_NPEBG0@Z.c)
 * Callees:
 *     CoTaskMemFree_0 @ 0x18009B18D (CoTaskMemFree_0.c)
 */

void __fastcall FreeRegisteredNCBEntries(LPVOID **a1, unsigned int a2)
{
  LPVOID *v2; // rbx
  LPVOID *v4; // rsi
  __int64 v5; // rbp

  if ( a1 )
  {
    v2 = *a1;
    if ( *a1 )
    {
      if ( a2 )
      {
        v4 = *a1;
        v5 = a2;
        do
        {
          CoTaskMemFree_0(*v4);
          v4 += 5;
          --v5;
        }
        while ( v5 );
      }
      CoTaskMemFree_0(v2);
      *a1 = 0LL;
    }
  }
}
