/*
 * XREFs of ?IsBackgroundSlideshowEnabled@Personalization@SystemSettings@@YAJAEA_N@Z
 * Callers:
 *     ?GetCurrentBackgroundTypeValidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z
 * Callees:
 *     ?GetSlideshow@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAPEAUIShellItemArray@@@Z
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::IsBackgroundSlideshowEnabled(
        SystemSettings::Personalization *this,
        bool *a2)
{
  HRESULT Slideshow; // eax
  unsigned __int32 v4; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v8; // [rsp+38h] [rbp+10h] BYREF
  struct IShellItemArray *v9; // [rsp+40h] [rbp+18h] BYREF
  LPVOID v10; // [rsp+48h] [rbp+20h] BYREF

  v9 = 0LL;
  v10 = 0LL;
  Slideshow = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(&v10);
  v4 = Slideshow;
  if ( Slideshow >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
    Slideshow = SystemSettings::Personalization::DesktopWallpaperHelper::GetSlideshow(
                  (SystemSettings::Personalization::DesktopWallpaperHelper *)&v10,
                  &v9);
    v4 = Slideshow;
    if ( Slideshow >= 0 )
    {
      Slideshow = ((__int64 (__fastcall *)(struct IShellItemArray *, int *))v9->lpVtbl->GetCount)(v9, &v8);
      v4 = Slideshow;
      if ( Slideshow >= 0 )
      {
        *(_BYTE *)this = v8 != 0;
        v4 = 0;
        goto LABEL_9;
      }
      v5 = 61LL;
    }
    else
    {
      v5 = 58LL;
    }
  }
  else
  {
    v5 = 57LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v5,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundcommon.cpp",
    (const char *)(unsigned int)Slideshow);
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  return v4;
}
