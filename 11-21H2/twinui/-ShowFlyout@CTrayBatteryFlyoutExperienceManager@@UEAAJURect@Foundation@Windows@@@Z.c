/*
 * XREFs of ?ShowFlyout@CTrayBatteryFlyoutExperienceManager@@UEAAJURect@Foundation@Windows@@@Z @ 0x180233990
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ?ShowFlyout@CBaseTrayFlyoutExperienceManager@@QEAAJAEBURect@Foundation@Windows@@PEAUHWND__@@@Z @ 0x1800E5F2E (-ShowFlyout@CBaseTrayFlyoutExperienceManager@@QEAAJAEBURect@Foundation@Windows@@PEAUHWND__@@@Z.c)
 */

__int64 __fastcall CTrayBatteryFlyoutExperienceManager::ShowFlyout(__int64 a1, __int128 *a2)
{
  CBaseTrayFlyoutExperienceManager *v2; // rcx
  __int128 v4; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(CBaseTrayFlyoutExperienceManager **)(a1 + 48);
  v4 = *a2;
  return CBaseTrayFlyoutExperienceManager::ShowFlyout(v2, (const struct Windows::Foundation::Rect *)&v4, 0LL);
}
