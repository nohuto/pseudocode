/*
 * XREFs of ??1CSplashScreenDCompVisual@SplashScreen@@QEAA@XZ @ 0x180419990
 * Callers:
 *     wil::ResultFromException__lambda_f8f4da277c4e3eaa497e0049082f70e8___ @ 0x1803119C8 (wil--ResultFromException__lambda_f8f4da277c4e3eaa497e0049082f70e8___.c)
 *     ??1ComponentUIHostedActivationManager@@EEAA@XZ @ 0x180311D94 (--1ComponentUIHostedActivationManager@@EEAA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F010 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CancelPendingComTaskPoolTasks@@YAXK_N@Z @ 0x18001BB08 (-CancelPendingComTaskPoolTasks@@YAXK_N@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004E118 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1CDCompVisualImageLoader@ImageLoaders@@QEAA@XZ @ 0x180419960 (--1CDCompVisualImageLoader@ImageLoaders@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SplashScreen::CSplashScreenDCompVisual::~CSplashScreenDCompVisual(
        SplashScreen::CSplashScreenDCompVisual *this)
{
  std::_Ref_count_base *v2; // rcx
  std::_Ref_count_base *v3; // rcx

  CancelPendingComTaskPoolTasks(*((_DWORD *)this + 38));
  ImageLoaders::CDCompVisualImageLoader::~CDCompVisualImageLoader((SplashScreen::CSplashScreenDCompVisual *)((char *)this + 120));
  v2 = (std::_Ref_count_base *)*((_QWORD *)this + 14);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  v3 = (std::_Ref_count_base *)*((_QWORD *)this + 12);
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 10);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 9);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 8);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 7);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 6);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 5);
  std::wstring::_Tidy((void **)this, 1, 0LL);
}
