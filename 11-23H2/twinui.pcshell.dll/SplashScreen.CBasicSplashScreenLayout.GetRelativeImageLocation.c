/*
 * XREFs of ?GetRelativeImageLocation@CBasicSplashScreenLayout@SplashScreen@@UEAA?AURect@Foundation@Windows@@XZ
 * Callers:
 *     ?_get_ImageLocationInternal@CSplashScreen@@AEAA?AURect@Foundation@Windows@@XZ
 * Callees:
 *     ?_PhysicalRectToScaledRectWithRounding@CBasicSplashScreenLayout@SplashScreen@@KA?AURect@Foundation@Windows@@IAEBU345@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall SplashScreen::CBasicSplashScreenLayout::GetRelativeImageLocation(int *a1, __int64 a2)
{
  float v5[4]; // [rsp+20h] [rbp-28h] BYREF

  (*(void (__fastcall **)(int *, float *))(*(_QWORD *)a1 + 32LL))(a1, v5);
  SplashScreen::CBasicSplashScreenLayout::_PhysicalRectToScaledRectWithRounding(a2, a1[6], v5);
  return a2;
}
