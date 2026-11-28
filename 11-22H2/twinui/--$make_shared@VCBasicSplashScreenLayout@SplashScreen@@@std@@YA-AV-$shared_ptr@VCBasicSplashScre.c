/*
 * XREFs of ??$make_shared@VCBasicSplashScreenLayout@SplashScreen@@@std@@YA?AV?$shared_ptr@VCBasicSplashScreenLayout@SplashScreen@@@0@XZ @ 0x18041C87C
 * Callers:
 *     ??0CSplashScreenDCompVisual@SplashScreen@@QEAA@PEBGPEAUID2D1DeviceContext@@PEAUIDCompositionDevice@@@Z @ 0x18041C9C0 (--0CSplashScreenDCompVisual@SplashScreen@@QEAA@PEBGPEAUID2D1DeviceContext@@PEAUIDCompositionDevi.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009B59C (--2@YAPEAX_K@Z.c)
 *     ?_Reset0@?$_Ptr_base@VCBasicSplashScreenLayout@SplashScreen@@@std@@QEAAXPEAVCBasicSplashScreenLayout@SplashScreen@@PEAV_Ref_count_base@2@@Z @ 0x18041D6A0 (-_Reset0@-$_Ptr_base@VCBasicSplashScreenLayout@SplashScreen@@@std@@QEAAXPEAVCBasicSplashScreenLa.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<SplashScreen::CBasicSplashScreenLayout>(_QWORD *a1)
{
  _DWORD *v2; // rax

  v2 = operator new(0x30uLL);
  if ( v2 )
  {
    v2[2] = 1;
    v2[3] = 1;
    *(_QWORD *)v2 = &std::_Ref_count_obj<SplashScreen::CBasicSplashScreenLayout>::`vftable';
    *((_QWORD *)v2 + 2) = &SplashScreen::CBasicSplashScreenLayout::`vftable';
    v2[10] = 100;
    *((_QWORD *)v2 + 3) = 0LL;
    *((_QWORD *)v2 + 4) = 0LL;
  }
  *a1 = 0LL;
  a1[1] = 0LL;
  std::_Ptr_base<SplashScreen::CBasicSplashScreenLayout>::_Reset0(a1, v2 + 4, v2);
  return a1;
}
