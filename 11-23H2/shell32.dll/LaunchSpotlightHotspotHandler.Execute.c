/*
 * XREFs of ?Execute@LaunchSpotlightHotspotHandler@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$DesktopSpotlightContextMenuOptionClicked@W4SpotlightContextMenuOptions@@@DesktopWallpaperTelemetry@@SAX$$QEAW4SpotlightContextMenuOptions@@@Z
 *     ??0?$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$MoveOnCopy@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Internal@Windows@@QEAA@XZ
 *     ??1LaunchSpotlightHotspotActivity@DesktopWallpaperTelemetry@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightContextMenuIrisBeacons@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightRightClickContextMenu@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIInitializeCommand@@VCWRLExecuteCommandBase@@UIExplorerCommandState@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     ?SpotlightHotspotHandler_Action@@YAJPEBG@Z
 *     ?StartActivity@LaunchSpotlightHotspotActivity@DesktopWallpaperTelemetry@@QEAAXPEBG@Z
 *     ?Stop@?$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?TraceLoggingInfo@DesktopWallpaperTelemetry@@SAXPEBDZZ
 *     __security_check_cookie
 *     _lambda_64f38fb71d7311f22065a74329b84cd1_::__lambda_64f38fb71d7311f22065a74329b84cd1_
 *     _lambda_64f38fb71d7311f22065a74329b84cd1_::_lambda_64f38fb71d7311f22065a74329b84cd1__0
 *     memset_0
 *     ShellExecuteExW
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_64f38fb71d7311f22065a74329b84cd1___
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall LaunchSpotlightHotspotHandler::Execute(LaunchSpotlightHotspotHandler *this)
{
  const unsigned __int16 **v2; // rdi
  __int64 v3; // rdx
  unsigned int LastError; // ebx
  int v6; // eax
  int v7; // edi
  int v8; // eax
  int v9; // eax
  volatile int *v10; // rdx
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  char v13; // r10
  bool v14; // zf
  char *v15; // rbx
  __int64 v16; // rax
  __int64 v17; // rcx
  volatile int *v18; // rdx
  volatile int *v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // r8
  int *v22; // r9
  int v23; // eax
  int v24; // [rsp+40h] [rbp-C0h] BYREF
  HWND phwnd; // [rsp+48h] [rbp-B8h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v27[3]; // [rsp+D0h] [rbp-30h] BYREF
  char v28; // [rsp+E8h] [rbp-18h]
  int v29[2]; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v30; // [rsp+F8h] [rbp-8h]
  __int64 v31; // [rsp+100h] [rbp+0h]
  char v32; // [rsp+108h] [rbp+8h]
  __int64 v33[3]; // [rsp+110h] [rbp+10h] BYREF
  char v34; // [rsp+128h] [rbp+28h]
  volatile signed __int32 *v35[40]; // [rsp+130h] [rbp+30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+198h]

  DesktopWallpaperTelemetry::TraceLoggingInfo("LaunchSpotlightHotspotHandler::Execute");
  v2 = (const unsigned __int16 **)((char *)this + 168);
  if ( !*((_BYTE *)this + 248) )
  {
    wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v35,
      (__int64)"LaunchSpotlightHotspotActivity");
    v35[0] = (volatile signed __int32 *)&DesktopWallpaperTelemetry::LaunchSpotlightHotspotActivity::`vftable';
    DesktopWallpaperTelemetry::LaunchSpotlightHotspotActivity::StartActivity(
      (DesktopWallpaperTelemetry::LaunchSpotlightHotspotActivity *)v35,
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
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightContextMenuIrisBeacons>::__private_IsEnabled(
               `wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightContextMenuIrisBeacons>::GetImpl'::`2'::impl,
               v20,
               v21,
               v22) )
        {
          v23 = SpotlightHotspotHandler_Action(*((const unsigned __int16 **)this + 27));
          if ( v23 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              281LL,
              (__int64)"shell\\shell32\\launchspotlighthotspothandler.cpp",
              (const char *)(unsigned int)v23);
          }
        }
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightRightClickContextMenu>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightRightClickContextMenu>::GetImpl'::`2'::impl) )
        {
          v14 = *((_DWORD *)this + 60) == 0;
          v24 = 4;
          if ( v14 )
          {
            v24 = 0;
          }
          DesktopWallpaperTelemetry::DesktopSpotlightContextMenuOptionClicked<enum SpotlightContextMenuOptions>(&v24);
        }
        wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
          (__int64 *)v35,
          0);
        DesktopWallpaperTelemetry::LaunchSpotlightHotspotActivity::~LaunchSpotlightHotspotActivity(v35);
        return 0LL;
      }
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x114,
                    (__int64)"shell\\shell32\\launchspotlighthotspothandler.cpp",
                    (const char *)v22);
    }
    else
    {
      LastError = -2147023728;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        259LL,
        (__int64)"shell\\shell32\\launchspotlighthotspothandler.cpp",
        (const char *)0x80070490LL);
    }
    DesktopWallpaperTelemetry::LaunchSpotlightHotspotActivity::~LaunchSpotlightHotspotActivity(v35);
    return LastError;
  }
  DesktopWallpaperTelemetry::TraceLoggingInfo("LaunchSpotlightHotspotHandler::Execute Cloud ...");
  if ( !*v2 )
  {
    v3 = 72LL;
LABEL_4:
    LastError = -2147023728;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v3,
      (__int64)"shell\\shell32\\launchspotlighthotspothandler.cpp",
      (const char *)0x80070490LL);
    return LastError;
  }
  if ( !*((_QWORD *)this + 24) )
  {
    v3 = 73LL;
    goto LABEL_4;
  }
  memset(v33, 0, sizeof(v33));
  v34 = 0;
  v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
         (__int64)v33,
         (__int64)this + 168);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      78LL,
      (__int64)"shell\\shell32\\launchspotlighthotspothandler.cpp",
      (const char *)(unsigned int)v6);
LABEL_22:
    Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::~MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>((__int64)v33);
    return (unsigned int)v7;
  }
  memset(v27, 0, sizeof(v27));
  v28 = 0;
  v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
         (__int64)v27,
         (__int64)this + 192);
  v7 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      80LL,
      (__int64)"shell\\shell32\\launchspotlighthotspothandler.cpp",
      (const char *)(unsigned int)v8);
LABEL_21:
    Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::~MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>((__int64)v27);
    goto LABEL_22;
  }
  *(_QWORD *)v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v32 = 0;
  v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
         (__int64)v29,
         (__int64)this + 216);
  v7 = v9;
  if ( v9 < 0 )
  {
    v11 = (unsigned int)v9;
    v12 = 82LL;
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"shell\\shell32\\launchspotlighthotspothandler.cpp",
      (const char *)v11);
    Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::~MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>((__int64)v29);
    goto LABEL_21;
  }
  v24 = *((_DWORD *)this + 61);
  v13 = *((_BYTE *)this + 249);
  v14 = this == (LaunchSpotlightHotspotHandler *)8;
  v15 = (char *)this - 8;
  phwnd = (HWND)v15;
  if ( !v14 )
  {
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v15 + 148), v10);
  }
  v16 = lambda_64f38fb71d7311f22065a74329b84cd1_::_lambda_64f38fb71d7311f22065a74329b84cd1__0(
          (__int64)&pExecInfo,
          (__int64)v15,
          v33,
          (__int64)v27,
          (__int64)v29,
          &v24,
          v13,
          &phwnd);
  v7 = Windows::Internal::ComTaskPool::QueueTask__lambda_64f38fb71d7311f22065a74329b84cd1___(v17, v16);
  lambda_64f38fb71d7311f22065a74329b84cd1_::__lambda_64f38fb71d7311f22065a74329b84cd1_((__int64)&pExecInfo, v18);
  if ( phwnd )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IInitializeCommand,CWRLExecuteCommandBase,IExplorerCommandState>::Release(
      (__int64)phwnd,
      v19);
  }
  if ( v7 < 0 )
  {
    v11 = (unsigned int)v7;
    v12 = 252LL;
    goto LABEL_20;
  }
  Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::~MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>((__int64)v29);
  Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::~MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>((__int64)v27);
  Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::~MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>((__int64)v33);
  return 0LL;
}
