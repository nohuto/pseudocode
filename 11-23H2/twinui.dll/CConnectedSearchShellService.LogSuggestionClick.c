/*
 * XREFs of ?LogSuggestionClick@CConnectedSearchShellService@@UEAAJW4QUERY_SOURCE@@PEBGPEAUIObjectArray@@II1PEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z
 *     ?GetUILanguage@CConnectedSearchShellService@@UEAAJPEAPEAG@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     ?SerializeSuggestion@QueryStringSerializer@@YAJPEBGW4QUERY_SOURCE@@0PEAUIObjectArray@@II0PEAPEAG@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _lambda_5a12ce77cac226cc097894d01f19b331_::__lambda_5a12ce77cac226cc097894d01f19b331_
 *     _lambda_5a12ce77cac226cc097894d01f19b331_::_lambda_5a12ce77cac226cc097894d01f19b331__0
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0q_EventWriteTransfer
 *     McTemplateU0qzqqz_EventWriteTransfer
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_5a12ce77cac226cc097894d01f19b331___
 */

__int64 __fastcall CConnectedSearchShellService::LogSuggestionClick(
        __int64 a1,
        int a2,
        const WCHAR *a3,
        const unsigned __int16 *a4,
        unsigned int a5,
        int a6,
        __int64 a7,
        const wchar_t **a8)
{
  __int64 v9; // r13
  const wchar_t **v11; // rsi
  int UILanguage; // ebx
  __int64 v14; // rax
  __int64 (__fastcall *v15)(const unsigned __int16 *, _QWORD, GUID *, _EVENT_DATA_DESCRIPTOR *); // rbx
  unsigned int v16; // r12d
  enum LoggerHelpers::SuggestionType *v17; // r9
  int v18; // ecx
  char v19; // di
  int v20; // eax
  __int64 v21; // rcx
  const wchar_t *v22; // rax
  volatile int *v23; // rdx
  __int64 v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rcx
  bool v28; // [rsp+40h] [rbp-C0h] BYREF
  const unsigned __int16 *v29; // [rsp+48h] [rbp-B8h] BYREF
  RTL_SRWLOCK *v30; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v31; // [rsp+58h] [rbp-A8h] BYREF
  LoggerHelpers *v32; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v33; // [rsp+68h] [rbp-98h]
  __int64 v34; // [rsp+70h] [rbp-90h]
  char v35; // [rsp+78h] [rbp-88h]
  _QWORD v36[3]; // [rsp+80h] [rbp-80h] BYREF
  char v37; // [rsp+98h] [rbp-68h]
  _QWORD v38[3]; // [rsp+A0h] [rbp-60h] BYREF
  char v39; // [rsp+B8h] [rbp-48h]
  __int64 v40[15]; // [rsp+C0h] [rbp-40h] BYREF
  _EVENT_DATA_DESCRIPTOR v41; // [rsp+138h] [rbp+38h] BYREF

  v9 = a7;
  v11 = a8;
  v29 = a4;
  LODWORD(v31) = a2;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogSuggestionEventEnter,
      (__int64)a3,
      1u,
      &v41);
  }
  *v11 = 0LL;
  UILanguage = CConnectedSearchShellService::_EnsureLoggerInitialized((CConnectedSearchShellService *)(a1 - 104), &v28);
  if ( UILanguage >= 0 && !v28 )
  {
    v14 = *(_QWORD *)a4;
    v41.Ptr = 0LL;
    v15 = *(__int64 (__fastcall **)(const unsigned __int16 *, _QWORD, GUID *, _EVENT_DATA_DESCRIPTOR *))(v14 + 32);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v41);
    v16 = a5;
    UILanguage = v15(v29, a5, &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987, &v41);
    if ( UILanguage >= 0 )
    {
      v32 = 0LL;
      v33 = 0LL;
      v34 = 0LL;
      v35 = 0;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
      v33 = -1LL;
      v34 = -1LL;
      UILanguage = CConnectedSearchShellService::GetUILanguage((CConnectedSearchShellService *)(a1 + 16), (char **)&v32);
      if ( UILanguage >= 0 )
      {
        UILanguage = LoggerHelpers::GetTypeFromSuggestionItem(
                       v32,
                       (const unsigned __int16 *)v41.Ptr,
                       (struct IItem *)&v30,
                       v17);
        if ( UILanguage >= 0 )
        {
          if ( (unsigned int)v30 <= 0xB && (v18 = 2305, _bittest(&v18, (unsigned int)v30)) )
          {
            AcquireSRWLockExclusive((PSRWLOCK)(a1 + 224));
            v30 = (RTL_SRWLOCK *)(a1 + 224);
            *(_BYTE *)(a1 + 328) = 1;
            Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v30);
            v19 = a6;
            v20 = QueryStringSerializer::SerializeSuggestion(v32, v31, a3, v29, v16, a6, v9, v11);
            UILanguage = v20;
            if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
            {
              if ( v20 < 0 )
              {
                v22 = &pszDefault;
              }
              else
              {
                v22 = *v11;
              }
              McTemplateU0qzqqz_EventWriteTransfer(
                v21,
                &ConnectedSearch_LogSuggestionEventProcessingComplete,
                UILanguage,
                a3,
                v16,
                v19,
                v22);
            }
          }
          else
          {
            memset(v38, 0, sizeof(v38));
            v39 = 0;
            UILanguage = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                           (__int64)v38,
                           (__int64)a3,
                           0xFFFFFFFFFFFFFFFFuLL);
            if ( UILanguage >= 0 )
            {
              memset(v36, 0, sizeof(v36));
              v37 = 0;
              UILanguage = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                             (__int64)v36,
                             v9,
                             0xFFFFFFFFFFFFFFFFuLL);
              if ( UILanguage >= 0 )
              {
                v31 = a1 - 104;
                if ( a1 != 104 )
                {
                  Microsoft::WRL::Details::SafeUnknownIncrementReference(
                    (Microsoft::WRL::Details *)(a1 - 104 + 244),
                    v23);
                }
                Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v29);
                v24 = lambda_5a12ce77cac226cc097894d01f19b331_::_lambda_5a12ce77cac226cc097894d01f19b331__0(
                        (__int64)v40,
                        (volatile int *)&v31,
                        (__int64)&v32,
                        (__int64 *)&v29,
                        (__int64)v38,
                        &a5,
                        &a6,
                        (__int64)v36);
                UILanguage = Windows::Internal::ComTaskPool::QueueTask__lambda_5a12ce77cac226cc097894d01f19b331___(
                               v26,
                               v25,
                               *(_DWORD *)(a1 + 172),
                               v24);
                lambda_5a12ce77cac226cc097894d01f19b331_::__lambda_5a12ce77cac226cc097894d01f19b331_(v40);
                Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v29);
                if ( a1 != 104 )
                {
                  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release(a1 - 104);
                }
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v36);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v38);
          }
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v41);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McTemplateU0q_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogSuggestionEventExit,
      (unsigned int)UILanguage);
  }
  return (unsigned int)UILanguage;
}
