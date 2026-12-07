/*
 * XREFs of ?LogAppResize@CConnectedSearchShellService@@UEAAJPEBGW4VIEWMODE@@PEAUIViewportData@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z
 *     ?GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _lambda_69087fb770e945906c609f47b2396c0c_::__lambda_69087fb770e945906c609f47b2396c0c_
 *     _lambda_69087fb770e945906c609f47b2396c0c_::_lambda_69087fb770e945906c609f47b2396c0c_
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0q_EventWriteTransfer
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_69087fb770e945906c609f47b2396c0c___
 */

__int64 __fastcall CConnectedSearchShellService::LogAppResize(__int64 a1, const WCHAR *a2, __int64 a3, RTL_SRWLOCK *a4)
{
  int v5; // r13d
  bool v8; // r14
  int v9; // esi
  int v10; // ebx
  volatile int *v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  bool v16; // [rsp+30h] [rbp-89h] BYREF
  RTL_SRWLOCK *v17; // [rsp+38h] [rbp-81h] BYREF
  struct CImpressionData *v18; // [rsp+40h] [rbp-79h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+48h] [rbp-71h] BYREF
  int v20; // [rsp+50h] [rbp-69h] BYREF
  _QWORD v21[3]; // [rsp+58h] [rbp-61h] BYREF
  char v22; // [rsp+70h] [rbp-49h]
  __int64 v23[8]; // [rsp+78h] [rbp-41h] BYREF
  _EVENT_DATA_DESCRIPTOR v24; // [rsp+B8h] [rbp-1h] BYREF
  __int64 v25; // [rsp+C8h] [rbp+Fh]

  v5 = a3;
  v20 = a3;
  v8 = 1;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogAppResizeEventEnter,
      a3,
      1u,
      &v24);
  }
  v9 = CConnectedSearchShellService::_EnsureLoggerInitialized((CConnectedSearchShellService *)(a1 - 104), &v16);
  if ( v9 >= 0 && !v16 )
  {
    memset(v21, 0, sizeof(v21));
    v22 = 0;
    v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)v21,
           (__int64)a2,
           0xFFFFFFFFFFFFFFFFuLL);
    if ( v9 >= 0 )
    {
      v18 = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
      if ( (int)CConnectedSearchShellService::_GetActiveSRVImpressionData(
                  (CConnectedSearchShellService *)(a1 - 104),
                  &v18) < 0 )
      {
        goto LABEL_11;
      }
      v24.Ptr = 0LL;
      *(_QWORD *)&v24.Size = 0LL;
      v25 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
      *(_QWORD *)&v24.Size = -1LL;
      v25 = -1LL;
      if ( (int)CImpressionData::GetImpressionGuid(v18, (unsigned __int16 **)&v24) >= 0
        && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
             (const WCHAR **)&v24,
             a2,
             -1) == 2 )
      {
        AcquireSRWLockExclusive((PSRWLOCK)(a1 + 376));
        v17 = (RTL_SRWLOCK *)(a1 + 376);
        v10 = *(_DWORD *)(a1 + 388);
        *(_DWORD *)(a1 + 384) = v5;
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v17);
        v8 = v10 == 1;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
      if ( v8 )
      {
LABEL_11:
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        v17 = (RTL_SRWLOCK *)SystemTimeAsFileTime;
        v24.Ptr = a1 - 104;
        v11 = (volatile int *)(*(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL);
        SystemTimeAsFileTime = (_FILETIME)v11;
        if ( a1 != 104 )
        {
          Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(a1 - 104 + 244), v11);
        }
        v17 = a4;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v17);
        v12 = lambda_69087fb770e945906c609f47b2396c0c_::_lambda_69087fb770e945906c609f47b2396c0c_(
                (__int64)v23,
                (volatile int *)&v24,
                (__int64)v21,
                (__int64 *)&SystemTimeAsFileTime,
                &v17,
                &v20);
        v9 = Windows::Internal::ComTaskPool::QueueTask__lambda_69087fb770e945906c609f47b2396c0c___(
               v14,
               v13,
               *(_DWORD *)(a1 + 168),
               v12);
        lambda_69087fb770e945906c609f47b2396c0c_::__lambda_69087fb770e945906c609f47b2396c0c_(v23);
        if ( a4 )
        {
          (*((void (__fastcall **)(RTL_SRWLOCK *))a4->Ptr + 2))(a4);
        }
        if ( a1 != 104 )
        {
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release(a1 - 104);
        }
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v21);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McTemplateU0q_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogAppResizeEventExit,
      (unsigned int)v9);
  }
  return (unsigned int)v9;
}
