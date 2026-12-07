/*
 * XREFs of ?_SetWallpaperFromModifiedState@CDesktopWallpaper@@AEAAJXZ
 * Callers:
 *     ?_CommitModifiedState@CDesktopWallpaper@@AEAAJXZ
 *     ?_SetSlideshow@CDesktopWallpaper@@AEAAJPEAVCFileSource@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightMultiMonitorPortraitFix@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightMultiMonitorTranscodeFix@@@details@wil@@QEAA_NXZ
 *     ?_SetWallpaper@CDesktopWallpaper@@AEAAJPEBG0@Z
 *     ?_UpdateScreenWithAnimation@CDesktopWallpaper@@AEAAX_N@Z
 *     ?GetMonitorDevicePathAt@CDesktopWallpaper@@UEAAJIPEAPEAG@Z
 *     ?GetMonitorDevicePathCount@CDesktopWallpaper@@UEAAJPEAI@Z
 *     ?GetWallpaper@CModifiedState@@QEAAJPEBGPEAPEAGPEA_N@Z
 *     ?IsDesktopSpotlightEnabled@@YA_NXZ
 */

__int64 __fastcall CDesktopWallpaper::_SetWallpaperFromModifiedState(struct _DPA ***this)
{
  int v2; // esi
  int MonitorDevicePathCount; // ebx
  bool i; // sf
  unsigned __int16 *v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // r8
  int *v8; // r9
  __int64 v9; // rcx
  int MonitorDevicePathAt; // eax
  bool v12; // [rsp+50h] [rbp+8h] BYREF
  unsigned int v13; // [rsp+58h] [rbp+10h] BYREF
  LPVOID pv; // [rsp+60h] [rbp+18h] BYREF
  unsigned __int16 *v15; // [rsp+68h] [rbp+20h] BYREF

  pv = 0LL;
  v2 = -1;
  MonitorDevicePathCount = CDesktopWallpaper::GetMonitorDevicePathCount((CDesktopWallpaper *)(this + 4), &v13);
  for ( i = MonitorDevicePathCount < 0; !i && v2 < (int)v13; i = MonitorDevicePathCount < 0 )
  {
    v5 = 0LL;
    v15 = 0LL;
    if ( v2 >= 0 )
    {
      if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightMultiMonitorPortraitFix>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightMultiMonitorPortraitFix>::GetImpl'::`2'::impl)
        && wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightMultiMonitorTranscodeFix>::__private_IsEnabled(
             `wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightMultiMonitorTranscodeFix>::GetImpl'::`2'::impl,
             v6,
             v7,
             v8)
        && IsDesktopSpotlightEnabled(v9) )
      {
        MonitorDevicePathCount = 0;
        break;
      }
      MonitorDevicePathAt = CDesktopWallpaper::GetMonitorDevicePathAt(
                              (CDesktopWallpaper *)(this + 4),
                              v2,
                              (char **)&v15);
      v5 = v15;
      MonitorDevicePathCount = MonitorDevicePathAt;
    }
    if ( MonitorDevicePathCount >= 0 )
    {
      MonitorDevicePathCount = CModifiedState::GetWallpaper(this[133], (char *)v5, (char **)&pv, &v12);
      if ( MonitorDevicePathCount >= 0 && v12 )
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
