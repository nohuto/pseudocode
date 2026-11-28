/*
 * XREFs of ?UpdateWallpaper@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJ_K@Z @ 0x180103F38
 * Callers:
 *     ?SetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x1800FF170 (-SetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ??1?$ComPtr@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180013340 (--1-$ComPtr@U-$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Wind.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800F815C (--1-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800F960C (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_.c)
 *     ?RestoreCurrentWallpaperFromRegistry@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ @ 0x1800FDF68 (-RestoreCurrentWallpaperFromRegistry@BackgroundChooseBackground@Personalization@SystemSettings@@.c)
 *     ?SaveCurrentWallpaperToRegistry@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ @ 0x1800FE7BC (-SaveCurrentWallpaperToRegistry@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJ.c)
 *     ?SetSlideshowImages@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ @ 0x1800FEB80 (-SetSlideshowImages@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?StartActivity@BackgroundChooseBackgroundUpdateWallpaper@PersonalizeSettingsTelemetry@@QEAAXK@Z @ 0x1801006CC (-StartActivity@BackgroundChooseBackgroundUpdateWallpaper@PersonalizeSettingsTelemetry@@QEAAXK@Z.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801011A4 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@QEAA_NXZ @ 0x180104B10 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@d_ea_180104B10.c)
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x180144BA0 (-Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 *     ?SetSpotlightWallpaperEnabled@Personalization@SystemSettings@@YAJ_N@Z @ 0x180145780 (-SetSpotlightWallpaperEnabled@Personalization@SystemSettings@@YAJ_N@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SystemSettings::Personalization::BackgroundChooseBackground::UpdateWallpaper(
        SystemSettings::Personalization::BackgroundChooseBackground *this,
        __int64 a2)
{
  SystemSettings::Personalization::BackgroundChooseBackground *v4; // rcx
  int v5; // eax
  bool v6; // dl
  int v7; // ebx
  __int64 v8; // rdx
  int v9; // eax
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  __int64 *p_ppv; // rcx
  int v13; // edi
  __int64 *v14; // rcx
  __int64 *v15; // rcx
  bool v16; // dl
  SystemSettings::Personalization::BackgroundChooseBackground *v17; // rcx
  bool v18; // dl
  int v19; // eax
  unsigned __int64 v20; // r9
  __int64 v21; // rdx
  int v23; // eax
  unsigned __int64 v24; // r9
  __int64 v25; // rdx
  bool v26; // dl
  SystemSettings::Personalization *v27; // rcx
  LPVOID ppv; // [rsp+20h] [rbp-E0h] BYREF
  LPVOID v29; // [rsp+28h] [rbp-D8h] BYREF
  LPVOID v30[2]; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v31[4]; // [rsp+40h] [rbp-C0h] BYREF
  int v32; // [rsp+60h] [rbp-A0h]
  int *v33; // [rsp+68h] [rbp-98h]
  int *v34; // [rsp+70h] [rbp-90h]
  int v35; // [rsp+78h] [rbp-88h] BYREF
  char v36; // [rsp+7Ch] [rbp-84h]
  int v37; // [rsp+A0h] [rbp-60h] BYREF
  const char *v38; // [rsp+A8h] [rbp-58h]
  __int64 v39; // [rsp+B0h] [rbp-50h]
  char v40; // [rsp+B8h] [rbp-48h]
  __int64 v41; // [rsp+C0h] [rbp-40h]
  _BYTE v42[152]; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v43; // [rsp+160h] [rbp+60h]
  __int128 v44; // [rsp+168h] [rbp+68h]
  __int64 v45; // [rsp+178h] [rbp+78h]
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  v31[1] = 0LL;
  v31[2] = v31;
  v31[3] = 0LL;
  v32 = 0;
  v33 = &v37;
  v34 = &v35;
  v35 = 0;
  v36 = 0;
  v40 = 0;
  v37 = 0;
  v38 = "BackgroundChooseBackgroundUpdateWallpaper";
  v39 = 0LL;
  v41 = 1LL;
  v43 = 0LL;
  memset_0(v42, 0, sizeof(v42));
  v44 = 0LL;
  v45 = 0LL;
  v31[0] = &PersonalizeSettingsTelemetry::BackgroundChooseBackgroundUpdateWallpaper::`vftable';
  PersonalizeSettingsTelemetry::BackgroundChooseBackgroundUpdateWallpaper::StartActivity(
    (PersonalizeSettingsTelemetry::BackgroundChooseBackgroundUpdateWallpaper *)v31,
    a2);
  if ( !*((_BYTE *)this + 240) )
    *((_BYTE *)this + 240) = (int)UpdateWallpaperTransition(0LL) >= 0;
  if ( a2 )
  {
    if ( a2 == 2 )
    {
      v5 = SystemSettings::Personalization::BackgroundChooseBackground::SaveCurrentWallpaperToRegistry(v4);
      v7 = v5;
      if ( v5 < 0 )
      {
        v8 = 515LL;
        goto LABEL_8;
      }
      v5 = SystemSettings::Personalization::SetSpotlightWallpaperEnabled(0LL, v16);
      v7 = v5;
      if ( v5 < 0 )
      {
        v8 = 516LL;
        goto LABEL_8;
      }
      v5 = SystemSettings::Personalization::BackgroundChooseBackground::SetSlideshowImages(v17);
      v7 = v5;
      if ( v5 < 0 )
      {
        v8 = 518LL;
        goto LABEL_8;
      }
LABEL_42:
      wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (__int64)v31,
        0);
      v7 = 0;
      goto LABEL_43;
    }
    if ( a2 == 1 )
    {
      v5 = SystemSettings::Personalization::BackgroundChooseBackground::SaveCurrentWallpaperToRegistry(v4);
      v7 = v5;
      if ( v5 < 0 )
      {
        v8 = 522LL;
        goto LABEL_8;
      }
      v5 = SystemSettings::Personalization::SetSpotlightWallpaperEnabled(0LL, v18);
      v7 = v5;
      if ( v5 < 0 )
      {
        v8 = 523LL;
        goto LABEL_8;
      }
      v29 = 0LL;
      v19 = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(&v29);
      v7 = v19;
      if ( v19 < 0 )
      {
        v20 = (unsigned int)v19;
        v21 = 526LL;
LABEL_35:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v21,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
          (const char *)v20);
        p_ppv = (__int64 *)&v29;
        goto LABEL_12;
      }
      v7 = -2147467259;
      v13 = -2147467259;
      if ( !v29 || (v13 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v29 + 144LL))(v29, 0LL), v13 < 0) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x20F,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
          (const char *)(unsigned int)v13);
        v15 = (__int64 *)&v29;
        goto LABEL_20;
      }
      if ( !v29 || (v7 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v29 + 96LL))(v29, 0LL), v7 < 0) )
      {
        v20 = (unsigned int)v7;
        v21 = 528LL;
        goto LABEL_35;
      }
      v14 = (__int64 *)&v29;
LABEL_41:
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>::~ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>(v14);
      goto LABEL_42;
    }
    if ( a2 != 3 )
      goto LABEL_42;
    v5 = SystemSettings::Personalization::BackgroundChooseBackground::SaveCurrentWallpaperToRegistry(v4);
    v7 = v5;
    if ( v5 < 0 )
    {
      v8 = 532LL;
      goto LABEL_8;
    }
    v30[0] = 0LL;
    v23 = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(v30);
    v7 = v23;
    if ( v23 >= 0 )
    {
      v7 = -2147467259;
      v13 = -2147467259;
      if ( !v30[0]
        || (v13 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)v30[0] + 144LL))(v30[0], 1LL), v13 < 0) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x218,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
          (const char *)(unsigned int)v13);
        v15 = (__int64 *)v30;
        goto LABEL_20;
      }
      if ( v30[0] )
      {
        v7 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v30[0] + 96LL))(v30[0], 0LL);
        if ( v7 >= 0 )
        {
          if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlight>::GetImpl'::`2'::impl) )
          {
            LOBYTE(v27) = 1;
            SystemSettings::Personalization::SetSpotlightWallpaperEnabled(v27, v26);
          }
          v14 = (__int64 *)v30;
          goto LABEL_41;
        }
      }
      v24 = (unsigned int)v7;
      v25 = 537LL;
    }
    else
    {
      v24 = (unsigned int)v23;
      v25 = 535LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v25,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      (const char *)v24);
    p_ppv = (__int64 *)v30;
    goto LABEL_12;
  }
  v5 = SystemSettings::Personalization::BackgroundChooseBackground::RestoreCurrentWallpaperFromRegistry(v4);
  v7 = v5;
  if ( v5 >= 0 )
  {
    v5 = SystemSettings::Personalization::SetSpotlightWallpaperEnabled(0LL, v6);
    v7 = v5;
    if ( v5 < 0 )
    {
      v8 = 506LL;
      goto LABEL_8;
    }
    ppv = 0LL;
    v9 = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(&ppv);
    v7 = v9;
    if ( v9 < 0 )
    {
      v10 = (unsigned int)v9;
      v11 = 509LL;
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
        (const char *)v10);
      p_ppv = (__int64 *)&ppv;
LABEL_12:
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>::~ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>(p_ppv);
      goto LABEL_43;
    }
    v7 = -2147467259;
    v13 = -2147467259;
    if ( ppv )
    {
      v13 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 144LL))(ppv, 1LL);
      if ( v13 >= 0 )
      {
        if ( !ppv || (v7 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 96LL))(ppv, 0LL), v7 < 0) )
        {
          v10 = (unsigned int)v7;
          v11 = 511LL;
          goto LABEL_11;
        }
        v14 = (__int64 *)&ppv;
        goto LABEL_41;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1FE,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      (const char *)(unsigned int)v13);
    v15 = (__int64 *)&ppv;
LABEL_20:
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>::~ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>(v15);
    v7 = v13;
    goto LABEL_43;
  }
  v8 = 505LL;
LABEL_8:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
    (const char *)(unsigned int)v5);
LABEL_43:
  v31[0] = &PersonalizeSettingsTelemetry::BackgroundChooseBackgroundUpdateWallpaper::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v31);
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v31);
  return (unsigned int)v7;
}
