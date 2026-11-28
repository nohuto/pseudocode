/*
 * XREFs of ?UpdateWallpaper@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJ_K@Z @ 0x1801138B4
 * Callers:
 *     _lambda_8ab5dffe7a8360ea47c05a6ba7727371_::operator() @ 0x180106A9C (_lambda_8ab5dffe7a8360ea47c05a6ba7727371_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028B68 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800FE864 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@QEAAX_NW4.c)
 *     ??$SpotlightEnableFailed@AEAJAEAJ@PersonalizeSettingsTelemetry@@SAXAEAJ0@Z @ 0x18010399C (--$SpotlightEnableFailed@AEAJAEAJ@PersonalizeSettingsTelemetry@@SAXAEAJ0@Z.c)
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18010526C (--0-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ??1BackgroundChooseBackgroundUpdateWallpaper@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x180106114 (--1BackgroundChooseBackgroundUpdateWallpaper@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ?RestoreCurrentWallpaperFromRegistry@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ @ 0x18010EA7C (-RestoreCurrentWallpaperFromRegistry@BackgroundChooseBackground@Personalization@SystemSettings@@.c)
 *     ?SaveCurrentWallpaperToRegistry@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ @ 0x18010F378 (-SaveCurrentWallpaperToRegistry@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJ.c)
 *     ?SetSlideshowImages@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ @ 0x18010F74C (-SetSlideshowImages@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?StartActivity@BackgroundChooseBackgroundUpdateWallpaper@PersonalizeSettingsTelemetry@@QEAAXK@Z @ 0x180110940 (-StartActivity@BackgroundChooseBackgroundUpdateWallpaper@PersonalizeSettingsTelemetry@@QEAAXK@Z.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180111088 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DisableDesktopSpotlightOnFatalFailure@@@details@wil@@QEAA_NXZ @ 0x180114AE4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DisableDesktopSpotlightOnFatalFai.c)
 *     ?Enable@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJH@Z @ 0x180182C90 (-Enable@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJH@Z.c)
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x180183F7C (-Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 *     ?SetSlideshow@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAUIShellItemArray@@@Z @ 0x180184A50 (-SetSlideshow@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAUIShellItemArray@@@.c)
 *     ?SetSpotlightWallpaperEnabled@Personalization@SystemSettings@@YAJ_N@Z @ 0x180184AB8 (-SetSpotlightWallpaperEnabled@Personalization@SystemSettings@@YAJ_N@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::Personalization::BackgroundChooseBackground::UpdateWallpaper(
        SystemSettings::Personalization::BackgroundChooseBackground *this,
        __int64 a2)
{
  bool v4; // dl
  SystemSettings::Personalization::BackgroundChooseBackground *v5; // rcx
  int v6; // eax
  SystemSettings::Personalization::BackgroundChooseBackground *v7; // rcx
  unsigned int v8; // ebx
  __int64 v9; // rdx
  int v10; // eax
  __int64 v11; // rdx
  __int64 *p_ppv; // rcx
  __int64 *v13; // rcx
  bool v14; // dl
  SystemSettings::Personalization::BackgroundChooseBackground *v15; // rcx
  bool v16; // dl
  int v17; // eax
  __int64 v18; // rdx
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // rdx
  bool v22; // dl
  SystemSettings::Personalization *v23; // rcx
  __int64 v24; // r9
  int v25; // eax
  bool v26; // dl
  SystemSettings::Personalization *v27; // rcx
  bool v28; // dl
  LPVOID v30; // [rsp+20h] [rbp-E0h] BYREF
  LPVOID ppv; // [rsp+28h] [rbp-D8h] BYREF
  LPVOID v32[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v33[40]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v33,
    (__int64)"BackgroundChooseBackgroundUpdateWallpaper");
  v33[0] = (__int64)&PersonalizeSettingsTelemetry::BackgroundChooseBackgroundUpdateWallpaper::`vftable';
  PersonalizeSettingsTelemetry::BackgroundChooseBackgroundUpdateWallpaper::StartActivity(
    (PersonalizeSettingsTelemetry::BackgroundChooseBackgroundUpdateWallpaper *)v33,
    a2);
  if ( !*((_BYTE *)this + 240) )
    *((_BYTE *)this + 240) = (int)UpdateWallpaperTransition(0LL) >= 0;
  if ( a2 )
  {
    if ( a2 == 2 )
    {
      v6 = SystemSettings::Personalization::BackgroundChooseBackground::SaveCurrentWallpaperToRegistry(v5);
      v8 = v6;
      if ( v6 < 0 )
      {
        v9 = 651LL;
        goto LABEL_8;
      }
      v6 = SystemSettings::Personalization::SetSpotlightWallpaperEnabled(0LL, v14);
      v8 = v6;
      if ( v6 < 0 )
      {
        v9 = 652LL;
        goto LABEL_8;
      }
      v6 = SystemSettings::Personalization::BackgroundChooseBackground::SetSlideshowImages(v15);
      v8 = v6;
      if ( v6 < 0 )
      {
        v9 = 654LL;
        goto LABEL_8;
      }
LABEL_54:
      wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        v33,
        0);
      v8 = 0;
      goto LABEL_55;
    }
    if ( a2 == 1 )
    {
      v6 = SystemSettings::Personalization::BackgroundChooseBackground::SaveCurrentWallpaperToRegistry(v5);
      v8 = v6;
      if ( v6 < 0 )
      {
        v9 = 658LL;
        goto LABEL_8;
      }
      v6 = SystemSettings::Personalization::SetSpotlightWallpaperEnabled(0LL, v16);
      v8 = v6;
      if ( v6 < 0 )
      {
        v9 = 659LL;
        goto LABEL_8;
      }
      v30 = 0LL;
      v17 = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(&v30);
      v8 = v17;
      if ( v17 < 0 )
      {
        v18 = 662LL;
LABEL_32:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v18,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
          (const char *)(unsigned int)v17);
        p_ppv = (__int64 *)&v30;
        goto LABEL_12;
      }
      v17 = SystemSettings::Personalization::DesktopWallpaperHelper::Enable(
              (SystemSettings::Personalization::DesktopWallpaperHelper *)&v30,
              0);
      v8 = v17;
      if ( v17 < 0 )
      {
        v18 = 663LL;
        goto LABEL_32;
      }
      v17 = SystemSettings::Personalization::DesktopWallpaperHelper::SetSlideshow(
              (SystemSettings::Personalization::DesktopWallpaperHelper *)&v30,
              0LL);
      v8 = v17;
      if ( v17 < 0 )
      {
        v18 = 664LL;
        goto LABEL_32;
      }
      v13 = (__int64 *)&v30;
LABEL_53:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v13);
      goto LABEL_54;
    }
    if ( a2 != 3 )
      goto LABEL_54;
    v6 = SystemSettings::Personalization::BackgroundChooseBackground::SaveCurrentWallpaperToRegistry(v5);
    v8 = v6;
    if ( v6 < 0 )
    {
      v9 = 668LL;
      goto LABEL_8;
    }
    v32[0] = 0LL;
    v19 = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(v32);
    v8 = v19;
    if ( v19 >= 0 )
    {
      v19 = SystemSettings::Personalization::DesktopWallpaperHelper::Enable(
              (SystemSettings::Personalization::DesktopWallpaperHelper *)v32,
              1);
      v8 = v19;
      if ( v19 >= 0 )
      {
        v19 = SystemSettings::Personalization::DesktopWallpaperHelper::SetSlideshow(
                (SystemSettings::Personalization::DesktopWallpaperHelper *)v32,
                0LL);
        v8 = v19;
        if ( v19 >= 0 )
        {
          if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DisableDesktopSpotlightOnFatalFailure>::__private_IsEnabled(
                                  &`wil::Feature<__WilFeatureTraits_Feature_DisableDesktopSpotlightOnFatalFailure>::GetImpl'::`2'::impl,
                                  v21) )
          {
            LOBYTE(v23) = 1;
            v25 = SystemSettings::Personalization::SetSpotlightWallpaperEnabled(v23, v22);
            LODWORD(ppv) = v25;
            if ( v25 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x2A6,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
                (const char *)(unsigned int)v25);
              LODWORD(v30) = SystemSettings::Personalization::SetSpotlightWallpaperEnabled(0LL, v26);
              PersonalizeSettingsTelemetry::SpotlightEnableFailed<long &,long &>((int *)&ppv, (int *)&v30);
            }
          }
          else
          {
            wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::ReportUsage(
              (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlight>::GetImpl'::`2'::impl,
              1u,
              3u,
              v24);
            LOBYTE(v27) = 1;
            SystemSettings::Personalization::SetSpotlightWallpaperEnabled(v27, v28);
          }
          v13 = (__int64 *)v32;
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
      (void *)v20,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      (const char *)(unsigned int)v19);
    p_ppv = (__int64 *)v32;
    goto LABEL_12;
  }
  v6 = SystemSettings::Personalization::SetSpotlightWallpaperEnabled(0LL, v4);
  v8 = v6;
  if ( v6 >= 0 )
  {
    v6 = SystemSettings::Personalization::BackgroundChooseBackground::RestoreCurrentWallpaperFromRegistry(v7);
    v8 = v6;
    if ( v6 < 0 )
    {
      v9 = 642LL;
      goto LABEL_8;
    }
    ppv = 0LL;
    v10 = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(&ppv);
    v8 = v10;
    if ( v10 < 0 )
    {
      v11 = 645LL;
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
        (const char *)(unsigned int)v10);
      p_ppv = (__int64 *)&ppv;
LABEL_12:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(p_ppv);
      goto LABEL_55;
    }
    v10 = SystemSettings::Personalization::DesktopWallpaperHelper::Enable(
            (SystemSettings::Personalization::DesktopWallpaperHelper *)&ppv,
            1);
    v8 = v10;
    if ( v10 < 0 )
    {
      v11 = 646LL;
      goto LABEL_11;
    }
    v10 = SystemSettings::Personalization::DesktopWallpaperHelper::SetSlideshow(
            (SystemSettings::Personalization::DesktopWallpaperHelper *)&ppv,
            0LL);
    v8 = v10;
    if ( v10 < 0 )
    {
      v11 = 647LL;
      goto LABEL_11;
    }
    v13 = (__int64 *)&ppv;
    goto LABEL_53;
  }
  v9 = 641LL;
LABEL_8:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
    (const char *)(unsigned int)v6);
LABEL_55:
  PersonalizeSettingsTelemetry::BackgroundChooseBackgroundUpdateWallpaper::~BackgroundChooseBackgroundUpdateWallpaper((PersonalizeSettingsTelemetry::BackgroundChooseBackgroundUpdateWallpaper *)v33);
  return v8;
}
