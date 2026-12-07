/*
 * XREFs of ?s_RegistryChangeCallback_Wallpaper@CDesktopWallpaper@@CAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightUdk@@@details@wil@@QEAA_NXZ
 *     ?_DisableSpotlightIfNotSpotlightWallpaper@@YAJPEBG_N@Z
 *     ?_DisableSpotlightIfWallpaperChanged@CDesktopWallpaper@@AEAAJXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetMonitorDevicePathAt@CDesktopWallpaper@@UEAAJIPEAPEAG@Z
 *     ?GetSlideshow@CDesktopWallpaper@@UEAAJPEAPEAUIShellItemArray@@@Z
 *     ?GetWallpaper@CDesktopWallpaper@@UEAAJPEBGPEAPEAG@Z
 *     ?InternalRelease@?$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?s_UpdateImageHistory@CDesktopWallpaper@@CAJPEBG@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=5
void __fastcall CDesktopWallpaper::s_RegistryChangeCallback_Wallpaper(CDesktopWallpaper *this)
{
  unsigned __int16 *v2; // rbx
  CDesktopWallpaper *v3; // rdi
  int MonitorDevicePathAt; // eax
  int *v5; // r9
  struct IShellItemArray *v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // r8
  int *v11; // r9
  __int64 v12; // rdx
  __int64 v13; // r8
  int *v14; // r9
  int v15; // eax
  wil::details::in1diag3 *v16; // rcx
  __int64 v17; // rdx
  int v18; // [rsp+20h] [rbp-50h] BYREF
  struct IShellItemArray *v19; // [rsp+28h] [rbp-48h] BYREF
  unsigned __int16 *v20; // [rsp+30h] [rbp-40h] BYREF
  __int64 v21; // [rsp+38h] [rbp-38h]
  __int64 v22; // [rsp+40h] [rbp-30h]
  unsigned __int16 *v23; // [rsp+48h] [rbp-28h] BYREF
  __int64 v24; // [rsp+50h] [rbp-20h]
  __int64 v25; // [rsp+58h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v23 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v2 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v3 = (CDesktopWallpaper *)((char *)this + 32);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
  v24 = -1LL;
  v25 = -1LL;
  MonitorDevicePathAt = CDesktopWallpaper::GetMonitorDevicePathAt(v3, 0, (char **)&v23);
  if ( MonitorDevicePathAt >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
    v21 = -1LL;
    v22 = -1LL;
    MonitorDevicePathAt = CDesktopWallpaper::GetWallpaper(v3, (char *)v23, (char **)&v20);
    v2 = v20;
  }
  v6 = 0LL;
  v19 = 0LL;
  if ( MonitorDevicePathAt >= 0 )
  {
    Microsoft::WRL::ComPtr<IResultShape>::InternalRelease((__int64 *)&v19);
    MonitorDevicePathAt = CDesktopWallpaper::GetSlideshow(v3, &v19);
    v6 = v19;
  }
  v18 = 0;
  if ( MonitorDevicePathAt >= 0
    && ((int (__fastcall *)(struct IShellItemArray *, int *))v6->lpVtbl->GetCount)(v6, &v18) >= 0
    && !v18 )
  {
    CDesktopWallpaper::s_UpdateImageHistory(v2, v7, v8, v5);
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlight>::GetImpl'::`2'::impl,
    1u,
    3u,
    v5);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightUdk>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightUdk>::GetImpl'::`2'::impl,
         v9,
         v10,
         v11) )
  {
    v15 = _DisableSpotlightIfNotSpotlightWallpaper(v2, 0, v13, v14);
    v16 = retaddr;
    if ( v15 < 0 )
    {
      v17 = 3504LL;
LABEL_14:
      wil::details::in1diag3::_Log_Hr(
        v16,
        v17,
        (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
        (const char *)(unsigned int)v15);
    }
  }
  else
  {
    v15 = CDesktopWallpaper::_DisableSpotlightIfWallpaperChanged(this, v12, v13, v14);
    v16 = retaddr;
    if ( v15 < 0 )
    {
      v17 = 3508LL;
      goto LABEL_14;
    }
  }
  Microsoft::WRL::ComPtr<IResultShape>::InternalRelease((__int64 *)&v19);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
}
