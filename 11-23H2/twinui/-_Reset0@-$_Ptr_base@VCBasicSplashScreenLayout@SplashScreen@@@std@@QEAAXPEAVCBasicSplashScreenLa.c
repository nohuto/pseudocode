/*
 * XREFs of ?_Reset0@?$_Ptr_base@VCBasicSplashScreenLayout@SplashScreen@@@std@@QEAAXPEAVCBasicSplashScreenLayout@SplashScreen@@PEAV_Ref_count_base@2@@Z @ 0x18041D2C0
 * Callers:
 *     ??$make_shared@VCBasicSplashScreenLayout@SplashScreen@@@std@@YA?AV?$shared_ptr@VCBasicSplashScreenLayout@SplashScreen@@@0@XZ @ 0x18041C49C (--$make_shared@VCBasicSplashScreenLayout@SplashScreen@@@std@@YA-AV-$shared_ptr@VCBasicSplashScre.c)
 *     ??0CSplashScreenDCompVisual@SplashScreen@@QEAA@PEBGPEAUID2D1DeviceContext@@PEAUIDCompositionDevice@@AEBV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@AEBV?$shared_ptr@VCBasicSplashScreenLayout@SplashScreen@@@5@@Z @ 0x18041C694 (--0CSplashScreenDCompVisual@SplashScreen@@QEAA@PEBGPEAUID2D1DeviceContext@@PEAUIDCo_ea_18041C694.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004F2B0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::_Ptr_base<SplashScreen::CBasicSplashScreenLayout>::_Reset0(_QWORD *a1, __int64 a2, __int64 a3)
{
  std::_Ref_count_base *v5; // rcx

  v5 = (std::_Ref_count_base *)a1[1];
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
  *a1 = a2;
  a1[1] = a3;
}
