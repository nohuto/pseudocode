/*
 * XREFs of ?LogSuggestionClickWithViewport@CConnectedSearchShellService@@UEAAJPEBGPEAUIItem@@W4UI_INPUT_METHOD@@PEAUIViewportData@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_GetCurrentViewMode@CConnectedSearchShellService@@AEAA?AW4VIEWMODE@@XZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?GetUILanguage@CConnectedSearchShellService@@UEAAJPEAPEAG@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     _lambda_2db3897e18f161b6a2109038c2a61c3c_::__lambda_2db3897e18f161b6a2109038c2a61c3c_
 *     _lambda_2db3897e18f161b6a2109038c2a61c3c_::_lambda_2db3897e18f161b6a2109038c2a61c3c__0
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_2db3897e18f161b6a2109038c2a61c3c___
 */

__int64 __fastcall CConnectedSearchShellService::LogSuggestionClickWithViewport(
        __int64 a1,
        __int64 a2,
        _FILETIME a3,
        int a4,
        _FILETIME a5)
{
  __int64 v5; // rbx
  int UILanguage; // edi
  _FILETIME v10; // r14
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  _FILETIME SystemTimeAsFileTime; // [rsp+58h] [rbp-B0h] BYREF
  _FILETIME v16; // [rsp+60h] [rbp-A8h] BYREF
  unsigned __int16 *v17; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v18; // [rsp+70h] [rbp-98h]
  __int64 v19; // [rsp+78h] [rbp-90h]
  char v20; // [rsp+80h] [rbp-88h]
  unsigned __int64 v21; // [rsp+88h] [rbp-80h] BYREF
  __int64 v22; // [rsp+90h] [rbp-78h] BYREF
  _QWORD v23[3]; // [rsp+98h] [rbp-70h] BYREF
  char v24; // [rsp+B0h] [rbp-58h]
  __int64 v25[14]; // [rsp+B8h] [rbp-50h] BYREF
  int CurrentViewMode; // [rsp+158h] [rbp+50h] BYREF
  int v27; // [rsp+170h] [rbp+68h] BYREF

  v27 = a4;
  v5 = a1 - 104;
  UILanguage = CConnectedSearchShellService::_EnsureLoggerInitialized(
                 (CConnectedSearchShellService *)(a1 - 104),
                 (bool *)&CurrentViewMode);
  if ( UILanguage >= 0 && !(_BYTE)CurrentViewMode )
  {
    memset(v23, 0, sizeof(v23));
    v24 = 0;
    UILanguage = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   (__int64)v23,
                   a2,
                   0xFFFFFFFFFFFFFFFFuLL);
    if ( UILanguage >= 0 )
    {
      v17 = 0LL;
      v18 = 0LL;
      v19 = 0LL;
      v20 = 0;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
      v18 = -1LL;
      v19 = -1LL;
      UILanguage = CConnectedSearchShellService::GetUILanguage((CConnectedSearchShellService *)(a1 + 16), (char **)&v17);
      if ( UILanguage >= 0 )
      {
        CurrentViewMode = CConnectedSearchShellService::_GetCurrentViewMode(v5);
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        v16 = SystemTimeAsFileTime;
        v22 = v5;
        v21 = *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL;
        if ( v5 )
        {
          Microsoft::WRL::Details::SafeUnknownIncrementReference(
            (Microsoft::WRL::Details *)(v5 + 244),
            (volatile int *)(*(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL));
        }
        v10 = a5;
        v16 = a5;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v16);
        SystemTimeAsFileTime = a3;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&SystemTimeAsFileTime);
        v11 = lambda_2db3897e18f161b6a2109038c2a61c3c_::_lambda_2db3897e18f161b6a2109038c2a61c3c__0(
                (__int64)v25,
                (volatile int *)&v22,
                (__int64)&v17,
                (__int64)v23,
                (__int64 *)&SystemTimeAsFileTime,
                &v21,
                &v27,
                &v16,
                &CurrentViewMode);
        UILanguage = Windows::Internal::ComTaskPool::QueueTask__lambda_2db3897e18f161b6a2109038c2a61c3c___(
                       v13,
                       v12,
                       *(_DWORD *)(a1 + 172),
                       v11);
        lambda_2db3897e18f161b6a2109038c2a61c3c_::__lambda_2db3897e18f161b6a2109038c2a61c3c_(v25);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&SystemTimeAsFileTime);
        if ( v10 )
        {
          (*(void (__fastcall **)(_FILETIME))(**(_QWORD **)&v10 + 16LL))(v10);
        }
        if ( v5 )
        {
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release(v5);
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v23);
  }
  return (unsigned int)UILanguage;
}
