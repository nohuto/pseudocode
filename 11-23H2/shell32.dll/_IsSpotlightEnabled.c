/*
 * XREFs of ?_IsSpotlightEnabled@@YAXPEA_N0@Z
 * Callers:
 *     ?_DisableSpotlightIfNotSpotlightWallpaper@@YAJPEBG_N@Z
 *     ?_DisableSpotlightIfWallpaperChanged@CDesktopWallpaper@@AEAAJXZ
 *     ?DisableSpotlightIfNewWallpaperIsNotSpotlight@CModifiedState@@AEAAJPEBG@Z
 *     ?s_UpdateImageHistory@CDesktopWallpaper@@CAJPEBG@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightUdk@@@details@wil@@QEAA_NXZ
 *     ?IsDesktopSpotlightEnabled@@YA_NXZ
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 */

void __fastcall _IsSpotlightEnabled(bool *a1, bool *a2, __int64 a3, int *a4)
{
  __int64 v6; // rcx
  bool v7; // al
  int v8; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0;
  if ( a2 )
  {
    *a2 = 0;
  }
  v8 = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightUdk>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightUdk>::GetImpl'::`2'::impl,
         (__int64)a2,
         a3,
         a4) )
  {
    v7 = IsDesktopSpotlightEnabled(v6);
  }
  else
  {
    if ( (int)SHRegGetBOOLWithREGSAM(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\ContentDeliveryManager",
                L"SubscribedContent-88000326Enabled",
                0,
                &v8) < 0
      && (int)SHRegGetBOOLWithREGSAM(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\ContentDeliveryManager",
                L"SubscribedContent-88000325Enabled",
                0,
                &v8) < 0 )
    {
      *a1 = 1;
      return;
    }
    v7 = v8 != 0;
  }
  *a1 = v7;
  if ( a2 )
  {
    *a2 = 1;
  }
}
