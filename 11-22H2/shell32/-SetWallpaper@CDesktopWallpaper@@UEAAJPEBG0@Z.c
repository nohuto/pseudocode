/*
 * XREFs of ?SetWallpaper@CDesktopWallpaper@@UEAAJPEBG0@Z @ 0x18060FC50
 * Callers:
 *     ?_ReadImages@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z @ 0x180612338 (-_ReadImages@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z.c)
 *     ?_SetSpotlightContent@CDesktopWallpaper@@AEAAJPEBG00@Z @ 0x180612FF4 (-_SetSpotlightContent@CDesktopWallpaper@@AEAAJPEBG00@Z.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800AFC4C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@QEAAX_NW4.c)
 *     SHRestricted @ 0x1800B9D10 (SHRestricted.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D14B0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEnabled@DesktopPersonalizationTelemetry@@SA_NE_K@Z @ 0x1800D38AC (-IsEnabled@DesktopPersonalizationTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VDesktopPersonalizationTelemetry@@@details@wil@@QEAAPEAVDesktopPersonalizationTelemetry@@P6AXXZ@Z @ 0x1800D38D0 (-get@-$static_lazy@VDesktopPersonalizationTelemetry@@@details@wil@@QEAAPEAVDesktopPersonalizatio.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightUdk@@@details@wil@@QEAA_NXZ @ 0x1800D7240 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightUdk@_ea_1800D7240.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     ??0?$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180508C78 (--0-$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Pa.c)
 *     ?Stop@?$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18050A978 (-Stop@-$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag.c)
 *     ??$WallpaperImageData@AEA_NPEBGAEAPEBG@DesktopPersonalizationTelemetry@@SAXAEA_N$$QEAPEBGAEAPEBG@Z @ 0x180609BF4 (--$WallpaperImageData@AEA_NPEBGAEAPEBG@DesktopPersonalizationTelemetry@@SAXAEA_N$$QEAPEBGAEAPEBG.c)
 *     ??$WallpaperUpdateFailed@AEAY0CA@$$CBGAEAPEBGAEAJ@DesktopPersonalizationTelemetry@@SAXAEAY0CA@$$CBGAEAPEBGAEAJ@Z @ 0x180609C8C (--$WallpaperUpdateFailed@AEAY0CA@$$CBGAEAPEBGAEAJ@DesktopPersonalizationTelemetry@@SAXAEAY0CA@$$.c)
 *     ??1SetDesktopWallpaper@DesktopWallpaperTelemetry@@QEAA@XZ @ 0x18060AED8 (--1SetDesktopWallpaper@DesktopWallpaperTelemetry@@QEAA@XZ.c)
 *     ?SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z @ 0x180610100 (-SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z.c)
 *     ?StartActivity@SetDesktopWallpaper@DesktopWallpaperTelemetry@@QEAAXXZ @ 0x180610408 (-StartActivity@SetDesktopWallpaper@DesktopWallpaperTelemetry@@QEAAXXZ.c)
 *     ?WallpaperUpdatedViaSetWallpaper_@DesktopPersonalizationTelemetry@@QEAAXPEBG@Z @ 0x180611240 (-WallpaperUpdatedViaSetWallpaper_@DesktopPersonalizationTelemetry@@QEAAXPEBG@Z.c)
 *     ?_DisableSpotlightIfNotSpotlightWallpaper@@YAJPEBG_N@Z @ 0x18061194C (-_DisableSpotlightIfNotSpotlightWallpaper@@YAJPEBG_N@Z.c)
 *     ?_DisableSpotlightIfWallpaperChanged@CDesktopWallpaper@@AEAAJXZ @ 0x180611BF0 (-_DisableSpotlightIfWallpaperChanged@CDesktopWallpaper@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDesktopWallpaper::SetWallpaper(
        CDesktopWallpaper *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  int v6; // edi
  const unsigned __int16 *v7; // rbx
  wil::details::in1diag3 *v8; // rcx
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rcx
  DesktopPersonalizationTelemetry *v13; // rcx
  char v15[8]; // [rsp+30h] [rbp-D0h] BYREF
  const unsigned __int16 *v16; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v17[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v18[40]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR StringValue[264]; // [rsp+190h] [rbp+90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3D8h] [rbp+2D8h]

  v17[0] = (__int64)a2;
  v6 = 1;
  LODWORD(v16) = 1;
  wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v18,
    (__int64)"SetDesktopWallpaper");
  v18[0] = (__int64)&DesktopWallpaperTelemetry::SetDesktopWallpaper::`vftable';
  DesktopWallpaperTelemetry::SetDesktopWallpaper::StartActivity((DesktopWallpaperTelemetry::SetDesktopWallpaper *)v18);
  v7 = 0LL;
  if ( !*((_BYTE *)this + 1078) && !SHRestricted(REST_NOCHANGINGWALLPAPER) )
  {
    v6 = CDesktopWallpaper::SetWallpaperNoGP(this, a2, a3);
    LODWORD(v16) = v6;
    goto LABEL_10;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::ReportUsage(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlight>::GetImpl'::`2'::impl,
    1u,
    3u);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightUdk>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightUdk>::GetImpl'::`2'::impl) )
  {
    v9 = _DisableSpotlightIfNotSpotlightWallpaper(a3, 1);
    v8 = retaddr;
    if ( v9 >= 0 )
      goto LABEL_10;
    v10 = 985LL;
  }
  else
  {
    v9 = CDesktopWallpaper::_DisableSpotlightIfWallpaperChanged((CDesktopWallpaper *)((char *)this - 32));
    v8 = retaddr;
    if ( v9 >= 0 )
      goto LABEL_10;
    v10 = 989LL;
  }
  wil::details::in1diag3::_Log_Hr(
    v8,
    (void *)v10,
    (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
    (const char *)(unsigned int)v9);
LABEL_10:
  if ( DesktopPersonalizationTelemetry::IsEnabled((__int64)v8) )
  {
    if ( DesktopPersonalizationTelemetry::IsEnabled(v11) )
    {
      wil::details::static_lazy<DesktopPersonalizationTelemetry>::get(
        v12,
        (void (__cdecl *)())_lambda_3105d59e3620674229d8a958c0fe16a1_::_lambda_invoker_cdecl_);
      DesktopPersonalizationTelemetry::WallpaperUpdatedViaSetWallpaper_(v13, a2);
    }
    if ( v6 < 0 )
      DesktopPersonalizationTelemetry::WallpaperUpdateFailed<unsigned short const (&)[32],unsigned short const * &,long &>(
        v12,
        v17,
        &v16);
    memset_0(StringValue, 0, 0x208uLL);
    if ( (unsigned int)SHExpandEnvironmentStringsW(L"%windir%\\web\\wallpaper", StringValue, 260LL) )
    {
      if ( FindStringOrdinal(0x100000u, a3, -1, StringValue, -1, 1) )
      {
        v15[0] = 0;
      }
      else
      {
        v15[0] = 1;
        v7 = a3 + 2;
      }
      v16 = v7;
      DesktopPersonalizationTelemetry::WallpaperImageData<bool &,unsigned short const *,unsigned short const * &>(
        v15,
        (__int64 *)&v16,
        v17);
    }
  }
  wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
    v18,
    v6);
  DesktopWallpaperTelemetry::SetDesktopWallpaper::~SetDesktopWallpaper((DesktopWallpaperTelemetry::SetDesktopWallpaper *)v18);
  return (unsigned int)v6;
}
