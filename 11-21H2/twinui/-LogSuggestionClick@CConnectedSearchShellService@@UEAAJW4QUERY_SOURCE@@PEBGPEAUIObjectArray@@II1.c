/*
 * XREFs of ?LogSuggestionClick@CConnectedSearchShellService@@UEAAJW4QUERY_SOURCE@@PEBGPEAUIObjectArray@@II1PEAPEAG@Z @ 0x1801A16C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800104F8 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     McTemplateU0q_EventWriteTransfer @ 0x180019308 (McTemplateU0q_EventWriteTransfer.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180019364 (McGenEventWrite_EventWriteTransfer.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180060B40 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18006C3E0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18006E2F0 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800742F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_1800742F0.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18007679C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_5a12ce77cac226cc097894d01f19b331___ @ 0x180196A04 (Windows--Internal--ComTaskPool--QueueTask__lambda_5a12ce77cac226cc097894d01f19b331___.c)
 *     _lambda_5a12ce77cac226cc097894d01f19b331_::_lambda_5a12ce77cac226cc097894d01f19b331__0 @ 0x180197F74 (_lambda_5a12ce77cac226cc097894d01f19b331_--_lambda_5a12ce77cac226cc097894d01f19b331__0.c)
 *     _lambda_5a12ce77cac226cc097894d01f19b331_::__lambda_5a12ce77cac226cc097894d01f19b331_ @ 0x180199178 (_lambda_5a12ce77cac226cc097894d01f19b331_--__lambda_5a12ce77cac226cc097894d01f19b331_.c)
 *     ?GetUILanguage@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x18019E190 (-GetUILanguage@CConnectedSearchShellService@@UEAAJPEAPEAG@Z.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x1801A5190 (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 *     McTemplateU0qzqqz_EventWriteTransfer @ 0x1801A60A8 (McTemplateU0qzqqz_EventWriteTransfer.c)
 *     ?SerializeSuggestion@QueryStringSerializer@@YAJPEBGW4QUERY_SOURCE@@0PEAUIObjectArray@@II0PEAPEAG@Z @ 0x1801B8F94 (-SerializeSuggestion@QueryStringSerializer@@YAJPEBGW4QUERY_SOURCE@@0PEAUIObjectArray@@II0PEAPEAG.c)
 *     ?GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z @ 0x1801B9FC4 (-GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogSuggestionClick(
        __int64 a1,
        int a2,
        const unsigned __int16 *a3,
        _QWORD *a4,
        unsigned int a5,
        int a6,
        const unsigned __int16 *a7,
        const WCHAR **a8)
{
  const unsigned __int16 *v9; // r13
  const WCHAR **v11; // rsi
  int UILanguage; // ebx
  __int64 v14; // rax
  __int64 (__fastcall *v15)(_QWORD *, _QWORD, GUID *, unsigned __int16 **); // rbx
  unsigned int v16; // r12d
  enum LoggerHelpers::SuggestionType *v17; // r9
  int v18; // ecx
  char v19; // di
  int v20; // eax
  int v21; // ecx
  const WCHAR *v22; // rax
  volatile int *v23; // rdx
  __int64 v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rcx
  volatile int *v27; // rdx
  bool v29; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD *v30; // [rsp+48h] [rbp-B8h] BYREF
  RTL_SRWLOCK *v31; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v32; // [rsp+58h] [rbp-A8h] BYREF
  LoggerHelpers *v33; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v34; // [rsp+68h] [rbp-98h]
  __int64 v35; // [rsp+70h] [rbp-90h]
  char v36; // [rsp+78h] [rbp-88h]
  _QWORD v37[3]; // [rsp+80h] [rbp-80h] BYREF
  char v38; // [rsp+98h] [rbp-68h]
  _QWORD v39[3]; // [rsp+A0h] [rbp-60h] BYREF
  char v40; // [rsp+B8h] [rbp-48h]
  __int64 v41[15]; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int16 *v42[2]; // [rsp+138h] [rbp+38h] BYREF

  v9 = a7;
  v11 = a8;
  v30 = a4;
  LODWORD(v32) = a2;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogSuggestionEventEnter,
      (__int64)a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v42);
  *v11 = 0LL;
  UILanguage = CConnectedSearchShellService::_EnsureLoggerInitialized((CConnectedSearchShellService *)(a1 - 104), &v29);
  if ( UILanguage >= 0 && !v29 )
  {
    v14 = *a4;
    v42[0] = 0LL;
    v15 = *(__int64 (__fastcall **)(_QWORD *, _QWORD, GUID *, unsigned __int16 **))(v14 + 32);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v42);
    v16 = a5;
    UILanguage = v15(v30, a5, &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987, v42);
    if ( UILanguage >= 0 )
    {
      v33 = 0LL;
      v34 = 0LL;
      v35 = 0LL;
      v36 = 0;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
      v34 = -1LL;
      v35 = -1LL;
      UILanguage = CConnectedSearchShellService::GetUILanguage(
                     (CConnectedSearchShellService *)(a1 + 16),
                     (unsigned __int16 **)&v33);
      if ( UILanguage >= 0 )
      {
        UILanguage = LoggerHelpers::GetTypeFromSuggestionItem(v33, v42[0], (struct IItem *)&v31, v17);
        if ( UILanguage >= 0 )
        {
          if ( (unsigned int)v31 <= 0xB && (v18 = 2305, _bittest(&v18, (unsigned int)v31)) )
          {
            AcquireSRWLockExclusive((PSRWLOCK)(a1 + 224));
            v31 = (RTL_SRWLOCK *)(a1 + 224);
            *(_BYTE *)(a1 + 328) = 1;
            Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v31);
            v19 = a6;
            v20 = QueryStringSerializer::SerializeSuggestion(v33, (unsigned int)v32, a3, v30, v16, a6, v9, v11);
            UILanguage = v20;
            if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
            {
              if ( v20 < 0 )
                v22 = &pszDefault;
              else
                v22 = *v11;
              McTemplateU0qzqqz_EventWriteTransfer(
                v21,
                (unsigned int)&ConnectedSearch_LogSuggestionEventProcessingComplete,
                UILanguage,
                (_DWORD)a3,
                v16,
                v19,
                (__int64)v22);
            }
          }
          else
          {
            memset(v39, 0, sizeof(v39));
            v40 = 0;
            UILanguage = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                           (__int64)v39,
                           a3,
                           0xFFFFFFFFFFFFFFFFuLL);
            if ( UILanguage >= 0 )
            {
              memset(v37, 0, sizeof(v37));
              v38 = 0;
              UILanguage = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                             (__int64)v37,
                             v9,
                             0xFFFFFFFFFFFFFFFFuLL);
              if ( UILanguage >= 0 )
              {
                v32 = a1 - 104;
                if ( a1 != 104 )
                  Microsoft::WRL::Details::SafeUnknownIncrementReference(
                    (Microsoft::WRL::Details *)(a1 - 104 + 244),
                    v23);
                Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v30);
                v24 = lambda_5a12ce77cac226cc097894d01f19b331_::_lambda_5a12ce77cac226cc097894d01f19b331__0(
                        (__int64)v41,
                        (volatile int *)&v32,
                        (__int64)&v33,
                        (__int64 *)&v30,
                        (__int64)v39,
                        &a5,
                        &a6,
                        (__int64)v37);
                UILanguage = Windows::Internal::ComTaskPool::QueueTask__lambda_5a12ce77cac226cc097894d01f19b331___(
                               v26,
                               v25,
                               *(_DWORD *)(a1 + 172),
                               v24);
                lambda_5a12ce77cac226cc097894d01f19b331_::__lambda_5a12ce77cac226cc097894d01f19b331_(v41);
                Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v30);
                if ( a1 != 104 )
                  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release(
                    a1 - 104,
                    v27);
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v37);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v39);
          }
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v42);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&ConnectedSearch_LogSuggestionEventExit,
      (unsigned int)UILanguage);
  return (unsigned int)UILanguage;
}
