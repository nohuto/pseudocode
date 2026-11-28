/*
 * XREFs of ?get_IsApplicable@BackgroundCustomColors@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18016BE70
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrentBackgroundTypeUnvalidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z @ 0x18003EF30 (-GetCurrentBackgroundTypeUnvalidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z.c)
 *     ?GetPosition@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x18004107C (-GetPosition@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAW4DESKTOP_WALLPAPER_.c)
 *     ?IsWallpaperEnabled@Personalization@SystemSettings@@YAJAEA_N@Z @ 0x180045250 (-IsWallpaperEnabled@Personalization@SystemSettings@@YAJAEA_N@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E0F0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x180059C2C (-Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::BackgroundCustomColors::get_IsApplicable(
        SystemSettings::Personalization::BackgroundCustomColors *this,
        enum BackgroundType *a2)
{
  unsigned __int8 v3; // di
  bool *v4; // rdx
  int IsWallpaperEnabled; // eax
  unsigned int v6; // ebx
  HRESULT Position; // eax
  __int64 v8; // rdx
  int v10; // [rsp+20h] [rbp-10h] BYREF
  LPVOID ppv; // [rsp+28h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  char v13; // [rsp+60h] [rbp+30h] BYREF
  int v14; // [rsp+68h] [rbp+38h] BYREF

  v14 = 0;
  SystemSettings::Personalization::GetCurrentBackgroundTypeUnvalidated((SystemSettings::Personalization *)&v14, a2);
  v3 = 1;
  v13 = 1;
  IsWallpaperEnabled = SystemSettings::Personalization::IsWallpaperEnabled((SystemSettings::Personalization *)&v13, v4);
  v6 = IsWallpaperEnabled;
  if ( IsWallpaperEnabled >= 0 )
  {
    ppv = 0LL;
    Position = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(&ppv);
    v6 = Position;
    if ( Position >= 0 )
    {
      v10 = 3;
      Position = SystemSettings::Personalization::DesktopWallpaperHelper::GetPosition(
                   (SystemSettings::Personalization::DesktopWallpaperHelper *)&ppv,
                   (enum DESKTOP_WALLPAPER_POSITION *)&v10);
      v6 = Position;
      if ( Position >= 0 )
      {
        if ( (!v13 || v14 != 1) && v10 != 3 && v10 )
          v3 = 0;
        *(_BYTE *)a2 = v3;
        v6 = 0;
        goto LABEL_14;
      }
      v8 = 1177LL;
    }
    else
    {
      v8 = 1175LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      (const char *)(unsigned int)Position);
LABEL_14:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    return v6;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x494,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
    (const char *)(unsigned int)IsWallpaperEnabled);
  return v6;
}
