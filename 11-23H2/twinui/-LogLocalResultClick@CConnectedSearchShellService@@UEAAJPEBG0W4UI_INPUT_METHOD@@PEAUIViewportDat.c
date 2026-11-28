/*
 * XREFs of ?LogLocalResultClick@CConnectedSearchShellService@@UEAAJPEBG0W4UI_INPUT_METHOD@@PEAUIViewportData@@@Z @ 0x1801BB6B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800127E4 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     McTemplateU0q_EventWriteTransfer @ 0x180013FDC (McTemplateU0q_EventWriteTransfer.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180023A0C (McGenEventWrite_EventWriteTransfer.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003C840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800506B0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180074480 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_180074480.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FBA0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_c44191c7fb058a798059f33641c0cff9___ @ 0x1801B29D4 (Windows--Internal--ComTaskPool--QueueTask__lambda_c44191c7fb058a798059f33641c0cff9___.c)
 *     _lambda_c44191c7fb058a798059f33641c0cff9_::_lambda_c44191c7fb058a798059f33641c0cff9_ @ 0x1801B3B84 (_lambda_c44191c7fb058a798059f33641c0cff9_--_lambda_c44191c7fb058a798059f33641c0cff9_.c)
 *     _lambda_c44191c7fb058a798059f33641c0cff9_::__lambda_c44191c7fb058a798059f33641c0cff9_ @ 0x1801B4954 (_lambda_c44191c7fb058a798059f33641c0cff9_--__lambda_c44191c7fb058a798059f33641c0cff9_.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x1801C0950 (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 *     ?_GetCurrentViewMode@CConnectedSearchShellService@@AEAA?AW4VIEWMODE@@XZ @ 0x1801C0E94 (-_GetCurrentViewMode@CConnectedSearchShellService@@AEAA-AW4VIEWMODE@@XZ.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogLocalResultClick(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5)
{
  int v8; // ebx
  __int64 v9; // r9
  __int64 v10; // r9
  volatile int *v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  bool v16; // [rsp+40h] [rbp-C0h] BYREF
  _FILETIME v17; // [rsp+48h] [rbp-B8h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+50h] [rbp-B0h] BYREF
  int CurrentViewMode; // [rsp+58h] [rbp-A8h] BYREF
  int v20; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v21[3]; // [rsp+68h] [rbp-98h] BYREF
  char v22; // [rsp+80h] [rbp-80h]
  _QWORD v23[3]; // [rsp+88h] [rbp-78h] BYREF
  char v24; // [rsp+A0h] [rbp-60h]
  __int64 v25[13]; // [rsp+A8h] [rbp-58h] BYREF
  int v26[4]; // [rsp+110h] [rbp+10h] BYREF

  v20 = a4;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogLocalClickEventEnter,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v26);
  v8 = CConnectedSearchShellService::_EnsureLoggerInitialized((CConnectedSearchShellService *)(a1 - 104), &v16);
  if ( v8 >= 0 && !v16 )
  {
    memset(v23, 0, sizeof(v23));
    v24 = 0;
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)v23,
           a2,
           0xFFFFFFFFFFFFFFFFuLL,
           v9);
    if ( v8 >= 0 )
    {
      memset(v21, 0, sizeof(v21));
      v22 = 0;
      v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             (__int64)v21,
             a3,
             0xFFFFFFFFFFFFFFFFuLL,
             v10);
      if ( v8 >= 0 )
      {
        CurrentViewMode = CConnectedSearchShellService::_GetCurrentViewMode(a1 - 104);
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        v17 = SystemTimeAsFileTime;
        *(_QWORD *)v26 = a1 - 104;
        v11 = (volatile int *)(*(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL);
        SystemTimeAsFileTime = (_FILETIME)v11;
        if ( a1 != 104 )
          Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(a1 - 104 + 244), v11);
        v17 = (_FILETIME)a5;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v17);
        v12 = lambda_c44191c7fb058a798059f33641c0cff9_::_lambda_c44191c7fb058a798059f33641c0cff9_(
                (__int64)v25,
                v26,
                (__int64)v23,
                (__int64)v21,
                (__int64 *)&SystemTimeAsFileTime,
                &v20,
                &v17,
                &CurrentViewMode);
        v8 = Windows::Internal::ComTaskPool::QueueTask__lambda_c44191c7fb058a798059f33641c0cff9___(
               v14,
               v13,
               *(_DWORD *)(a1 + 168),
               v12);
        lambda_c44191c7fb058a798059f33641c0cff9_::__lambda_c44191c7fb058a798059f33641c0cff9_(v25);
        if ( a5 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)a5 + 16LL))(a5);
        if ( a1 != 104 )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release(a1 - 104);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v21);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v23);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&ConnectedSearch_LogLocalClickEventExit,
      (unsigned int)v8);
  return (unsigned int)v8;
}
