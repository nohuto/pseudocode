/*
 * XREFs of ?LogLocalLayoutChange@CConnectedSearchShellService@@UEAAJPEBGW4UI_LOCAL_RESULT_TYPE@@W4UI_LAYOUT_ACTION@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     __security_check_cookie
 *     _lambda_dd7e14fbb78489d9c0e6a6386988f5e5_::_lambda_dd7e14fbb78489d9c0e6a6386988f5e5_
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0q_EventWriteTransfer
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_dd7e14fbb78489d9c0e6a6386988f5e5___
 */

__int64 __fastcall CConnectedSearchShellService::LogLocalLayoutChange(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v6; // edi
  volatile int *v7; // rdx
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rcx
  bool v13; // [rsp+30h] [rbp-59h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+38h] [rbp-51h] BYREF
  int v15; // [rsp+40h] [rbp-49h] BYREF
  int v16; // [rsp+48h] [rbp-41h] BYREF
  _QWORD v17[3]; // [rsp+50h] [rbp-39h] BYREF
  char v18; // [rsp+68h] [rbp-21h]
  __int64 v19; // [rsp+70h] [rbp-19h] BYREF
  _BYTE v20[48]; // [rsp+78h] [rbp-11h] BYREF
  _EVENT_DATA_DESCRIPTOR v21; // [rsp+A8h] [rbp+1Fh] BYREF

  v16 = a3;
  v15 = a4;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogLocalLayoutEventEnter,
      a3,
      1u,
      &v21);
  }
  v6 = CConnectedSearchShellService::_EnsureLoggerInitialized((CConnectedSearchShellService *)(a1 - 104), &v13);
  if ( v6 >= 0 && !v13 )
  {
    memset(v17, 0, sizeof(v17));
    v18 = 0;
    v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)v17,
           a2,
           0xFFFFFFFFFFFFFFFFuLL);
    if ( v6 >= 0 )
    {
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      v21.Ptr = (ULONGLONG)SystemTimeAsFileTime;
      SystemTimeAsFileTime = (_FILETIME)(a1 - 104);
      v7 = (volatile int *)(v21.Ptr / 0x2710 - 11644473600000LL);
      v21.Ptr = (ULONGLONG)v7;
      if ( a1 != 104 )
      {
        Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(a1 - 104 + 244), v7);
      }
      v8 = lambda_dd7e14fbb78489d9c0e6a6386988f5e5_::_lambda_dd7e14fbb78489d9c0e6a6386988f5e5_(
             (__int64)&v19,
             (volatile int *)&SystemTimeAsFileTime,
             (__int64)v17,
             (__int64 *)&v21,
             &v16,
             &v15);
      v6 = Windows::Internal::ComTaskPool::QueueTask__lambda_dd7e14fbb78489d9c0e6a6386988f5e5___(
             v10,
             v9,
             *(_DWORD *)(a1 + 168),
             v8);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v20);
      v11 = v19;
      if ( v19 )
      {
        v19 = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release(v11);
      }
      if ( a1 != 104 )
      {
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release(a1 - 104);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v17);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McTemplateU0q_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogLocalLayoutEventExit,
      (unsigned int)v6);
  }
  return (unsigned int)v6;
}
