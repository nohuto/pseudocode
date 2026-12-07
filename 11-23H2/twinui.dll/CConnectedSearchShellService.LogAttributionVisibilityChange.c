/*
 * XREFs of ?LogAttributionVisibilityChange@CConnectedSearchShellService@@UEAAJPEBGW4SEARCH_RESULTS_APP_TRANSITION@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_GetCurrentViewMode@CConnectedSearchShellService@@AEAA?AW4VIEWMODE@@XZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     __security_check_cookie
 *     _lambda_8810f743cb6386bf85de5eda4cada026_::_lambda_8810f743cb6386bf85de5eda4cada026_
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0q_EventWriteTransfer
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_8810f743cb6386bf85de5eda4cada026___
 */

__int64 __fastcall CConnectedSearchShellService::LogAttributionVisibilityChange(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // edi
  volatile int *v6; // rdx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rcx
  bool v12; // [rsp+30h] [rbp-59h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+38h] [rbp-51h] BYREF
  int CurrentViewMode; // [rsp+40h] [rbp-49h] BYREF
  int v15; // [rsp+48h] [rbp-41h] BYREF
  _QWORD v16[3]; // [rsp+50h] [rbp-39h] BYREF
  char v17; // [rsp+68h] [rbp-21h]
  __int64 v18; // [rsp+70h] [rbp-19h] BYREF
  _BYTE v19[48]; // [rsp+78h] [rbp-11h] BYREF
  _EVENT_DATA_DESCRIPTOR v20; // [rsp+A8h] [rbp+1Fh] BYREF

  v15 = a3;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogAttributionVisibilityEnter,
      a3,
      1u,
      &v20);
  }
  v5 = CConnectedSearchShellService::_EnsureLoggerInitialized((CConnectedSearchShellService *)(a1 - 104), &v12);
  if ( v5 >= 0 && !v12 )
  {
    memset(v16, 0, sizeof(v16));
    v17 = 0;
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)v16,
           a2,
           0xFFFFFFFFFFFFFFFFuLL);
    if ( v5 >= 0 )
    {
      CurrentViewMode = CConnectedSearchShellService::_GetCurrentViewMode(a1 - 104);
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      v20.Ptr = (ULONGLONG)SystemTimeAsFileTime;
      SystemTimeAsFileTime = (_FILETIME)(a1 - 104);
      v6 = (volatile int *)(v20.Ptr / 0x2710 - 11644473600000LL);
      v20.Ptr = (ULONGLONG)v6;
      if ( a1 != 104 )
      {
        Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(a1 - 104 + 244), v6);
      }
      v7 = lambda_8810f743cb6386bf85de5eda4cada026_::_lambda_8810f743cb6386bf85de5eda4cada026_(
             (__int64)&v18,
             (volatile int *)&SystemTimeAsFileTime,
             (__int64)v16,
             (__int64 *)&v20,
             &v15,
             &CurrentViewMode);
      v5 = Windows::Internal::ComTaskPool::QueueTask__lambda_8810f743cb6386bf85de5eda4cada026___(
             v9,
             v8,
             *(_DWORD *)(a1 + 168),
             v7);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v19);
      v10 = v18;
      if ( v18 )
      {
        v18 = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release(v10);
      }
      if ( a1 != 104 )
      {
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release(a1 - 104);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v16);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McTemplateU0q_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogAttributionVisibilityExit,
      (unsigned int)v5);
  }
  return (unsigned int)v5;
}
