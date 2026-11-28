/*
 * XREFs of ?GetCurrentBackgroundTypeValidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z @ 0x1801DC29C
 * Callers:
 *     ?OnSingletonInit@CBackgroundSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x180012D80 (-OnSingletonInit@CBackgroundSingleton@Personalization@SystemSettings@@MEAAJXZ.c)
 *     ?GetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180161ED0 (-GetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@.c)
 *     ?RegistryChangeCallback_BackgroundWallpaper@CBackgroundSingleton@Personalization@SystemSettings@@CAXPEAX@Z @ 0x1801DE3A0 (-RegistryChangeCallback_BackgroundWallpaper@CBackgroundSingleton@Personalization@SystemSettings@.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180039260 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?IsBackgroundSlideshowEnabled@Personalization@SystemSettings@@YAJAEA_N@Z @ 0x18003E404 (-IsBackgroundSlideshowEnabled@Personalization@SystemSettings@@YAJAEA_N@Z.c)
 *     ?IsWallpaperEnabled@Personalization@SystemSettings@@YAJAEA_N@Z @ 0x180045250 (-IsWallpaperEnabled@Personalization@SystemSettings@@YAJAEA_N@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E0F0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x180059C2C (-Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009B580 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetWallpaper@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAPEAG@Z @ 0x1801DC898 (-GetWallpaper@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAPEAG@Z.c)
 *     ?IsSpotlightEnabled@Personalization@SystemSettings@@YA_NXZ @ 0x1801DCB64 (-IsSpotlightEnabled@Personalization@SystemSettings@@YA_NXZ.c)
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
  SystemSettings::Personalization *v8; // rcx
  bool IsSpotlightEnabled; // al
  HRESULT Wallpaper; // eax
  __int64 v11; // rdx
  unsigned __int16 *v12; // [rsp+20h] [rbp-20h] BYREF
  __int64 v13; // [rsp+28h] [rbp-18h]
  __int64 v14; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  LPVOID ppv; // [rsp+60h] [rbp+20h] BYREF
  char v17; // [rsp+68h] [rbp+28h] BYREF

  v3 = 0;
  *(_DWORD *)this = 0;
  v17 = 0;
  IsBackgroundSlideshowEnabled = SystemSettings::Personalization::IsBackgroundSlideshowEnabled(
                                   (SystemSettings::Personalization *)&v17,
                                   (bool *)a2);
  if ( IsBackgroundSlideshowEnabled < 0 )
  {
    v6 = 356LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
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
    v6 = 358LL;
    goto LABEL_3;
  }
  IsSpotlightEnabled = SystemSettings::Personalization::IsSpotlightEnabled(v8);
  if ( (_BYTE)ppv )
  {
    if ( v17 )
    {
      *(_DWORD *)this = 2;
    }
    else
    {
      if ( !IsSpotlightEnabled )
      {
        v12 = 0LL;
        v13 = 0LL;
        v14 = 0LL;
        ppv = 0LL;
        Wallpaper = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(&ppv);
        IsBackgroundSlideshowEnabled = Wallpaper;
        if ( Wallpaper >= 0 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
          v13 = -1LL;
          v14 = -1LL;
          Wallpaper = SystemSettings::Personalization::DesktopWallpaperHelper::GetWallpaper(
                        (SystemSettings::Personalization::DesktopWallpaperHelper *)&ppv,
                        &v12);
          IsBackgroundSlideshowEnabled = Wallpaper;
          if ( Wallpaper >= 0 )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v12);
            LOBYTE(v3) = v13 == 0;
            *(_DWORD *)this = v3;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
            return 0LL;
          }
          v11 = 380LL;
        }
        else
        {
          v11 = 379LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v11,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundcommon.cpp",
          (const char *)(unsigned int)Wallpaper);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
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
