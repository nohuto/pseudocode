/*
 * XREFs of ?GetRegisteredAppsForPackage@@YAJPEAUILockScreenApplicationManager@@PEBGPEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z
 * Callers:
 *     ?_ShowContentionFlyoutForOrder@CLockScreenApplicationManager@@AEAAJPEAUHWND__@@AEBUtagRECT@@AEBW4LSAM_DOCK_LOCATION@@PEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@I@Z
 * Callees:
 *     ?_GetRegisteredAppsForPackageForType@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAUILockScreenApplicationManager@@PEBGPEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z
 */

__int64 __fastcall GetRegisteredAppsForPackage(
        struct ILockScreenApplicationManager *a1,
        const unsigned __int16 *a2,
        struct CSimpleCaseInsensitiveOrdinalStringArray *a3)
{
  __int64 result; // rax

  result = _GetRegisteredAppsForPackageForType(1u, (__int64)a1, a2, a3);
  if ( (int)result >= 0 )
  {
    return _GetRegisteredAppsForPackageForType(2u, (__int64)a1, a2, a3);
  }
  return result;
}
