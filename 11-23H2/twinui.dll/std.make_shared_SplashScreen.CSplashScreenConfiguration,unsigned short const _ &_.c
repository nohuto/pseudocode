/*
 * XREFs of ??$make_shared@VCSplashScreenConfiguration@SplashScreen@@AEAPEBG@std@@YA?AV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@0@AEAPEBG@Z
 * Callers:
 *     ??0CSplashScreenDCompVisual@SplashScreen@@QEAA@PEBGPEAUID2D1DeviceContext@@PEAUIDCompositionDevice@@@Z
 *     _lambda_67e187164d4efc89ce7ea6d11a014fcb_::operator()
 * Callees:
 *     ??0CSplashScreenConfiguration@SplashScreen@@QEAA@PEBG@Z
 *     ??2@YAPEAX_K@Z
 *     ?_Reset0@?$_Ptr_base@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAAXPEAVCSplashScreenConfiguration@SplashScreen@@PEAV_Ref_count_base@2@@Z
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall std::make_shared<SplashScreen::CSplashScreenConfiguration,unsigned short const * &>(
        _QWORD *a1,
        char **a2)
{
  _DWORD *v4; // rax
  __int64 v5; // rbx

  v4 = operator new(0x78uLL);
  v5 = (__int64)v4;
  if ( v4 )
  {
    v4[2] = 1;
    v4[3] = 1;
    *(_QWORD *)v4 = &std::_Ref_count_obj<SplashScreen::CSplashScreenConfiguration>::`vftable';
    SplashScreen::CSplashScreenConfiguration::CSplashScreenConfiguration(
      (SplashScreen::CSplashScreenConfiguration *)(v4 + 4),
      *a2);
  }
  else
  {
    v5 = 0LL;
  }
  *a1 = 0LL;
  a1[1] = 0LL;
  std::_Ptr_base<SplashScreen::CSplashScreenConfiguration>::_Reset0(a1, v5 + 16, v5);
  return a1;
}
