/*
 * XREFs of ?GetPreviewImagePath@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@AEAAJPEAPEAG@Z
 * Callers:
 *     ?UpdatePreviewImageStream@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@AEAAXXZ
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?GetCurrentBackgroundTypeUnvalidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z
 *     ?GetWallpaper@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall SystemSettings::Personalization::TextInput_CustomTheme_PreviewControl::GetPreviewImagePath(
        SystemSettings::Personalization::TextInput_CustomTheme_PreviewControl *this,
        unsigned __int16 **a2)
{
  int Wallpaper; // eax
  unsigned int v5; // ebx
  unsigned __int16 *v6; // rax
  unsigned __int16 *v8; // [rsp+20h] [rbp-20h] BYREF
  __int64 v9; // [rsp+28h] [rbp-18h]
  __int64 v10; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  int v12; // [rsp+58h] [rbp+18h] BYREF

  *a2 = 0LL;
  v12 = 0;
  SystemSettings::Personalization::GetCurrentBackgroundTypeUnvalidated(
    (SystemSettings::Personalization *)&v12,
    (enum BackgroundType *)a2);
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  if ( v12 )
  {
    if ( (unsigned int)(v12 - 2) <= 1 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
      v9 = -1LL;
      v10 = -1LL;
      SystemSettings::Personalization::DesktopWallpaperHelper::GetWallpaper(
        (SystemSettings::Personalization::TextInput_CustomTheme_PreviewControl *)((char *)this + 304),
        (LPVOID *)&v8);
    }
    goto LABEL_6;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
  v9 = -1LL;
  v10 = -1LL;
  Wallpaper = SystemSettings::Personalization::DesktopWallpaperHelper::GetWallpaper(
                (SystemSettings::Personalization::TextInput_CustomTheme_PreviewControl *)((char *)this + 304),
                (LPVOID *)&v8);
  v5 = Wallpaper;
  if ( Wallpaper >= 0 )
  {
LABEL_6:
    v6 = v8;
    v8 = 0LL;
    v10 = 0LL;
    v9 = 0LL;
    *a2 = v6;
    v5 = 0;
    goto LABEL_7;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    2465LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardcustomtheme.cpp",
    (const char *)(unsigned int)Wallpaper);
LABEL_7:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
  return v5;
}
