/*
 * XREFs of ?LogSuggestionItemLayout@CConnectedSearchShellService@@UEAAJPEBG0PEAUIObjectArray@@@Z @ 0x1801BDBC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800127E4 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003C860 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800506D0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18005A600 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180074590 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_180074590.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FCB0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_2523032462d1e91cfaeb4f9eaa5116b4___ @ 0x1801B22AC (Windows--Internal--ComTaskPool--QueueTask__lambda_2523032462d1e91cfaeb4f9eaa5116b4___.c)
 *     _lambda_2523032462d1e91cfaeb4f9eaa5116b4_::_lambda_2523032462d1e91cfaeb4f9eaa5116b4__0 @ 0x1801B3634 (_lambda_2523032462d1e91cfaeb4f9eaa5116b4_--_lambda_2523032462d1e91cfaeb4f9eaa5116b4__0.c)
 *     _lambda_2523032462d1e91cfaeb4f9eaa5116b4_::__lambda_2523032462d1e91cfaeb4f9eaa5116b4_ @ 0x1801B4CA8 (_lambda_2523032462d1e91cfaeb4f9eaa5116b4_--__lambda_2523032462d1e91cfaeb4f9eaa5116b4_.c)
 *     ?GetUILanguage@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x1801B9E70 (-GetUILanguage@CConnectedSearchShellService@@UEAAJPEAPEAG@Z.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x1801C0EC0 (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogSuggestionItemLayout(
        CConnectedSearchShellService *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct IObjectArray *a4)
{
  char *v4; // rdi
  int UILanguage; // ebx
  __int64 v10; // r9
  __int64 v11; // r9
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  unsigned __int64 v16; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int16 *v17; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v18; // [rsp+58h] [rbp-B0h]
  __int64 v19; // [rsp+60h] [rbp-A8h]
  __int64 v20; // [rsp+68h] [rbp-A0h]
  char *v21; // [rsp+70h] [rbp-98h] BYREF
  _QWORD v22[3]; // [rsp+78h] [rbp-90h] BYREF
  char v23; // [rsp+90h] [rbp-78h]
  _QWORD v24[3]; // [rsp+98h] [rbp-70h] BYREF
  char v25; // [rsp+B0h] [rbp-58h]
  __int64 v26[16]; // [rsp+B8h] [rbp-50h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+168h] [rbp+60h] BYREF

  v4 = (char *)this - 104;
  UILanguage = CConnectedSearchShellService::_EnsureLoggerInitialized(
                 (CConnectedSearchShellService *)((char *)this - 104),
                 (bool *)&SystemTimeAsFileTime);
  if ( UILanguage >= 0 && !LOBYTE(SystemTimeAsFileTime.dwLowDateTime) )
  {
    memset(v24, 0, sizeof(v24));
    v25 = 0;
    UILanguage = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   (__int64)v24,
                   (__int64)a2,
                   0xFFFFFFFFFFFFFFFFuLL,
                   v10);
    if ( UILanguage >= 0 )
    {
      memset(v22, 0, sizeof(v22));
      v23 = 0;
      UILanguage = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                     (__int64)v22,
                     (__int64)a3,
                     0xFFFFFFFFFFFFFFFFuLL,
                     v11);
      if ( UILanguage >= 0 )
      {
        v17 = 0LL;
        v18 = 0LL;
        v19 = 0LL;
        LOBYTE(v20) = 0;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
        v18 = -1LL;
        v19 = -1LL;
        UILanguage = CConnectedSearchShellService::GetUILanguage(
                       (CConnectedSearchShellService *)((char *)this + 16),
                       &v17);
        if ( UILanguage >= 0 )
        {
          GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
          v21 = v4;
          v16 = *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL;
          if ( v4 )
            Microsoft::WRL::Details::SafeUnknownIncrementReference(
              (Microsoft::WRL::Details *)(v4 + 244),
              (volatile int *)(*(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL));
          SystemTimeAsFileTime = (_FILETIME)a4;
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&SystemTimeAsFileTime);
          v12 = lambda_2523032462d1e91cfaeb4f9eaa5116b4_::_lambda_2523032462d1e91cfaeb4f9eaa5116b4__0(
                  (__int64)v26,
                  (volatile int *)&v21,
                  (__int64)v24,
                  (__int64)v22,
                  (__int64)&v17,
                  (__int64 *)&v16,
                  &SystemTimeAsFileTime);
          UILanguage = Windows::Internal::ComTaskPool::QueueTask__lambda_2523032462d1e91cfaeb4f9eaa5116b4___(
                         v14,
                         v13,
                         *((_DWORD *)this + 43),
                         v12);
          lambda_2523032462d1e91cfaeb4f9eaa5116b4_::__lambda_2523032462d1e91cfaeb4f9eaa5116b4_(v26);
          Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&SystemTimeAsFileTime);
          if ( v4 )
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release((__int64)v4);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v22);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v24);
  }
  return (unsigned int)UILanguage;
}
