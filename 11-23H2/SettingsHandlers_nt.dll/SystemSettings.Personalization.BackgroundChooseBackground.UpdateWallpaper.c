/*
 * XREFs of ?UpdateWallpaper@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJ_K@Z
 * Callers:
 *     _lambda_8ab5dffe7a8360ea47c05a6ba7727371_::operator()
 * Callees:
 *     ??$SpotlightEnableFailed@AEAJAEAJ@PersonalizeSettingsTelemetry@@SAXAEAJ0@Z
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1BackgroundChooseBackgroundUpdateWallpaper@PersonalizeSettingsTelemetry@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DisableDesktopSpotlightOnFatalFailure@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Enable@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJH@Z
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?RestoreCurrentWallpaperFromRegistry@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SaveCurrentWallpaperToRegistry@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ
 *     ?SetSlideshow@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAUIShellItemArray@@@Z
 *     ?SetSlideshowImages@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ
 *     ?SetSpotlightWallpaperEnabled@Personalization@SystemSettings@@YAJ_N@Z
 *     ?StartActivity@BackgroundChooseBackgroundUpdateWallpaper@PersonalizeSettingsTelemetry@@QEAAXK@Z
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::Personalization::BackgroundChooseBackground::UpdateWallpaper(
        SystemSettings::Personalization::BackgroundChooseBackground *this,
        __int64 a2)
{
  __int64 v4; // rdx
  SystemSettings::Personalization::BackgroundChooseBackground *v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  int v8; // eax
  SystemSettings::Personalization::BackgroundChooseBackground *v9; // rcx
  unsigned int v10; // ebx
  __int64 v11; // rdx
  int v12; // eax
  __int64 v13; // rdx
  __int64 *p_ppv; // rcx
  __int64 *v15; // rcx
  SystemSettings::Personalization::BackgroundChooseBackground *v16; // rcx
  int v17; // eax
  __int64 v18; // rdx
  int v19; // eax
  __int64 v20; // rdx
  SystemSettings::Personalization *v21; // rcx
  __int64 v22; // r9
  int v23; // eax
  SystemSettings::Personalization *v24; // rcx
  LPVOID v26; // [rsp+20h] [rbp-E0h] BYREF
  LPVOID ppv; // [rsp+28h] [rbp-D8h] BYREF
  LPVOID v28[2]; // [rsp+30h] [rbp-D0h] BYREF
  volatile signed __int32 *v29[40]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v29,
    (__int64)"BackgroundChooseBackgroundUpdateWallpaper");
  v29[0] = (volatile signed __int32 *)&PersonalizeSettingsTelemetry::BackgroundChooseBackgroundUpdateWallpaper::`vftable';
  PersonalizeSettingsTelemetry::BackgroundChooseBackgroundUpdateWallpaper::StartActivity(
    (PersonalizeSettingsTelemetry::BackgroundChooseBackgroundUpdateWallpaper *)v29,
    a2);
  if ( !*((_BYTE *)this + 240) )
  {
    *((_BYTE *)this + 240) = (int)UpdateWallpaperTransition(0LL, 0LL) >= 0;
  }
  if ( a2 )
  {
    if ( a2 == 2 )
    {
      v8 = SystemSettings::Personalization::BackgroundChooseBackground::SaveCurrentWallpaperToRegistry(v5, v4, v6, v7);
      v10 = v8;
      if ( v8 < 0 )
      {
        v11 = 651LL;
        goto LABEL_8;
      }
      v8 = SystemSettings::Personalization::SetSpotlightWallpaperEnabled(0LL);
      v10 = v8;
      if ( v8 < 0 )
      {
        v11 = 652LL;
        goto LABEL_8;
      }
      v8 = SystemSettings::Personalization::BackgroundChooseBackground::SetSlideshowImages(v16);
      v10 = v8;
      if ( v8 < 0 )
      {
        v11 = 654LL;
        goto LABEL_8;
      }
LABEL_54:
      wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (__int64 *)v29,
        0);
      v10 = 0;
      goto LABEL_55;
    }
    if ( a2 == 1 )
    {
      v8 = SystemSettings::Personalization::BackgroundChooseBackground::SaveCurrentWallpaperToRegistry(v5, v4, v6, v7);
      v10 = v8;
      if ( v8 < 0 )
      {
        v11 = 658LL;
        goto LABEL_8;
      }
      v8 = SystemSettings::Personalization::SetSpotlightWallpaperEnabled(0LL);
      v10 = v8;
      if ( v8 < 0 )
      {
        v11 = 659LL;
        goto LABEL_8;
      }
      v26 = 0LL;
      v17 = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(&v26);
      v10 = v17;
      if ( v17 < 0 )
      {
        v18 = 662LL;
LABEL_32:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v18,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
          (const char *)(unsigned int)v17);
        p_ppv = (__int64 *)&v26;
        goto LABEL_12;
      }
      v17 = SystemSettings::Personalization::DesktopWallpaperHelper::Enable((SystemSettings::Personalization::DesktopWallpaperHelper *)&v26);
      v10 = v17;
      if ( v17 < 0 )
      {
        v18 = 663LL;
        goto LABEL_32;
      }
      v17 = SystemSettings::Personalization::DesktopWallpaperHelper::SetSlideshow(
              (SystemSettings::Personalization::DesktopWallpaperHelper *)&v26,
              0LL);
      v10 = v17;
      if ( v17 < 0 )
      {
        v18 = 664LL;
        goto LABEL_32;
      }
      v15 = (__int64 *)&v26;
LABEL_53:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v15);
      goto LABEL_54;
    }
    if ( a2 != 3 )
    {
      goto LABEL_54;
    }
    v8 = SystemSettings::Personalization::BackgroundChooseBackground::SaveCurrentWallpaperToRegistry(v5, v4, v6, v7);
    v10 = v8;
    if ( v8 < 0 )
    {
      v11 = 668LL;
      goto LABEL_8;
    }
    v28[0] = 0LL;
    v19 = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(v28);
    v10 = v19;
    if ( v19 >= 0 )
    {
      v19 = SystemSettings::Personalization::DesktopWallpaperHelper::Enable((SystemSettings::Personalization::DesktopWallpaperHelper *)v28);
      v10 = v19;
      if ( v19 >= 0 )
      {
        v19 = SystemSettings::Personalization::DesktopWallpaperHelper::SetSlideshow(
                (SystemSettings::Personalization::DesktopWallpaperHelper *)v28,
                0LL);
        v10 = v19;
        if ( v19 >= 0 )
        {
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DisableDesktopSpotlightOnFatalFailure>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DisableDesktopSpotlightOnFatalFailure>::GetImpl'::`2'::impl) )
          {
            LOBYTE(v21) = 1;
            v23 = SystemSettings::Personalization::SetSpotlightWallpaperEnabled(v21);
            LODWORD(ppv) = v23;
            if ( v23 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                678LL,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
                (const char *)(unsigned int)v23);
              LODWORD(v26) = SystemSettings::Personalization::SetSpotlightWallpaperEnabled(0LL);
              PersonalizeSettingsTelemetry::SpotlightEnableFailed<long &,long &>((int *)&ppv, (int *)&v26);
            }
          }
          else
          {
            wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::ReportUsage(
              (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlight>::GetImpl'::`2'::impl,
              1u,
              3u,
              v22);
            LOBYTE(v24) = 1;
            SystemSettings::Personalization::SetSpotlightWallpaperEnabled(v24);
          }
          v15 = (__int64 *)v28;
          goto LABEL_53;
        }
        v20 = 673LL;
      }
      else
      {
        v20 = 672LL;
      }
    }
    else
    {
      v20 = 671LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v20,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      (const char *)(unsigned int)v19);
    p_ppv = (__int64 *)v28;
    goto LABEL_12;
  }
  v8 = SystemSettings::Personalization::SetSpotlightWallpaperEnabled(0LL);
  v10 = v8;
  if ( v8 >= 0 )
  {
    v8 = SystemSettings::Personalization::BackgroundChooseBackground::RestoreCurrentWallpaperFromRegistry(v9);
    v10 = v8;
    if ( v8 < 0 )
    {
      v11 = 642LL;
      goto LABEL_8;
    }
    ppv = 0LL;
    v12 = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(&ppv);
    v10 = v12;
    if ( v12 < 0 )
    {
      v13 = 645LL;
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v13,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
        (const char *)(unsigned int)v12);
      p_ppv = (__int64 *)&ppv;
LABEL_12:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(p_ppv);
      goto LABEL_55;
    }
    v12 = SystemSettings::Personalization::DesktopWallpaperHelper::Enable((SystemSettings::Personalization::DesktopWallpaperHelper *)&ppv);
    v10 = v12;
    if ( v12 < 0 )
    {
      v13 = 646LL;
      goto LABEL_11;
    }
    v12 = SystemSettings::Personalization::DesktopWallpaperHelper::SetSlideshow(
            (SystemSettings::Personalization::DesktopWallpaperHelper *)&ppv,
            0LL);
    v10 = v12;
    if ( v12 < 0 )
    {
      v13 = 647LL;
      goto LABEL_11;
    }
    v15 = (__int64 *)&ppv;
    goto LABEL_53;
  }
  v11 = 641LL;
LABEL_8:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v11,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
    (const char *)(unsigned int)v8);
LABEL_55:
  PersonalizeSettingsTelemetry::BackgroundChooseBackgroundUpdateWallpaper::~BackgroundChooseBackgroundUpdateWallpaper(v29);
  return v10;
}
