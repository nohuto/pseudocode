/*
 * XREFs of ??0?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z @ 0x1803C28CC
 * Callers:
 *     ??0CSplashScreenUIController@@QEAA@PEAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@AEAV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@@Z @ 0x1803C2980 (--0CSplashScreenUIController@@QEAA@PEAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@AEAV-$shared_ptr@VCSpl.c)
 *     ?Init@CSplashScreenUIController@@QEAAJ_N@Z @ 0x1803C32BC (-Init@CSplashScreenUIController@@QEAAJ_N@Z.c)
 *     ?_LoadImageAsync@CSplashScreenUIController@@AEAAJXZ @ 0x1803C3780 (-_LoadImageAsync@CSplashScreenUIController@@AEAAJXZ.c)
 *     ??0CSplashScreenDCompVisual@SplashScreen@@QEAA@PEBGPEAUID2D1DeviceContext@@PEAUIDCompositionDevice@@AEBV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@AEBV?$shared_ptr@VCBasicSplashScreenLayout@SplashScreen@@@5@@Z @ 0x18041CA74 (--0CSplashScreenDCompVisual@SplashScreen@@QEAA@PEBGPEAUID2D1DeviceContext@@PEAUIDCo_ea_18041CA74.c)
 * Callees:
 *     ?_Reset0@?$_Ptr_base@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAAXPEAVCSplashScreenConfiguration@SplashScreen@@PEAV_Ref_count_base@2@@Z @ 0x1803C3870 (-_Reset0@-$_Ptr_base@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAAXPEAVCSplashScreenConfi.c)
 */

_QWORD *__fastcall std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
        _QWORD *a1,
        __int64 *a2)
{
  __int64 v3; // r8
  __int64 v4; // rdx

  *a1 = 0LL;
  a1[1] = 0LL;
  v3 = a2[1];
  v4 = *a2;
  if ( v3 )
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 8));
  std::_Ptr_base<SplashScreen::CSplashScreenConfiguration>::_Reset0(a1, v4, v3);
  return a1;
}
