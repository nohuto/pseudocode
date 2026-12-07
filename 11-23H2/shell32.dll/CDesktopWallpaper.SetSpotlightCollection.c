/*
 * XREFs of ?SetSpotlightCollection@CDesktopWallpaper@@UEAAJPEBG00@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SpotlightDisabledByPolicy@AEA_NK@DesktopWallpaperTelemetry@@SAXAEA_N$$QEAK@Z
 *     ??$SpotlightWallpaperImagesNotFound@PEBGPEBG@DesktopWallpaperTelemetry@@SAX$$QEAPEBG0@Z
 *     ??0?$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$tip_test@U_tip_PreviewPaneTest@PreviewPaneTip@@@tip@@QEAA@XZ
 *     ??1SettingSpotlightCollectionActivity@DesktopWallpaperTelemetry@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightNoFallbackImage@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightUdk@@@details@wil@@QEAA_NXZ
 *     ?_DisableSpotlightIfNotSpotlightWallpaper@@YAJPEBG_N@Z
 *     ?_DisableSpotlightIfWallpaperChanged@CDesktopWallpaper@@AEAAJXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_SetSpotlightContent@CDesktopWallpaper@@AEAAJPEBG00@Z
 *     ?complete@?$tip_test@U_tip_SetSpotlightCollectionTest@@@tip@@QEAAXXZ
 *     ?IsDesktopSpotlightEnabled@@YA_NXZ
 *     ?IsDesktopSpotlightImage@@YA_NPEBG@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SpotlightDefaultWallpaper@DesktopWallpaperTelemetry@@SAXXZ
 *     ?start@?$tip_test@U_tip_SetSpotlightCollectionTest@@@tip@@QEAA?AU_GUID@@XZ
 *     ?StartActivity@SettingSpotlightCollectionActivity@DesktopWallpaperTelemetry@@QEAAXPEBG@Z
 *     ?Stop@?$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     SHRestricted
 *     wil::details::lambda_call__lambda_162b75440ff1140b28f71ba11ec7134d___::_lambda_call__lambda_162b75440ff1140b28f71ba11ec7134d___
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall CDesktopWallpaper::SetSpotlightCollection(
        CDesktopWallpaper *this,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4)
{
  char v8; // bl
  __int64 v9; // rdx
  __int64 v10; // r8
  int *v11; // r9
  CFileSource ***v13; // r15
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // r8
  int *v17; // r9
  unsigned int v18; // edi
  __int64 v19; // rcx
  WCHAR *v20; // rax
  WCHAR *v21; // rax
  int v22; // eax
  __int64 v23; // rcx
  unsigned int v24; // ebx
  __int64 v25; // rdx
  __int64 v26; // r8
  int *v27; // r9
  int v28; // eax
  wil::details::in1diag3 *v29; // rcx
  __int64 v30; // rdx
  int *v31; // r9
  WCHAR *v32; // [rsp+20h] [rbp-5D8h] BYREF
  WCHAR *v33; // [rsp+28h] [rbp-5D0h] BYREF
  __int128 v34; // [rsp+30h] [rbp-5C8h] BYREF
  __int128 v35; // [rsp+40h] [rbp-5B8h] BYREF
  volatile signed __int32 *v36[40]; // [rsp+50h] [rbp-5A8h] BYREF
  WCHAR v37[264]; // [rsp+190h] [rbp-468h] BYREF
  WCHAR pszBuf[264]; // [rsp+3A0h] [rbp-258h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+5F8h] [rbp+0h]

  v8 = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlight>::GetImpl'::`2'::impl,
    1u,
    3u,
    (int *)a4);
  v34 = 0LL;
  tip::tip_test<_tip_SetSpotlightCollectionTest>::start((__int64 *)&v34, &v35);
  wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v36,
    (__int64)"SettingSpotlightCollectionActivity");
  v36[0] = (volatile signed __int32 *)&DesktopWallpaperTelemetry::SettingSpotlightCollectionActivity::`vftable';
  DesktopWallpaperTelemetry::SettingSpotlightCollectionActivity::StartActivity(
    (DesktopWallpaperTelemetry::SettingSpotlightCollectionActivity *)v36,
    a4);
  if ( *((_BYTE *)this + 1078) || SHRestricted(REST_NOCHANGINGWALLPAPER) )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightUdk>::__private_IsEnabled(
           `wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightUdk>::GetImpl'::`2'::impl,
           v9,
           v10,
           v11) )
    {
      v28 = _DisableSpotlightIfNotSpotlightWallpaper(a2, 1, v26, v27);
      v29 = retaddr;
      if ( v28 < 0 )
      {
        v30 = 2568LL;
LABEL_34:
        wil::details::in1diag3::_Log_Hr(
          v29,
          v30,
          (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
          (const char *)(unsigned int)v28);
      }
    }
    else
    {
      v28 = CDesktopWallpaper::_DisableSpotlightIfWallpaperChanged(
              (CDesktopWallpaper *)((char *)this - 32),
              v25,
              v26,
              v27);
      v29 = retaddr;
      if ( v28 < 0 )
      {
        v30 = 2572LL;
        goto LABEL_34;
      }
    }
    LODWORD(v32) = SHRestricted(REST_NOCHANGINGWALLPAPER);
    DesktopWallpaperTelemetry::SpotlightDisabledByPolicy<bool &,unsigned long>((char *)this + 1078, &v32);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlight>::GetImpl'::`2'::impl,
      1u,
      3u,
      v31);
    wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64 *)v36,
      0);
    tip::tip_test<_tip_SetSpotlightCollectionTest>::complete((__int64 *)&v34);
    DesktopWallpaperTelemetry::SettingSpotlightCollectionActivity::~SettingSpotlightCollectionActivity(v36);
    tip::tip_test<PreviewPaneTip::_tip_PreviewPaneTest>::~tip_test<PreviewPaneTip::_tip_PreviewPaneTest>((__int64)&v34);
    return 2147942405LL;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightUdk>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightUdk>::GetImpl'::`2'::impl,
         v9,
         v10,
         v11)
    && _InterlockedCompareExchange((volatile signed __int32 *)this + 270, 1, 0) )
  {
    DesktopWallpaperTelemetry::SettingSpotlightCollectionActivity::~SettingSpotlightCollectionActivity(v36);
    tip::tip_test<PreviewPaneTip::_tip_PreviewPaneTest>::~tip_test<PreviewPaneTip::_tip_PreviewPaneTest>((__int64)&v34);
    return 2147483658LL;
  }
  v13 = (CFileSource ***)((char *)this - 32);
  *(_QWORD *)&v35 = (char *)this - 32;
  BYTE8(v35) = 1;
  v14 = CDesktopWallpaper::_SetSpotlightContent((CFileSource ***)this - 4, a2, a3, a4);
  v18 = v14;
  if ( v14 >= 0 )
  {
LABEL_28:
    wil::details::lambda_call__lambda_162b75440ff1140b28f71ba11ec7134d___::_lambda_call__lambda_162b75440ff1140b28f71ba11ec7134d___((__int64 *)&v35);
    wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64 *)v36,
      0);
    tip::tip_test<_tip_SetSpotlightCollectionTest>::complete((__int64 *)&v34);
    DesktopWallpaperTelemetry::SettingSpotlightCollectionActivity::~SettingSpotlightCollectionActivity(v36);
    tip::tip_test<PreviewPaneTip::_tip_PreviewPaneTest>::~tip_test<PreviewPaneTip::_tip_PreviewPaneTest>((__int64)&v34);
    return 0LL;
  }
  if ( v14 != -2147024894 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2603LL,
      (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
      (const char *)(unsigned int)v14);
  }
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightNoFallbackImage>::__private_IsEnabled(
          `wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightNoFallbackImage>::GetImpl'::`2'::impl,
          v15,
          v16,
          v17)
    || !IsDesktopSpotlightEnabled(v19) )
  {
    v22 = CDesktopWallpaper::_SetSpotlightContent(v13, 0LL, 0LL, L"1");
    v24 = v22;
    if ( v22 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2628LL,
        (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
        (const char *)(unsigned int)v22);
      wil::details::lambda_call__lambda_162b75440ff1140b28f71ba11ec7134d___::_lambda_call__lambda_162b75440ff1140b28f71ba11ec7134d___((__int64 *)&v35);
      DesktopWallpaperTelemetry::SettingSpotlightCollectionActivity::~SettingSpotlightCollectionActivity(v36);
      tip::tip_test<PreviewPaneTip::_tip_PreviewPaneTest>::~tip_test<PreviewPaneTip::_tip_PreviewPaneTest>((__int64)&v34);
      return v24;
    }
    DesktopWallpaperTelemetry::SpotlightDefaultWallpaper(v23);
    goto LABEL_28;
  }
  if ( v18 == -2147024894 )
  {
    if ( !a2 || !IsDesktopSpotlightImage(a2) || !PathUnExpandEnvStringsW(a2, pszBuf, 0x104u) )
    {
      v8 = 0;
    }
    if ( a3 && IsDesktopSpotlightImage(a3) && PathUnExpandEnvStringsW(a3, v37, 0x104u) )
    {
      v20 = v37;
    }
    else
    {
      v20 = (WCHAR *)&pszStart;
    }
    v32 = v20;
    v21 = pszBuf;
    if ( !v8 )
    {
      v21 = (WCHAR *)&pszStart;
    }
    v33 = v21;
    DesktopWallpaperTelemetry::SpotlightWallpaperImagesNotFound<unsigned short const *,unsigned short const *>(
      (__int64 *)&v33,
      (__int64 *)&v32);
  }
  wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64 *)v36,
    0);
  tip::tip_test<_tip_SetSpotlightCollectionTest>::complete((__int64 *)&v34);
  wil::details::lambda_call__lambda_162b75440ff1140b28f71ba11ec7134d___::_lambda_call__lambda_162b75440ff1140b28f71ba11ec7134d___((__int64 *)&v35);
  DesktopWallpaperTelemetry::SettingSpotlightCollectionActivity::~SettingSpotlightCollectionActivity(v36);
  tip::tip_test<PreviewPaneTip::_tip_PreviewPaneTest>::~tip_test<PreviewPaneTip::_tip_PreviewPaneTest>((__int64)&v34);
  return v18;
}
