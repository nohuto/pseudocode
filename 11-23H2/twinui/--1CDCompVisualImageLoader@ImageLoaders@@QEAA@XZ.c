/*
 * XREFs of ??1CDCompVisualImageLoader@ImageLoaders@@QEAA@XZ @ 0x18041C890
 * Callers:
 *     _SplashScreen::CSplashScreenDCompVisual::CSplashScreenDCompVisual_::_1_::dtor$9 @ 0x18041C867 (_SplashScreen--CSplashScreenDCompVisual--CSplashScreenDCompVisual_--_1_--dtor$9.c)
 *     ??1CSplashScreenDCompVisual@SplashScreen@@QEAA@XZ @ 0x18041C8C0 (--1CSplashScreenDCompVisual@SplashScreen@@QEAA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall ImageLoaders::CDCompVisualImageLoader::~CDCompVisualImageLoader(
        ImageLoaders::CDCompVisualImageLoader *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 1);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this);
}
