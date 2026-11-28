/*
 * XREFs of ??0CSplashScreenDCompVisual@SplashScreen@@QEAA@PEBGPEAUID2D1DeviceContext@@PEAUIDCompositionDevice@@@Z @ 0x18041963C
 * Callers:
 *     wil::ResultFromException__lambda_f8f4da277c4e3eaa497e0049082f70e8___ @ 0x1803119C8 (wil--ResultFromException__lambda_f8f4da277c4e3eaa497e0049082f70e8___.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004E118 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800A9A98 (--2@YAPEAX_K@Z.c)
 *     ??$make_shared@VCSplashScreenConfiguration@SplashScreen@@AEAPEBG@std@@YA?AV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@0@AEAPEBG@Z @ 0x1803C5600 (--$make_shared@VCSplashScreenConfiguration@SplashScreen@@AEAPEBG@std@@YA-AV-$shared_ptr@VCSplash.c)
 *     ??0CSplashScreenDCompVisual@SplashScreen@@QEAA@PEBGPEAUID2D1DeviceContext@@PEAUIDCompositionDevice@@AEBV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@AEBV?$shared_ptr@VCBasicSplashScreenLayout@SplashScreen@@@5@@Z @ 0x180419758 (--0CSplashScreenDCompVisual@SplashScreen@@QEAA@PEBGPEAUID2D1DeviceContext@@PEAUIDCo_ea_180419758.c)
 *     ?_Reset0@?$_Ptr_base@VCBasicSplashScreenLayout@SplashScreen@@@std@@QEAAXPEAVCBasicSplashScreenLayout@SplashScreen@@PEAV_Ref_count_base@2@@Z @ 0x18041A3B0 (-_Reset0@-$_Ptr_base@VCBasicSplashScreenLayout@SplashScreen@@@std@@QEAAXPEAVCBasicSplashScreenLa.c)
 *     ??0CBasicSplashScreenLayout@SplashScreen@@QEAA@XZ @ 0x18041A3F4 (--0CBasicSplashScreenLayout@SplashScreen@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=4
SplashScreen::CSplashScreenDCompVisual *__fastcall SplashScreen::CSplashScreenDCompVisual::CSplashScreenDCompVisual(
        SplashScreen::CSplashScreenDCompVisual *this,
        const unsigned __int16 *a2,
        struct ID2D1DeviceContext *a3,
        struct IDCompositionDevice *a4)
{
  _DWORD *v7; // rax
  __int64 v8; // r8
  _QWORD *v9; // rax
  std::_Ref_count_base *v11[2]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v12; // [rsp+40h] [rbp-18h] BYREF
  std::_Ref_count_base *v13; // [rsp+48h] [rbp-10h]
  const unsigned __int16 *v14; // [rsp+68h] [rbp+10h] BYREF

  v14 = a2;
  v7 = operator new(0x30uLL);
  if ( v7 )
  {
    v7[2] = 1;
    v7[3] = 1;
    *(_QWORD *)v7 = &std::_Ref_count_obj<SplashScreen::CBasicSplashScreenLayout>::`vftable';
    SplashScreen::CBasicSplashScreenLayout::CBasicSplashScreenLayout((SplashScreen::CBasicSplashScreenLayout *)(v7 + 4));
  }
  else
  {
    v8 = 0LL;
  }
  *(_OWORD *)v11 = 0LL;
  std::_Ptr_base<SplashScreen::CBasicSplashScreenLayout>::_Reset0(v11, v8 + 16);
  v9 = std::make_shared<SplashScreen::CSplashScreenConfiguration,unsigned short const * &>(&v12, &v14);
  SplashScreen::CSplashScreenDCompVisual::CSplashScreenDCompVisual(this, v14, a3, a4, v9, v11);
  if ( v13 )
    std::_Ref_count_base::_Decref(v13);
  if ( v11[1] )
    std::_Ref_count_base::_Decref(v11[1]);
  return this;
}
