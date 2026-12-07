/*
 * XREFs of ?SetWallpaper@CDesktopWallpaper@@UEAAJPEBG0@Z
 * Callers:
 *     ?_ReadImages@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z
 *     ?_SetSpotlightContent@CDesktopWallpaper@@AEAAJPEBG00@Z
 * Callees:
 *     ??$WallpaperImageData@AEA_NPEBGAEAPEBG@DesktopPersonalizationTelemetry@@SAXAEA_N$$QEAPEBGAEAPEBG@Z
 *     ??$WallpaperUpdateFailed@AEAY0CA@$$CBGAEAPEBGAEAJ@DesktopPersonalizationTelemetry@@SAXAEAY0CA@$$CBGAEAPEBGAEAJ@Z
 *     ??0?$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1SetDesktopWallpaper@DesktopWallpaperTelemetry@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightUdk@@@details@wil@@QEAA_NXZ
 *     ?_DisableSpotlightIfNotSpotlightWallpaper@@YAJPEBG_N@Z
 *     ?_DisableSpotlightIfWallpaperChanged@CDesktopWallpaper@@AEAAJXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?get@?$static_lazy@VDesktopPersonalizationTelemetry@@@details@wil@@QEAAPEAVDesktopPersonalizationTelemetry@@P6AXXZ@Z
 *     ?IsEnabled@DesktopPersonalizationTelemetry@@SA_NE_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z
 *     ?StartActivity@SetDesktopWallpaper@DesktopWallpaperTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?WallpaperUpdatedViaSetWallpaper_@DesktopPersonalizationTelemetry@@QEAAXPEBG@Z
 *     __security_check_cookie
 *     memset_0
 *     SHRestricted
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDesktopWallpaper::SetWallpaper(CFileSource ***this, char *a2, const unsigned __int16 *a3)
{
  int v6; // edi
  int *v7; // r9
  const unsigned __int16 *v8; // rbx
  wil::details::in1diag3 *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // r8
  int *v12; // r9
  __int64 v13; // rdx
  __int64 v14; // r8
  int *v15; // r9
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rcx
  DesktopPersonalizationTelemetry *v20; // rcx
  char v22[8]; // [rsp+30h] [rbp-D0h] BYREF
  const unsigned __int16 *v23; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v24[2]; // [rsp+40h] [rbp-C0h] BYREF
  volatile signed __int32 *v25[40]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR StringValue[264]; // [rsp+190h] [rbp+90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3D8h] [rbp+2D8h]

  v24[0] = (__int64)a2;
  v6 = 1;
  LODWORD(v23) = 1;
  wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v25,
    (__int64)"SetDesktopWallpaper");
  v25[0] = (volatile signed __int32 *)&DesktopWallpaperTelemetry::SetDesktopWallpaper::`vftable';
  DesktopWallpaperTelemetry::SetDesktopWallpaper::StartActivity((DesktopWallpaperTelemetry::SetDesktopWallpaper *)v25);
  v8 = 0LL;
  if ( !*((_BYTE *)this + 1078) && !SHRestricted(REST_NOCHANGINGWALLPAPER) )
  {
    v6 = CDesktopWallpaper::SetWallpaperNoGP(this, a2, a3);
    LODWORD(v23) = v6;
    goto LABEL_10;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlight>::GetImpl'::`2'::impl,
    1u,
    3u,
    v7);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightUdk>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightUdk>::GetImpl'::`2'::impl,
         v10,
         v11,
         v12) )
  {
    v16 = _DisableSpotlightIfNotSpotlightWallpaper(a3, 1, v14, v15);
    v9 = retaddr;
    if ( v16 >= 0 )
    {
      goto LABEL_10;
    }
    v17 = 982LL;
  }
  else
  {
    v16 = CDesktopWallpaper::_DisableSpotlightIfWallpaperChanged((CDesktopWallpaper *)(this - 4), v13, v14, v15);
    v9 = retaddr;
    if ( v16 >= 0 )
    {
      goto LABEL_10;
    }
    v17 = 986LL;
  }
  wil::details::in1diag3::_Log_Hr(
    v9,
    v17,
    (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
    (const char *)(unsigned int)v16);
LABEL_10:
  if ( DesktopPersonalizationTelemetry::IsEnabled((__int64)v9) )
  {
    if ( DesktopPersonalizationTelemetry::IsEnabled(v18) )
    {
      wil::details::static_lazy<DesktopPersonalizationTelemetry>::get(
        v19,
        (void (__cdecl *)())_lambda_3105d59e3620674229d8a958c0fe16a1_::_lambda_invoker_cdecl_);
      DesktopPersonalizationTelemetry::WallpaperUpdatedViaSetWallpaper_(v20, (const unsigned __int16 *)a2);
    }
    if ( v6 < 0 )
    {
      DesktopPersonalizationTelemetry::WallpaperUpdateFailed<unsigned short const (&)[32],unsigned short const * &,long &>(
        v19,
        v24,
        &v23);
    }
    memset_0(StringValue, 0, 0x208uLL);
    if ( (unsigned int)SHExpandEnvironmentStringsW((__int64)L"%windir%\\web\\wallpaper", (__int64)StringValue, 260LL) )
    {
      if ( FindStringOrdinal(0x100000u, a3, -1, StringValue, -1, 1) )
      {
        v22[0] = 0;
      }
      else
      {
        v22[0] = 1;
        v8 = a3 + 2;
      }
      v23 = v8;
      DesktopPersonalizationTelemetry::WallpaperImageData<bool &,unsigned short const *,unsigned short const * &>(
        v22,
        (__int64 *)&v23,
        v24);
    }
  }
  wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64 *)v25,
    v6);
  DesktopWallpaperTelemetry::SetDesktopWallpaper::~SetDesktopWallpaper(v25);
  return (unsigned int)v6;
}
