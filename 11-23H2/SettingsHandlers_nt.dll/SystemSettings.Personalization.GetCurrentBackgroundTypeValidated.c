/*
 * XREFs of ?GetCurrentBackgroundTypeValidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z
 * Callers:
 *     ?GetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 *     ?RegistryChangeCallback_BackgroundWallpaper@CBackgroundSingleton@Personalization@SystemSettings@@CAXPEAX@Z
 * Callees:
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?GetWallpaper@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAPEAG@Z
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsBackgroundSlideshowEnabled@Personalization@SystemSettings@@YAJAEA_N@Z
 *     ?IsSpotlightEnabled@Personalization@SystemSettings@@YA_NXZ
 *     ?IsWallpaperEnabled@Personalization@SystemSettings@@YAJAEA_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::GetCurrentBackgroundTypeValidated(
        SystemSettings::Personalization *this,
        enum BackgroundType *a2)
{
  int v3; // ebx
  bool *v4; // rdx
  int IsBackgroundSlideshowEnabled; // esi
  __int64 v6; // rdx
  __int64 v8; // rdx
  SystemSettings::Personalization *v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  bool IsSpotlightEnabled; // al
  int Wallpaper; // eax
  __int64 v14; // rdx
  unsigned __int16 *v15; // [rsp+20h] [rbp-20h] BYREF
  __int64 v16; // [rsp+28h] [rbp-18h]
  __int64 v17; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  LPVOID ppv; // [rsp+60h] [rbp+20h] BYREF
  char v20; // [rsp+68h] [rbp+28h] BYREF

  v3 = 0;
  *(_DWORD *)this = 0;
  v20 = 0;
  IsBackgroundSlideshowEnabled = SystemSettings::Personalization::IsBackgroundSlideshowEnabled(
                                   (SystemSettings::Personalization *)&v20,
                                   (bool *)a2);
  if ( IsBackgroundSlideshowEnabled < 0 )
  {
    v6 = 406LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundcommon.cpp",
      (const char *)(unsigned int)IsBackgroundSlideshowEnabled);
    return (unsigned int)IsBackgroundSlideshowEnabled;
  }
  LOBYTE(ppv) = 1;
  IsBackgroundSlideshowEnabled = SystemSettings::Personalization::IsWallpaperEnabled(
                                   (SystemSettings::Personalization *)&ppv,
                                   v4);
  if ( IsBackgroundSlideshowEnabled < 0 )
  {
    v6 = 408LL;
    goto LABEL_3;
  }
  IsSpotlightEnabled = SystemSettings::Personalization::IsSpotlightEnabled(v9, v8, v10, v11);
  if ( (_BYTE)ppv )
  {
    if ( v20 )
    {
      *(_DWORD *)this = 2;
    }
    else
    {
      if ( !IsSpotlightEnabled )
      {
        v15 = 0LL;
        v16 = 0LL;
        v17 = 0LL;
        ppv = 0LL;
        Wallpaper = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(&ppv);
        IsBackgroundSlideshowEnabled = Wallpaper;
        if ( Wallpaper >= 0 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
          v16 = -1LL;
          v17 = -1LL;
          Wallpaper = SystemSettings::Personalization::DesktopWallpaperHelper::GetWallpaper(
                        (SystemSettings::Personalization::DesktopWallpaperHelper *)&ppv,
                        (LPVOID *)&v15);
          IsBackgroundSlideshowEnabled = Wallpaper;
          if ( Wallpaper >= 0 )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v15);
            LOBYTE(v3) = v16 == 0;
            *(_DWORD *)this = v3;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
            return 0LL;
          }
          v14 = 430LL;
        }
        else
        {
          v14 = 429LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v14,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundcommon.cpp",
          (const char *)(unsigned int)Wallpaper);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
        return (unsigned int)IsBackgroundSlideshowEnabled;
      }
      *(_DWORD *)this = 3;
    }
  }
  else
  {
    *(_DWORD *)this = 1;
  }
  return 0LL;
}
