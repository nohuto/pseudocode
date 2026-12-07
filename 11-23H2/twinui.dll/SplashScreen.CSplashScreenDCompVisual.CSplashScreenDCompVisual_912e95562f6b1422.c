/*
 * XREFs of ??0CSplashScreenDCompVisual@SplashScreen@@QEAA@PEBGPEAUID2D1DeviceContext@@PEAUIDCompositionDevice@@@Z
 * Callers:
 *     wil::ResultFromException__lambda_f8f4da277c4e3eaa497e0049082f70e8___
 * Callees:
 *     ??$make_shared@VCBasicSplashScreenLayout@SplashScreen@@@std@@YA?AV?$shared_ptr@VCBasicSplashScreenLayout@SplashScreen@@@0@XZ
 *     ??$make_shared@VCSplashScreenConfiguration@SplashScreen@@AEAPEBG@std@@YA?AV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@0@AEAPEBG@Z
 *     ??0CSplashScreenDCompVisual@SplashScreen@@QEAA@PEBGPEAUID2D1DeviceContext@@PEAUIDCompositionDevice@@AEBV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@AEBV?$shared_ptr@VCBasicSplashScreenLayout@SplashScreen@@@5@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=4
SplashScreen::CSplashScreenDCompVisual *__fastcall SplashScreen::CSplashScreenDCompVisual::CSplashScreenDCompVisual(
        SplashScreen::CSplashScreenDCompVisual *this,
        char *a2,
        struct ID2D1DeviceContext *a3,
        struct IDCompositionDevice *a4)
{
  __int64 *v7; // rbx
  __int64 *v8; // rax
  __int64 v10; // [rsp+30h] [rbp-28h] BYREF
  std::_Ref_count_base *v11; // [rsp+38h] [rbp-20h]
  __int64 v12; // [rsp+40h] [rbp-18h] BYREF
  std::_Ref_count_base *v13; // [rsp+48h] [rbp-10h]
  char *v14; // [rsp+68h] [rbp+10h] BYREF

  v14 = a2;
  v7 = std::make_shared<SplashScreen::CBasicSplashScreenLayout>(&v12);
  v8 = std::make_shared<SplashScreen::CSplashScreenConfiguration,unsigned short const * &>(&v10, &v14);
  SplashScreen::CSplashScreenDCompVisual::CSplashScreenDCompVisual((__int64)this, v14, (__int64)a3, (__int64)a4, v8, v7);
  if ( v11 )
  {
    std::_Ref_count_base::_Decref(v11);
  }
  if ( v13 )
  {
    std::_Ref_count_base::_Decref(v13);
  }
  return this;
}
