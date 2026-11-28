/*
 * XREFs of ?SaveCurrentWallpaperToRegistry@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ @ 0x180166024
 * Callers:
 *     ?UpdateWallpaper@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJ_K@Z @ 0x18016A724 (-UpdateWallpaper@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJ_K@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180039260 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x18003ACD0 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E0F0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x180059C2C (-Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 *     ?GetWallpaper@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAPEAG@Z @ 0x1801DC898 (-GetWallpaper@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAPEAG@Z.c)
 *     ?IsSpotlightEnabled@Personalization@SystemSettings@@YA_NXZ @ 0x1801DCB64 (-IsSpotlightEnabled@Personalization@SystemSettings@@YA_NXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::BackgroundChooseBackground::SaveCurrentWallpaperToRegistry(
        SystemSettings::Personalization::BackgroundChooseBackground *this)
{
  int Wallpaper; // eax
  unsigned int v2; // ebx
  __int64 v3; // rdx
  unsigned __int16 *v5; // [rsp+20h] [rbp-20h] BYREF
  __int64 v6; // [rsp+28h] [rbp-18h]
  __int64 v7; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  LPVOID ppv; // [rsp+50h] [rbp+10h] BYREF

  ppv = this;
  if ( !SystemSettings::Personalization::IsSpotlightEnabled(this) )
  {
    v5 = 0LL;
    v6 = 0LL;
    v7 = 0LL;
    ppv = 0LL;
    Wallpaper = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(&ppv);
    v2 = Wallpaper;
    if ( Wallpaper < 0 )
    {
      v3 = 797LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v3,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
        (const char *)(unsigned int)Wallpaper);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v5);
      return v2;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v5);
    v6 = -1LL;
    v7 = -1LL;
    Wallpaper = SystemSettings::Personalization::DesktopWallpaperHelper::GetWallpaper(
                  (SystemSettings::Personalization::DesktopWallpaperHelper *)&ppv,
                  &v5);
    v2 = Wallpaper;
    if ( Wallpaper < 0 )
    {
      v3 = 798LL;
      goto LABEL_8;
    }
    Wallpaper = SHRegSetString(
                  HKEY_CURRENT_USER,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
                  L"CurrentWallpaperPath",
                  (const BYTE *)v5);
    v2 = Wallpaper;
    if ( Wallpaper < 0 )
    {
      v3 = 804LL;
      goto LABEL_8;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v5);
  }
  return 0LL;
}
