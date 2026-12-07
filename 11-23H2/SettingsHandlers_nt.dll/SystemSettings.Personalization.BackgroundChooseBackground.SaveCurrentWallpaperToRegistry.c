/*
 * XREFs of ?SaveCurrentWallpaperToRegistry@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ
 * Callers:
 *     ?UpdateWallpaper@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJ_K@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?GetWallpaper@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAPEAG@Z
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsSpotlightEnabled@Personalization@SystemSettings@@YA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::BackgroundChooseBackground::SaveCurrentWallpaperToRegistry(
        SystemSettings::Personalization::BackgroundChooseBackground *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  int Wallpaper; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  unsigned __int16 *v8; // [rsp+20h] [rbp-20h] BYREF
  __int64 v9; // [rsp+28h] [rbp-18h]
  __int64 v10; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  LPVOID ppv; // [rsp+50h] [rbp+10h] BYREF

  ppv = this;
  if ( !SystemSettings::Personalization::IsSpotlightEnabled(this, a2, a3, a4) )
  {
    v8 = 0LL;
    v9 = 0LL;
    v10 = 0LL;
    ppv = 0LL;
    Wallpaper = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(&ppv);
    v5 = Wallpaper;
    if ( Wallpaper < 0 )
    {
      v6 = 710LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v6,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
        (const char *)(unsigned int)Wallpaper);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
      return v5;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
    v9 = -1LL;
    v10 = -1LL;
    Wallpaper = SystemSettings::Personalization::DesktopWallpaperHelper::GetWallpaper(
                  (SystemSettings::Personalization::DesktopWallpaperHelper *)&ppv,
                  (LPVOID *)&v8);
    v5 = Wallpaper;
    if ( Wallpaper < 0 )
    {
      v6 = 711LL;
      goto LABEL_8;
    }
    Wallpaper = SHRegSetString(
                  HKEY_CURRENT_USER,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
                  L"CurrentWallpaperPath",
                  (BYTE *)v8);
    v5 = Wallpaper;
    if ( Wallpaper < 0 )
    {
      v6 = 717LL;
      goto LABEL_8;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
  }
  return 0LL;
}
