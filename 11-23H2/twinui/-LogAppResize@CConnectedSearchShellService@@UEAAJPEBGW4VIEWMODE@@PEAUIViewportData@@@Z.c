/*
 * XREFs of ?LogAppResize@CConnectedSearchShellService@@UEAAJPEBGW4VIEWMODE@@PEAUIViewportData@@@Z @ 0x1801BA270
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800127E4 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     McTemplateU0q_EventWriteTransfer @ 0x180013FDC (McTemplateU0q_EventWriteTransfer.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180023A0C (McGenEventWrite_EventWriteTransfer.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003C840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800506B0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F81C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180074480 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_180074480.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FBA0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_69087fb770e945906c609f47b2396c0c___ @ 0x1801B22D4 (Windows--Internal--ComTaskPool--QueueTask__lambda_69087fb770e945906c609f47b2396c0c___.c)
 *     _lambda_69087fb770e945906c609f47b2396c0c_::_lambda_69087fb770e945906c609f47b2396c0c_ @ 0x1801B382C (_lambda_69087fb770e945906c609f47b2396c0c_--_lambda_69087fb770e945906c609f47b2396c0c_.c)
 *     _lambda_69087fb770e945906c609f47b2396c0c_::__lambda_69087fb770e945906c609f47b2396c0c_ @ 0x1801B48B0 (_lambda_69087fb770e945906c609f47b2396c0c_--__lambda_69087fb770e945906c609f47b2396c0c_.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x1801B8104 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x1801C0950 (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 *     ?_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z @ 0x1801C0E04 (-_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z.c)
 *     ?GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z @ 0x1801D9854 (-GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogAppResize(__int64 a1, const WCHAR *a2, __int64 a3, RTL_SRWLOCK *a4)
{
  int v5; // r13d
  bool v8; // r14
  int v9; // esi
  __int64 v10; // r9
  int v11; // ebx
  volatile int *v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  bool v17; // [rsp+30h] [rbp-89h] BYREF
  RTL_SRWLOCK *v18; // [rsp+38h] [rbp-81h] BYREF
  struct CImpressionData *v19; // [rsp+40h] [rbp-79h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+48h] [rbp-71h] BYREF
  int v21; // [rsp+50h] [rbp-69h] BYREF
  _QWORD v22[3]; // [rsp+58h] [rbp-61h] BYREF
  char v23; // [rsp+70h] [rbp-49h]
  __int64 v24[8]; // [rsp+78h] [rbp-41h] BYREF
  unsigned __int16 *v25; // [rsp+B8h] [rbp-1h] BYREF
  __int64 v26; // [rsp+C0h] [rbp+7h]
  __int64 v27; // [rsp+C8h] [rbp+Fh]

  v5 = a3;
  v21 = a3;
  v8 = 1;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogAppResizeEventEnter,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&v25);
  v9 = CConnectedSearchShellService::_EnsureLoggerInitialized((CConnectedSearchShellService *)(a1 - 104), &v17);
  if ( v9 >= 0 && !v17 )
  {
    memset(v22, 0, sizeof(v22));
    v23 = 0;
    v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)v22,
           (__int64)a2,
           0xFFFFFFFFFFFFFFFFuLL,
           v10);
    if ( v9 >= 0 )
    {
      v19 = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
      if ( (int)CConnectedSearchShellService::_GetActiveSRVImpressionData(
                  (CConnectedSearchShellService *)(a1 - 104),
                  &v19) < 0 )
        goto LABEL_11;
      v25 = 0LL;
      v26 = 0LL;
      v27 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
      v26 = -1LL;
      v27 = -1LL;
      if ( (int)CImpressionData::GetImpressionGuid(v19, &v25) >= 0
        && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
             (const WCHAR **)&v25,
             a2,
             -1) == 2 )
      {
        AcquireSRWLockExclusive((PSRWLOCK)(a1 + 376));
        v18 = (RTL_SRWLOCK *)(a1 + 376);
        v11 = *(_DWORD *)(a1 + 388);
        *(_DWORD *)(a1 + 384) = v5;
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v18);
        v8 = v11 == 1;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
      if ( v8 )
      {
LABEL_11:
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        v18 = (RTL_SRWLOCK *)SystemTimeAsFileTime;
        v25 = (unsigned __int16 *)(a1 - 104);
        v12 = (volatile int *)(*(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL);
        SystemTimeAsFileTime = (_FILETIME)v12;
        if ( a1 != 104 )
          Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(a1 - 104 + 244), v12);
        v18 = a4;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v18);
        v13 = lambda_69087fb770e945906c609f47b2396c0c_::_lambda_69087fb770e945906c609f47b2396c0c_(
                (__int64)v24,
                (volatile int *)&v25,
                (__int64)v22,
                (__int64 *)&SystemTimeAsFileTime,
                &v18,
                &v21);
        v9 = Windows::Internal::ComTaskPool::QueueTask__lambda_69087fb770e945906c609f47b2396c0c___(
               v15,
               v14,
               *(_DWORD *)(a1 + 168),
               v13);
        lambda_69087fb770e945906c609f47b2396c0c_::__lambda_69087fb770e945906c609f47b2396c0c_(v24);
        if ( a4 )
          (*((void (__fastcall **)(RTL_SRWLOCK *))a4->Ptr + 2))(a4);
        if ( a1 != 104 )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release(a1 - 104);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v22);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&ConnectedSearch_LogAppResizeEventExit,
      (unsigned int)v9);
  return (unsigned int)v9;
}
