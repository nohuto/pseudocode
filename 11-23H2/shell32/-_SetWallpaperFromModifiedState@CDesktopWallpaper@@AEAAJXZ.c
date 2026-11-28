/*
 * XREFs of ?_SetWallpaperFromModifiedState@CDesktopWallpaper@@AEAAJXZ @ 0x180612EF8
 * Callers:
 *     ?_CommitModifiedState@CDesktopWallpaper@@AEAAJXZ @ 0x180610A20 (-_CommitModifiedState@CDesktopWallpaper@@AEAAJXZ.c)
 *     ?_SetSlideshow@CDesktopWallpaper@@AEAAJPEAVCFileSource@@@Z @ 0x180612418 (-_SetSlideshow@CDesktopWallpaper@@AEAAJPEAVCFileSource@@@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightMultiMonitorPortraitFix@@@details@wil@@QEAA_NXZ @ 0x18015D234 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightMultiMonitorPortr.c)
 *     ?GetMonitorDevicePathAt@CDesktopWallpaper@@UEAAJIPEAPEAG@Z @ 0x1801DAB10 (-GetMonitorDevicePathAt@CDesktopWallpaper@@UEAAJIPEAPEAG@Z.c)
 *     ?GetMonitorDevicePathCount@CDesktopWallpaper@@UEAAJPEAI@Z @ 0x1801DABA0 (-GetMonitorDevicePathCount@CDesktopWallpaper@@UEAAJPEAI@Z.c)
 *     ?IsDesktopSpotlightEnabled@@YA_NXZ @ 0x1806000C0 (-IsDesktopSpotlightEnabled@@YA_NXZ.c)
 *     ?GetWallpaper@CModifiedState@@QEAAJPEBGPEAPEAGPEA_N@Z @ 0x18060CE30 (-GetWallpaper@CModifiedState@@QEAAJPEBGPEAPEAGPEA_N@Z.c)
 *     ?_SetWallpaper@CDesktopWallpaper@@AEAAJPEBG0@Z @ 0x180612D9C (-_SetWallpaper@CDesktopWallpaper@@AEAAJPEBG0@Z.c)
 *     ?_UpdateScreenWithAnimation@CDesktopWallpaper@@AEAAX_N@Z @ 0x18061300C (-_UpdateScreenWithAnimation@CDesktopWallpaper@@AEAAX_N@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightMultiMonitorTranscodeFix@@@details@wil@@QEAA_NXZ @ 0x180613720 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightMultiMonitorTrans.c)
 */

__int64 __fastcall CDesktopWallpaper::_SetWallpaperFromModifiedState(struct _DPA ***this)
{
  int v2; // esi
  int MonitorDevicePathCount; // ebx
  bool i; // sf
  unsigned __int16 *v5; // rdi
  __int64 v6; // rcx
  int MonitorDevicePathAt; // eax
  bool v9; // [rsp+50h] [rbp+8h] BYREF
  unsigned int v10; // [rsp+58h] [rbp+10h] BYREF
  LPVOID pv; // [rsp+60h] [rbp+18h] BYREF
  unsigned __int16 *v12; // [rsp+68h] [rbp+20h] BYREF

  pv = 0LL;
  v2 = -1;
  MonitorDevicePathCount = CDesktopWallpaper::GetMonitorDevicePathCount((CDesktopWallpaper *)(this + 4), &v10);
  for ( i = MonitorDevicePathCount < 0; !i && v2 < (int)v10; i = MonitorDevicePathCount < 0 )
  {
    v5 = 0LL;
    v12 = 0LL;
    if ( v2 >= 0 )
    {
      if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightMultiMonitorPortraitFix>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightMultiMonitorPortraitFix>::GetImpl'::`2'::impl)
        && (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightMultiMonitorTranscodeFix>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightMultiMonitorTranscodeFix>::GetImpl'::`2'::impl)
        && IsDesktopSpotlightEnabled(v6) )
      {
        MonitorDevicePathCount = 0;
        break;
      }
      MonitorDevicePathAt = CDesktopWallpaper::GetMonitorDevicePathAt(
                              (CDesktopWallpaper *)(this + 4),
                              v2,
                              (char **)&v12);
      v5 = v12;
      MonitorDevicePathCount = MonitorDevicePathAt;
    }
    if ( MonitorDevicePathCount >= 0 )
    {
      MonitorDevicePathCount = CModifiedState::GetWallpaper(this[133], v5, (char **)&pv, &v9);
      if ( MonitorDevicePathCount >= 0 && v9 )
      {
        CDesktopWallpaper::_SetWallpaper((HWND *)this, (char *)v5, (unsigned __int16 *)pv);
        CoTaskMemFree(pv);
        pv = 0LL;
      }
    }
    CoTaskMemFree(v5);
    ++v2;
  }
  CDesktopWallpaper::_UpdateScreenWithAnimation((CDesktopWallpaper *)this, 1);
  return (unsigned int)MonitorDevicePathCount;
}
