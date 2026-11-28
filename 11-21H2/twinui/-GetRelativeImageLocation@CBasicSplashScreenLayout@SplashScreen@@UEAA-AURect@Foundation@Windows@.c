/*
 * XREFs of ?GetRelativeImageLocation@CBasicSplashScreenLayout@SplashScreen@@UEAA?AURect@Foundation@Windows@@XZ @ 0x18041A5C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_PhysicalRectToScaledRectWithRounding@CBasicSplashScreenLayout@SplashScreen@@KA?AURect@Foundation@Windows@@IAEBU345@@Z @ 0x18041A6EC (-_PhysicalRectToScaledRectWithRounding@CBasicSplashScreenLayout@SplashScreen@@KA-AURect@Foundati.c)
 */

_OWORD *__fastcall SplashScreen::CBasicSplashScreenLayout::GetRelativeImageLocation(unsigned int *a1, _OWORD *a2)
{
  _BYTE v5[16]; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v6[16]; // [rsp+30h] [rbp-28h] BYREF

  (*(void (__fastcall **)(unsigned int *, _BYTE *))(*(_QWORD *)a1 + 32LL))(a1, v6);
  *a2 = *(_OWORD *)SplashScreen::CBasicSplashScreenLayout::_PhysicalRectToScaledRectWithRounding(v5, a1[6], v6);
  return a2;
}
