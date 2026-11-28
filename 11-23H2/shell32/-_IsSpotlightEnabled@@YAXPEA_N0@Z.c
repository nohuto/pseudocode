/*
 * XREFs of ?_IsSpotlightEnabled@@YAXPEA_N0@Z @ 0x180611788
 * Callers:
 *     ?DisableSpotlightIfNewWallpaperIsNotSpotlight@CModifiedState@@AEAAJPEBG@Z @ 0x18060AD08 (-DisableSpotlightIfNewWallpaperIsNotSpotlight@CModifiedState@@AEAAJPEBG@Z.c)
 *     ?_DisableSpotlightIfNotSpotlightWallpaper@@YAJPEBG_N@Z @ 0x180610F4C (-_DisableSpotlightIfNotSpotlightWallpaper@@YAJPEBG_N@Z.c)
 *     ?_DisableSpotlightIfWallpaperChanged@CDesktopWallpaper@@AEAAJXZ @ 0x1806111F0 (-_DisableSpotlightIfWallpaperChanged@CDesktopWallpaper@@AEAAJXZ.c)
 *     ?s_UpdateImageHistory@CDesktopWallpaper@@CAJPEBG@Z @ 0x1806143F8 (-s_UpdateImageHistory@CDesktopWallpaper@@CAJPEBG@Z.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800D00A0 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightUdk@@@details@wil@@QEAA_NXZ @ 0x1800D7514 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightUdk@_ea_1800D7514.c)
 *     ?IsDesktopSpotlightEnabled@@YA_NXZ @ 0x1806000C0 (-IsDesktopSpotlightEnabled@@YA_NXZ.c)
 */

void __fastcall _IsSpotlightEnabled(bool *a1, bool *a2)
{
  __int64 v4; // rcx
  bool v5; // al
  int v6; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0;
  if ( a2 )
    *a2 = 0;
  v6 = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightUdk>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightUdk>::GetImpl'::`2'::impl) )
  {
    v5 = IsDesktopSpotlightEnabled(v4);
  }
  else
  {
    if ( (int)SHRegGetBOOLWithREGSAM(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\ContentDeliveryManager",
                L"SubscribedContent-88000326Enabled",
                0,
                &v6) < 0
      && (int)SHRegGetBOOLWithREGSAM(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\ContentDeliveryManager",
                L"SubscribedContent-88000325Enabled",
                0,
                &v6) < 0 )
    {
      *a1 = 1;
      return;
    }
    v5 = v6 != 0;
  }
  *a1 = v5;
  if ( a2 )
    *a2 = 1;
}
