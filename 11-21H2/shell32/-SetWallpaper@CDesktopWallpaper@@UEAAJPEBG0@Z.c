/*
 * XREFs of ?SetWallpaper@CDesktopWallpaper@@UEAAJPEBG0@Z @ 0x18055B800
 * Callers:
 *     ?_SetSpotlightContent@CDesktopWallpaper@@AEAAJPEBG00@Z @ 0x1801313F0 (-_SetSpotlightContent@CDesktopWallpaper@@AEAAJPEBG00@Z.c)
 *     ?_ReadImages@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z @ 0x18055CBE4 (-_ReadImages@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z.c)
 * Callees:
 *     ?IsEnabled@DesktopPersonalizationTelemetry@@SA_NE_K@Z @ 0x180054664 (-IsEnabled@DesktopPersonalizationTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VDesktopPersonalizationTelemetry@@@details@wil@@QEAAPEAVDesktopPersonalizationTelemetry@@P6AXXZ@Z @ 0x180054688 (-get@-$static_lazy@VDesktopPersonalizationTelemetry@@@details@wil@@QEAAPEAVDesktopPersonalizatio.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHRestricted @ 0x1800C5270 (SHRestricted.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     ?_DisableSpotlightIfWallpaperChanged@CDesktopWallpaper@@AEAAJXZ @ 0x180130D98 (-_DisableSpotlightIfWallpaperChanged@CDesktopWallpaper@@AEAAJXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightThemeIntegration@@@details@wil@@QEAA_NXZ @ 0x18013253C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightThemeIntegration@.c)
 *     ??$WallpaperImageData@AEA_NPEBGAEAPEBG@DesktopPersonalizationTelemetry@@SAXAEA_N$$QEAPEBGAEAPEBG@Z @ 0x180559860 (--$WallpaperImageData@AEA_NPEBGAEAPEBG@DesktopPersonalizationTelemetry@@SAXAEA_N$$QEAPEBGAEAPEBG.c)
 *     ??$WallpaperUpdateFailed@AEAY0CA@$$CBGAEAPEBGAEAJ@DesktopPersonalizationTelemetry@@SAXAEAY0CA@$$CBGAEAPEBGAEAJ@Z @ 0x1805598F8 (--$WallpaperUpdateFailed@AEAY0CA@$$CBGAEAPEBGAEAJ@DesktopPersonalizationTelemetry@@SAXAEAY0CA@$$.c)
 *     ?SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z @ 0x18055BC00 (-SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z.c)
 *     ?WallpaperUpdatedViaSetWallpaper_@DesktopPersonalizationTelemetry@@QEAAXPEBG@Z @ 0x18055C660 (-WallpaperUpdatedViaSetWallpaper_@DesktopPersonalizationTelemetry@@QEAAXPEBG@Z.c)
 */

__int64 __fastcall CDesktopWallpaper::SetWallpaper(
        CDesktopWallpaper *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  const unsigned __int16 *v3; // rbx
  int v4; // edi
  __int64 v8; // rcx
  int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // rcx
  DesktopPersonalizationTelemetry *v12; // rcx
  char v14[8]; // [rsp+30h] [rbp-D0h] BYREF
  const unsigned __int16 *v15; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v16[2]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR StringValue[264]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+198h]

  v3 = 0LL;
  v16[0] = (__int64)a2;
  v4 = 1;
  LODWORD(v15) = 1;
  if ( *((_BYTE *)this + 1070) || SHRestricted(REST_NOCHANGINGWALLPAPER) )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightThemeIntegration>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightThemeIntegration>::GetImpl'::`2'::impl) )
    {
      v9 = CDesktopWallpaper::_DisableSpotlightIfWallpaperChanged((CDesktopWallpaper *)((char *)this - 32));
      if ( v9 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x2E7,
          (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
          (const char *)(unsigned int)v9);
    }
  }
  else
  {
    v4 = CDesktopWallpaper::SetWallpaperNoGP(this, a2, a3);
    LODWORD(v15) = v4;
  }
  if ( DesktopPersonalizationTelemetry::IsEnabled(v8) )
  {
    if ( DesktopPersonalizationTelemetry::IsEnabled(v10) )
    {
      wil::details::static_lazy<DesktopPersonalizationTelemetry>::get(
        v11,
        _lambda_3105d59e3620674229d8a958c0fe16a1_::_lambda_invoker_cdecl_);
      DesktopPersonalizationTelemetry::WallpaperUpdatedViaSetWallpaper_(v12, a2);
    }
    if ( v4 < 0 )
      DesktopPersonalizationTelemetry::WallpaperUpdateFailed<unsigned short const (&)[32],unsigned short const * &,long &>(
        v11,
        v16,
        &v15);
    memset_0(StringValue, 0, 0x208uLL);
    if ( (unsigned int)SHExpandEnvironmentStringsW(L"%windir%\\web\\wallpaper", StringValue, 260LL) )
    {
      if ( FindStringOrdinal(0x100000u, a3, -1, StringValue, -1, 1) )
      {
        v14[0] = 0;
      }
      else
      {
        v14[0] = 1;
        v3 = a3 + 2;
      }
      v15 = v3;
      DesktopPersonalizationTelemetry::WallpaperImageData<bool &,unsigned short const *,unsigned short const * &>(
        v14,
        (__int64 *)&v15,
        v16);
    }
  }
  return (unsigned int)v4;
}
