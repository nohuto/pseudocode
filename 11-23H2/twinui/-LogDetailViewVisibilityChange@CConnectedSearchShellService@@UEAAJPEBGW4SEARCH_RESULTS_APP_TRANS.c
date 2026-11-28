/*
 * XREFs of ?LogDetailViewVisibilityChange@CConnectedSearchShellService@@UEAAJPEBGW4SEARCH_RESULTS_APP_TRANSITION@@_K@Z @ 0x1801BAD30
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0q_EventWriteTransfer @ 0x180013FDC (McTemplateU0q_EventWriteTransfer.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180023A0C (McGenEventWrite_EventWriteTransfer.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003C840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800506B0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180074480 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_180074480.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FBA0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_bf8fba1ed9badfe4626257f193e20cdf___ @ 0x1801B28B8 (Windows--Internal--ComTaskPool--QueueTask__lambda_bf8fba1ed9badfe4626257f193e20cdf___.c)
 *     _lambda_bf8fba1ed9badfe4626257f193e20cdf_::_lambda_bf8fba1ed9badfe4626257f193e20cdf_ @ 0x1801B41CC (_lambda_bf8fba1ed9badfe4626257f193e20cdf_--_lambda_bf8fba1ed9badfe4626257f193e20cdf_.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x1801C0950 (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 *     ?_GetCurrentViewMode@CConnectedSearchShellService@@AEAA?AW4VIEWMODE@@XZ @ 0x1801C0E94 (-_GetCurrentViewMode@CConnectedSearchShellService@@AEAA-AW4VIEWMODE@@XZ.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogDetailViewVisibilityChange(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  int v6; // edi
  __int64 v7; // r9
  volatile int *v8; // rdx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rcx
  bool v14; // [rsp+40h] [rbp-69h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+48h] [rbp-61h] BYREF
  int CurrentViewMode; // [rsp+50h] [rbp-59h] BYREF
  int v17; // [rsp+58h] [rbp-51h] BYREF
  __int64 v18; // [rsp+60h] [rbp-49h] BYREF
  _QWORD v19[3]; // [rsp+68h] [rbp-41h] BYREF
  char v20; // [rsp+80h] [rbp-29h]
  __int64 v21; // [rsp+88h] [rbp-21h] BYREF
  _BYTE v22[56]; // [rsp+90h] [rbp-19h] BYREF
  __int64 v23[2]; // [rsp+C8h] [rbp+1Fh] BYREF

  v17 = a3;
  v18 = a4;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogDetailsViewVisibilityEnter,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v23);
  v6 = CConnectedSearchShellService::_EnsureLoggerInitialized((CConnectedSearchShellService *)(a1 - 104), &v14);
  if ( v6 >= 0 && !v14 )
  {
    memset(v19, 0, sizeof(v19));
    v20 = 0;
    v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)v19,
           a2,
           0xFFFFFFFFFFFFFFFFuLL,
           v7);
    if ( v6 >= 0 )
    {
      CurrentViewMode = CConnectedSearchShellService::_GetCurrentViewMode(a1 - 104);
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      v23[0] = (__int64)SystemTimeAsFileTime;
      SystemTimeAsFileTime = (_FILETIME)(a1 - 104);
      v8 = (volatile int *)(v23[0] / 0x2710uLL - 11644473600000LL);
      v23[0] = (__int64)v8;
      if ( a1 != 104 )
        Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(a1 - 104 + 244), v8);
      v9 = lambda_bf8fba1ed9badfe4626257f193e20cdf_::_lambda_bf8fba1ed9badfe4626257f193e20cdf_(
             (__int64)&v21,
             (volatile int *)&SystemTimeAsFileTime,
             (__int64)v19,
             v23,
             &v17,
             &CurrentViewMode,
             &v18);
      v6 = Windows::Internal::ComTaskPool::QueueTask__lambda_bf8fba1ed9badfe4626257f193e20cdf___(
             v11,
             v10,
             *(_DWORD *)(a1 + 168),
             v9);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v22);
      v12 = v21;
      if ( v21 )
      {
        v21 = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release(v12);
      }
      if ( a1 != 104 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release(a1 - 104);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v19);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&ConnectedSearch_LogDetailsViewVisibilityExit,
      (unsigned int)v6);
  return (unsigned int)v6;
}
