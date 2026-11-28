/*
 * XREFs of ?SetSpotlightCollection@CDesktopWallpaper@@UEAAJPEBG00@Z @ 0x18055B520
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?complete@?$tip_test@U_tip_SetSpotlightCollectionTest@@@tip@@QEAAXXZ @ 0x18006BC44 (-complete@-$tip_test@U_tip_SetSpotlightCollectionTest@@@tip@@QEAAXXZ.c)
 *     SHRestricted @ 0x1800C5270 (SHRestricted.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@QEAA_NXZ @ 0x180116D88 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@Q.c)
 *     ??$start@V?$tip_test@U_tip_SetSpotlightCollectionTest@@@tip@@@tip@@YA?AV?$tip_test@U_tip_SetSpotlightCollectionTest@@@0@XZ @ 0x180122AC4 (--$start@V-$tip_test@U_tip_SetSpotlightCollectionTest@@@tip@@@tip@@YA-AV-$tip_test@U_tip_SetSpot.c)
 *     ??1?$tip_test@U_tip_ContextMenuCreationTest@@@tip@@QEAA@XZ @ 0x180122C00 (--1-$tip_test@U_tip_ContextMenuCreationTest@@@tip@@QEAA@XZ.c)
 *     ?_DisableSpotlightIfWallpaperChanged@CDesktopWallpaper@@AEAAJXZ @ 0x180130D98 (-_DisableSpotlightIfWallpaperChanged@CDesktopWallpaper@@AEAAJXZ.c)
 *     ?_SetSpotlightContent@CDesktopWallpaper@@AEAAJPEBG00@Z @ 0x1801313F0 (-_SetSpotlightContent@CDesktopWallpaper@@AEAAJPEBG00@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightThemeIntegration@@@details@wil@@QEAA_NXZ @ 0x18013253C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightThemeIntegration@.c)
 *     ??0?$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18047A29C (--0-$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Pa.c)
 *     ??1SettingSpotlightCollectionActivity@DesktopWallpaperTelemetry@@QEAA@XZ @ 0x180559CD0 (--1SettingSpotlightCollectionActivity@DesktopWallpaperTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@SettingSpotlightCollectionActivity@DesktopWallpaperTelemetry@@QEAAXPEBG@Z @ 0x18055BDF8 (-StartActivity@SettingSpotlightCollectionActivity@DesktopWallpaperTelemetry@@QEAAXPEBG@Z.c)
 *     ?Stop@SettingSpotlightCollectionActivity@DesktopWallpaperTelemetry@@QEAAXJ@Z @ 0x18055BF70 (-Stop@SettingSpotlightCollectionActivity@DesktopWallpaperTelemetry@@QEAAXJ@Z.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall CDesktopWallpaper::SetSpotlightCollection(
        CDesktopWallpaper *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned __int16 *a4)
{
  int v9; // eax
  int v10; // edx
  int v11; // eax
  unsigned int v12; // ebx
  int v13; // eax
  int v14; // edx
  int v15; // eax
  int v16; // eax
  unsigned int v17; // ebx
  __int64 v18[2]; // [rsp+20h] [rbp-188h] BYREF
  _QWORD v19[40]; // [rsp+30h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlight>::GetImpl'::`2'::impl) )
    return 2147500033LL;
  tip::start<tip::tip_test<_tip_SetSpotlightCollectionTest>>(v18);
  wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v19,
    (__int64)"SettingSpotlightCollectionActivity");
  v19[0] = &DesktopWallpaperTelemetry::SettingSpotlightCollectionActivity::`vftable';
  DesktopWallpaperTelemetry::SettingSpotlightCollectionActivity::StartActivity(
    (DesktopWallpaperTelemetry::SettingSpotlightCollectionActivity *)v19,
    a4);
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightThemeIntegration>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightThemeIntegration>::GetImpl'::`2'::impl) )
  {
    v15 = CDesktopWallpaper::_SetSpotlightContent((CDesktopWallpaper *)((char *)this - 32), a2, a3, a4);
    if ( v15 < 0 )
    {
      if ( v15 != -2147024894 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x8E7,
          (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
          (const char *)(unsigned int)v15);
      v16 = CDesktopWallpaper::_SetSpotlightContent((CDesktopWallpaper *)((char *)this - 32), 0LL, 0LL, L"1");
      v17 = v16;
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x8E8,
          (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
          (const char *)(unsigned int)v16);
        DesktopWallpaperTelemetry::SettingSpotlightCollectionActivity::~SettingSpotlightCollectionActivity((DesktopWallpaperTelemetry::SettingSpotlightCollectionActivity *)v19);
        tip::tip_test<_tip_ContextMenuCreationTest>::~tip_test<_tip_ContextMenuCreationTest>((__int64)v18);
        return v17;
      }
    }
    goto LABEL_19;
  }
  if ( !*((_BYTE *)this + 1070) && !SHRestricted(REST_NOCHANGINGWALLPAPER) )
  {
    v9 = CDesktopWallpaper::_SetSpotlightContent((CDesktopWallpaper *)((char *)this - 32), a2, a3, a4);
    if ( v9 < 0 )
    {
      if ( v9 != -2147024894 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x8DC,
          (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
          (const char *)(unsigned int)v9);
      v11 = CDesktopWallpaper::_SetSpotlightContent((CDesktopWallpaper *)((char *)this - 32), 0LL, 0LL, L"1");
      v12 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x8DD,
          (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
          (const char *)(unsigned int)v11);
        DesktopWallpaperTelemetry::SettingSpotlightCollectionActivity::~SettingSpotlightCollectionActivity((DesktopWallpaperTelemetry::SettingSpotlightCollectionActivity *)v19);
        tip::tip_test<_tip_ContextMenuCreationTest>::~tip_test<_tip_ContextMenuCreationTest>((__int64)v18);
        return v12;
      }
    }
LABEL_19:
    DesktopWallpaperTelemetry::SettingSpotlightCollectionActivity::Stop(
      (DesktopWallpaperTelemetry::SettingSpotlightCollectionActivity *)v19,
      v10);
    tip::tip_test<_tip_SetSpotlightCollectionTest>::complete(v18);
    DesktopWallpaperTelemetry::SettingSpotlightCollectionActivity::~SettingSpotlightCollectionActivity((DesktopWallpaperTelemetry::SettingSpotlightCollectionActivity *)v19);
    tip::tip_test<_tip_ContextMenuCreationTest>::~tip_test<_tip_ContextMenuCreationTest>((__int64)v18);
    return 0LL;
  }
  v13 = CDesktopWallpaper::_DisableSpotlightIfWallpaperChanged((CDesktopWallpaper *)((char *)this - 32));
  if ( v13 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x8D1,
      (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
      (const char *)(unsigned int)v13);
  DesktopWallpaperTelemetry::SettingSpotlightCollectionActivity::Stop(
    (DesktopWallpaperTelemetry::SettingSpotlightCollectionActivity *)v19,
    v14);
  tip::tip_test<_tip_SetSpotlightCollectionTest>::complete(v18);
  DesktopWallpaperTelemetry::SettingSpotlightCollectionActivity::~SettingSpotlightCollectionActivity((DesktopWallpaperTelemetry::SettingSpotlightCollectionActivity *)v19);
  tip::tip_test<_tip_ContextMenuCreationTest>::~tip_test<_tip_ContextMenuCreationTest>((__int64)v18);
  return 2147942405LL;
}
