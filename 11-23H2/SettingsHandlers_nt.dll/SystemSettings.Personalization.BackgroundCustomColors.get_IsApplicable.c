/*
 * XREFs of ?get_IsApplicable@BackgroundCustomColors@Personalization@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrentBackgroundTypeUnvalidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z
 *     ?GetPosition@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAW4DESKTOP_WALLPAPER_POSITION@@@Z
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsWallpaperEnabled@Personalization@SystemSettings@@YAJAEA_N@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PersonalizationColorChooser@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::BackgroundCustomColors::get_IsApplicable(
        SystemSettings::Personalization::BackgroundCustomColors *this,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4)
{
  unsigned __int8 v5; // di
  enum BackgroundType *v6; // rdx
  bool *v7; // rdx
  int IsWallpaperEnabled; // eax
  unsigned int v9; // ebx
  HRESULT Position; // eax
  __int64 v11; // rdx
  int v13; // [rsp+20h] [rbp-10h] BYREF
  LPVOID ppv; // [rsp+28h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  char v16; // [rsp+60h] [rbp+30h] BYREF
  int v17; // [rsp+68h] [rbp+38h] BYREF

  v5 = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PersonalizationColorChooser>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_PersonalizationColorChooser>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  SystemSettings::Personalization::GetCurrentBackgroundTypeUnvalidated((SystemSettings::Personalization *)&v13, v6);
  v16 = 1;
  IsWallpaperEnabled = SystemSettings::Personalization::IsWallpaperEnabled((SystemSettings::Personalization *)&v16, v7);
  v9 = IsWallpaperEnabled;
  if ( IsWallpaperEnabled >= 0 )
  {
    ppv = 0LL;
    Position = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(&ppv);
    v9 = Position;
    if ( Position >= 0 )
    {
      v17 = 3;
      Position = SystemSettings::Personalization::DesktopWallpaperHelper::GetPosition(
                   (SystemSettings::Personalization::DesktopWallpaperHelper *)&ppv,
                   (enum DESKTOP_WALLPAPER_POSITION *)&v17);
      v9 = Position;
      if ( Position >= 0 )
      {
        if ( (!v16 || v13 != 1) && v17 != 3 && v17 )
        {
          v5 = 0;
        }
        *a2 = v5;
        v9 = 0;
        goto LABEL_14;
      }
      v11 = 1104LL;
    }
    else
    {
      v11 = 1102LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      (const char *)(unsigned int)Position);
LABEL_14:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    return v9;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1099LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
    (const char *)(unsigned int)IsWallpaperEnabled);
  return v9;
}
