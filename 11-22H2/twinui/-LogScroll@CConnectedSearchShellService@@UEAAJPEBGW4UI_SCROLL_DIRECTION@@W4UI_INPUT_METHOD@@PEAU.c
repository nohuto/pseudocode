/*
 * XREFs of ?LogScroll@CConnectedSearchShellService@@UEAAJPEBGW4UI_SCROLL_DIRECTION@@W4UI_INPUT_METHOD@@PEAUIViewportData@@@Z @ 0x1801BCF10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800127E4 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     McTemplateU0q_EventWriteTransfer @ 0x180013FDC (McTemplateU0q_EventWriteTransfer.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180023A1C (McGenEventWrite_EventWriteTransfer.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003C860 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800506D0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180074590 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_180074590.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FCB0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_a7c34c2cb40c1f86baa5750523166594___ @ 0x1801B2B74 (Windows--Internal--ComTaskPool--QueueTask__lambda_a7c34c2cb40c1f86baa5750523166594___.c)
 *     _lambda_a7c34c2cb40c1f86baa5750523166594_::_lambda_a7c34c2cb40c1f86baa5750523166594_ @ 0x1801B41B4 (_lambda_a7c34c2cb40c1f86baa5750523166594_--_lambda_a7c34c2cb40c1f86baa5750523166594_.c)
 *     _lambda_a7c34c2cb40c1f86baa5750523166594_::__lambda_a7c34c2cb40c1f86baa5750523166594_ @ 0x1801B4F24 (_lambda_a7c34c2cb40c1f86baa5750523166594_--__lambda_a7c34c2cb40c1f86baa5750523166594_.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x1801C0EC0 (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 *     ?_GetCurrentViewMode@CConnectedSearchShellService@@AEAA?AW4VIEWMODE@@XZ @ 0x1801C1404 (-_GetCurrentViewMode@CConnectedSearchShellService@@AEAA-AW4VIEWMODE@@XZ.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogScroll(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5)
{
  int v7; // edi
  __int64 v8; // r9
  volatile int *v9; // rdx
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  bool v14; // [rsp+40h] [rbp-81h] BYREF
  _FILETIME v15; // [rsp+48h] [rbp-79h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+50h] [rbp-71h] BYREF
  int CurrentViewMode; // [rsp+58h] [rbp-69h] BYREF
  int v18; // [rsp+60h] [rbp-61h] BYREF
  int v19; // [rsp+68h] [rbp-59h] BYREF
  _QWORD v20[3]; // [rsp+70h] [rbp-51h] BYREF
  char v21; // [rsp+88h] [rbp-39h]
  __int64 v22[9]; // [rsp+90h] [rbp-31h] BYREF
  int v23[4]; // [rsp+D8h] [rbp+17h] BYREF

  v19 = a3;
  v18 = a4;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogScrollEventEnter,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v23);
  v7 = CConnectedSearchShellService::_EnsureLoggerInitialized((CConnectedSearchShellService *)(a1 - 104), &v14);
  if ( v7 >= 0 && !v14 )
  {
    memset(v20, 0, sizeof(v20));
    v21 = 0;
    v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)v20,
           a2,
           0xFFFFFFFFFFFFFFFFuLL,
           v8);
    if ( v7 >= 0 )
    {
      CurrentViewMode = CConnectedSearchShellService::_GetCurrentViewMode(a1 - 104);
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      v15 = SystemTimeAsFileTime;
      *(_QWORD *)v23 = a1 - 104;
      v9 = (volatile int *)(*(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL);
      SystemTimeAsFileTime = (_FILETIME)v9;
      if ( a1 != 104 )
        Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(a1 - 104 + 244), v9);
      v15 = (_FILETIME)a5;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v15);
      v10 = lambda_a7c34c2cb40c1f86baa5750523166594_::_lambda_a7c34c2cb40c1f86baa5750523166594_(
              (__int64)v22,
              v23,
              (__int64)v20,
              (__int64 *)&SystemTimeAsFileTime,
              &v19,
              &v18,
              &v15,
              &CurrentViewMode);
      v7 = Windows::Internal::ComTaskPool::QueueTask__lambda_a7c34c2cb40c1f86baa5750523166594___(
             v12,
             v11,
             *(_DWORD *)(a1 + 168),
             v10);
      lambda_a7c34c2cb40c1f86baa5750523166594_::__lambda_a7c34c2cb40c1f86baa5750523166594_(v22);
      if ( a5 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)a5 + 16LL))(a5);
      if ( a1 != 104 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release(a1 - 104);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v20);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&ConnectedSearch_LogScrollEventExit,
      (unsigned int)v7);
  return (unsigned int)v7;
}
