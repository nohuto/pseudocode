/*
 * XREFs of ?GetRegisteredAppsForPackage@@YAJPEAUILockScreenApplicationManager@@PEBGPEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x180417098
 * Callers:
 *     ?_ShowContentionFlyoutForOrder@CLockScreenApplicationManager@@AEAAJPEAUHWND__@@AEBUtagRECT@@AEBW4LSAM_DOCK_LOCATION@@PEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@I@Z @ 0x1802B9E20 (-_ShowContentionFlyoutForOrder@CLockScreenApplicationManager@@AEAAJPEAUHWND__@@AEBUtagRECT@@AEBW.c)
 * Callees:
 *     ?_GetRegisteredAppsForPackageForType@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAUILockScreenApplicationManager@@PEBGPEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x180418668 (-_GetRegisteredAppsForPackageForType@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAUILockScreen.c)
 */

__int64 __fastcall GetRegisteredAppsForPackage(
        struct ILockScreenApplicationManager *a1,
        const unsigned __int16 *a2,
        struct CSimpleCaseInsensitiveOrdinalStringArray *a3)
{
  __int64 result; // rax

  result = _GetRegisteredAppsForPackageForType(1LL, a1, a2, a3);
  if ( (int)result >= 0 )
    return _GetRegisteredAppsForPackageForType(2LL, a1, a2, a3);
  return result;
}
