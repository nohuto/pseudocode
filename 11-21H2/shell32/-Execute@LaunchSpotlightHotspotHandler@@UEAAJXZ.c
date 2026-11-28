/*
 * XREFs of ?Execute@LaunchSpotlightHotspotHandler@@UEAAJXZ @ 0x18047A800
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UIShouldSwitchToDesktop@@UILayoutPreferencesOnAppLaunch@@UIExecuteCommandHost@@UILocalCopyDownloadSettings@@UIWakeOnRPCCalls@@UILaunchTargetMonitor@@UIUpdateViewValueSet@@UILaunchUIContextProvider@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18003D1D0 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGIT.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ShellExecuteExW @ 0x1800ABA10 (ShellExecuteExW.c)
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x1800E94F4 (-GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@QEAA_NXZ @ 0x180116D88 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@Q.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_76b8247c3b34e17c6f144378a055f440___ @ 0x18011D1A4 (Windows--Internal--ComTaskPool--QueueTask__lambda_76b8247c3b34e17c6f144378a055f440___.c)
 *     _lambda_76b8247c3b34e17c6f144378a055f440_::_lambda_76b8247c3b34e17c6f144378a055f440__0 @ 0x18011D474 (_lambda_76b8247c3b34e17c6f144378a055f440_--_lambda_76b8247c3b34e17c6f144378a055f440__0.c)
 *     _lambda_76b8247c3b34e17c6f144378a055f440_::__lambda_76b8247c3b34e17c6f144378a055f440_ @ 0x18011D668 (_lambda_76b8247c3b34e17c6f144378a055f440_--__lambda_76b8247c3b34e17c6f144378a055f440_.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIInitializeCommand@@VCWRLExecuteCommandBase@@UIExplorerCommandState@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18011E7D0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIIn_ea_18011E7D0.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801F0050 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x1802B4F68 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 *     ??0?$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18047A29C (--0-$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Pa.c)
 *     ??0?$MoveOnCopy@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x18047A344 (--0-$MoveOnCopy@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Inter.c)
 *     ??1?$MoveOnCopy@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x18047A5B0 (--1-$MoveOnCopy@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Inter.c)
 *     ??1LaunchSpotlightHotspotActivity@DesktopWallpaperTelemetry@@QEAA@XZ @ 0x18047A608 (--1LaunchSpotlightHotspotActivity@DesktopWallpaperTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@LaunchSpotlightHotspotActivity@DesktopWallpaperTelemetry@@QEAAXPEBG@Z @ 0x18047B22C (-StartActivity@LaunchSpotlightHotspotActivity@DesktopWallpaperTelemetry@@QEAAXPEBG@Z.c)
 *     ?Stop@?$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18047B2E8 (-Stop@-$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall LaunchSpotlightHotspotHandler::Execute(LaunchSpotlightHotspotHandler *this)
{
  const unsigned __int16 **v2; // rbx
  __int64 v3; // rdx
  unsigned int LastError; // ebx
  int v6; // eax
  int v7; // eax
  int v8; // eax
  volatile int *v9; // rdx
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  char v12; // bl
  bool v13; // zf
  char *v14; // rdi
  __int64 v15; // rax
  __int64 v16; // rcx
  volatile int *v17; // rdx
  const char *v18; // r9
  __int64 v19; // [rsp+48h] [rbp-C0h] BYREF
  HWND phwnd; // [rsp+50h] [rbp-B8h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+58h] [rbp-B0h] BYREF
  int v22[8]; // [rsp+D8h] [rbp-30h] BYREF
  _BYTE v23[32]; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v24[4]; // [rsp+118h] [rbp+10h] BYREF
  _QWORD v25[40]; // [rsp+138h] [rbp+30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+290h] [rbp+188h]

  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlight>::GetImpl'::`2'::impl) )
    return 0LL;
  v2 = (const unsigned __int16 **)((char *)this + 168);
  if ( !*((_BYTE *)this + 244) )
  {
    wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v25,
      (__int64)"LaunchSpotlightHotspotActivity");
    v25[0] = &DesktopWallpaperTelemetry::LaunchSpotlightHotspotActivity::`vftable';
    DesktopWallpaperTelemetry::LaunchSpotlightHotspotActivity::StartActivity(
      (DesktopWallpaperTelemetry::LaunchSpotlightHotspotActivity *)v25,
      *v2);
    if ( *((_QWORD *)this + 18) )
    {
      memset_0(&pExecInfo, 0, sizeof(pExecInfo));
      pExecInfo.cbSize = 112;
      GetWindowFromSite(*((IUnknown **)this + 5), &phwnd);
      pExecInfo.hwnd = phwnd;
      pExecInfo.nShow = 1;
      pExecInfo.fMask = 256;
      pExecInfo.lpVerb = L"open";
      pExecInfo.lpFile = (LPCWSTR)*((_QWORD *)this + 18);
      if ( (*((_BYTE *)this + 56) & 8) != 0 )
      {
        pExecInfo.hIcon = MonitorFromPoint(*(POINT *)((char *)this + 64), 0);
        pExecInfo.fMask |= 0x200000u;
      }
      if ( ShellExecuteExW(&pExecInfo) )
      {
        wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(v25);
        DesktopWallpaperTelemetry::LaunchSpotlightHotspotActivity::~LaunchSpotlightHotspotActivity((DesktopWallpaperTelemetry::LaunchSpotlightHotspotActivity *)v25);
        return 0LL;
      }
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0xD4,
                    (__int64)"shell\\shell32\\launchspotlighthotspothandler.cpp",
                    v18);
    }
    else
    {
      LastError = -2147023728;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC3,
        (int)"shell\\shell32\\launchspotlighthotspothandler.cpp",
        (const char *)0x80070490LL);
    }
    DesktopWallpaperTelemetry::LaunchSpotlightHotspotActivity::~LaunchSpotlightHotspotActivity((DesktopWallpaperTelemetry::LaunchSpotlightHotspotActivity *)v25);
    return LastError;
  }
  if ( !*v2 )
  {
    v3 = 72LL;
LABEL_5:
    LastError = -2147023728;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (int)"shell\\shell32\\launchspotlighthotspothandler.cpp",
      (const char *)0x80070490LL);
    return LastError;
  }
  if ( !*((_QWORD *)this + 24) )
  {
    v3 = 73LL;
    goto LABEL_5;
  }
  Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>((__int64)v24);
  v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
         (__int64)v24,
         (__int64)this + 168);
  LastError = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4E,
      (int)"shell\\shell32\\launchspotlighthotspothandler.cpp",
      (const char *)(unsigned int)v6);
LABEL_23:
    Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::~MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>((__int64)v24);
    return LastError;
  }
  Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>((__int64)v23);
  v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
         (__int64)v23,
         (__int64)this + 192);
  LastError = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x50,
      (int)"shell\\shell32\\launchspotlighthotspothandler.cpp",
      (const char *)(unsigned int)v7);
LABEL_22:
    Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::~MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>((__int64)v23);
    goto LABEL_23;
  }
  Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>((__int64)v22);
  v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
         (__int64)v22,
         (__int64)this + 216);
  LastError = v8;
  if ( v8 < 0 )
  {
    v10 = (unsigned int)v8;
    v11 = 82LL;
LABEL_21:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (int)"shell\\shell32\\launchspotlighthotspothandler.cpp",
      (const char *)v10);
    Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::~MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>((__int64)v22);
    goto LABEL_22;
  }
  LODWORD(v19) = *((_DWORD *)this + 60);
  v12 = *((_BYTE *)this + 245);
  v13 = this == (LaunchSpotlightHotspotHandler *)8;
  v14 = (char *)this - 8;
  phwnd = (HWND)v14;
  if ( !v13 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,IShouldSwitchToDesktop,ILayoutPreferencesOnAppLaunch,IExecuteCommandHost,ILocalCopyDownloadSettings,IWakeOnRPCCalls,ILaunchTargetMonitor,IUpdateViewValueSet,ILaunchUIContextProvider,Microsoft::WRL::FtmBase>::AddRef(
      (__int64)v14,
      v9);
  v15 = lambda_76b8247c3b34e17c6f144378a055f440_::_lambda_76b8247c3b34e17c6f144378a055f440__0(
          (__int64)&pExecInfo,
          (__int64)v14,
          v24,
          (__int64)v23,
          (__int64)v22,
          &v19,
          v12,
          &phwnd);
  LastError = Windows::Internal::ComTaskPool::QueueTask__lambda_76b8247c3b34e17c6f144378a055f440___(v16, v15);
  lambda_76b8247c3b34e17c6f144378a055f440_::__lambda_76b8247c3b34e17c6f144378a055f440_((__int64)&pExecInfo);
  if ( phwnd )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IInitializeCommand,CWRLExecuteCommandBase,IExplorerCommandState>::Release(
      (__int64)phwnd,
      v17);
  if ( (LastError & 0x80000000) != 0 )
  {
    v10 = LastError;
    v11 = 188LL;
    goto LABEL_21;
  }
  Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::~MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>((__int64)v22);
  Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::~MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>((__int64)v23);
  Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::~MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>((__int64)v24);
  return 0LL;
}
