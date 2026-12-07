/*
 * XREFs of ?get_IsApplicable@Background_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrentBackgroundTypeUnvalidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z
 *     ?GetPosition@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAW4DESKTOP_WALLPAPER_POSITION@@@Z
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsWallpaperEnabled@Personalization@SystemSettings@@YAJAEA_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::Background_SuggestedColors::get_IsApplicable(
        SystemSettings::Personalization::Background_SuggestedColors *this,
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

  SystemSettings::Personalization::GetCurrentBackgroundTypeUnvalidated((SystemSettings::Personalization *)&v10, a2);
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
      v14 = 3;
      Position = SystemSettings::Personalization::DesktopWallpaperHelper::GetPosition(
                   (SystemSettings::Personalization::DesktopWallpaperHelper *)&ppv,
                   (enum DESKTOP_WALLPAPER_POSITION *)&v14);
      v6 = Position;
      if ( Position >= 0 )
      {
        if ( (!v13 || v10 != 1) && v14 != 3 && v14 )
        {
          v3 = 0;
        }
        *(_BYTE *)a2 = v3;
        v6 = 0;
        goto LABEL_14;
      }
      v8 = 1576LL;
    }
    else
    {
      v8 = 1574LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      (const char *)(unsigned int)Position);
LABEL_14:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    return v6;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1571LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
    (const char *)(unsigned int)IsWallpaperEnabled);
  return v6;
}
