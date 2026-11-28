/*
 * XREFs of ?LogSuggestionClick@CConnectedSearchShellService@@UEAAJW4QUERY_SOURCE@@PEBGPEAUIObjectArray@@II1PEAPEAG@Z @ 0x1801BD3E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800127E4 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     McTemplateU0q_EventWriteTransfer @ 0x180013FDC (McTemplateU0q_EventWriteTransfer.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180023A1C (McGenEventWrite_EventWriteTransfer.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003C860 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800506D0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18005A600 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F92C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180074590 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_180074590.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FCB0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_5a12ce77cac226cc097894d01f19b331___ @ 0x1801B2728 (Windows--Internal--ComTaskPool--QueueTask__lambda_5a12ce77cac226cc097894d01f19b331___.c)
 *     _lambda_5a12ce77cac226cc097894d01f19b331_::_lambda_5a12ce77cac226cc097894d01f19b331__0 @ 0x1801B3C0C (_lambda_5a12ce77cac226cc097894d01f19b331_--_lambda_5a12ce77cac226cc097894d01f19b331__0.c)
 *     _lambda_5a12ce77cac226cc097894d01f19b331_::__lambda_5a12ce77cac226cc097894d01f19b331_ @ 0x1801B4DD4 (_lambda_5a12ce77cac226cc097894d01f19b331_--__lambda_5a12ce77cac226cc097894d01f19b331_.c)
 *     ?GetUILanguage@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x1801B9E70 (-GetUILanguage@CConnectedSearchShellService@@UEAAJPEAPEAG@Z.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x1801C0EC0 (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 *     McTemplateU0qzqqz_EventWriteTransfer @ 0x1801C1E38 (McTemplateU0qzqqz_EventWriteTransfer.c)
 *     ?SerializeSuggestion@QueryStringSerializer@@YAJPEBGW4QUERY_SOURCE@@0PEAUIObjectArray@@II0PEAPEAG@Z @ 0x1801D4FB4 (-SerializeSuggestion@QueryStringSerializer@@YAJPEBGW4QUERY_SOURCE@@0PEAUIObjectArray@@II0PEAPEAG.c)
 *     ?GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z @ 0x1801D66C8 (-GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogSuggestionClick(
        __int64 a1,
        int a2,
        __int64 a3,
        _QWORD *a4,
        unsigned int a5,
        int a6,
        __int64 a7,
        const WCHAR **a8)
{
  __int64 v9; // r13
  const WCHAR **v11; // rsi
  int UILanguage; // ebx
  __int64 v14; // rax
  __int64 (__fastcall *v15)(_QWORD *, _QWORD, GUID *, unsigned __int16 **); // rbx
  unsigned int v16; // r12d
  enum LoggerHelpers::SuggestionType *v17; // r9
  __int64 v18; // r9
  int v19; // ecx
  char v20; // di
  int v21; // eax
  int v22; // ecx
  const WCHAR *v23; // rax
  __int64 v24; // r9
  volatile int *v25; // rdx
  __int64 v26; // rax
  __int64 v27; // rdx
  __int64 v28; // rcx
  bool v30; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD *v31; // [rsp+48h] [rbp-B8h] BYREF
  RTL_SRWLOCK *v32; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v33; // [rsp+58h] [rbp-A8h] BYREF
  LoggerHelpers *v34; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v35; // [rsp+68h] [rbp-98h]
  __int64 v36; // [rsp+70h] [rbp-90h]
  char v37; // [rsp+78h] [rbp-88h]
  _QWORD v38[3]; // [rsp+80h] [rbp-80h] BYREF
  char v39; // [rsp+98h] [rbp-68h]
  _QWORD v40[3]; // [rsp+A0h] [rbp-60h] BYREF
  char v41; // [rsp+B8h] [rbp-48h]
  __int64 v42[15]; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int16 *v43[2]; // [rsp+138h] [rbp+38h] BYREF

  v9 = a7;
  v11 = a8;
  v31 = a4;
  LODWORD(v33) = a2;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogSuggestionEventEnter,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v43);
  *v11 = 0LL;
  UILanguage = CConnectedSearchShellService::_EnsureLoggerInitialized((CConnectedSearchShellService *)(a1 - 104), &v30);
  if ( UILanguage >= 0 && !v30 )
  {
    v14 = *a4;
    v43[0] = 0LL;
    v15 = *(__int64 (__fastcall **)(_QWORD *, _QWORD, GUID *, unsigned __int16 **))(v14 + 32);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v43);
    v16 = a5;
    UILanguage = v15(v31, a5, &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987, v43);
    if ( UILanguage >= 0 )
    {
      v34 = 0LL;
      v35 = 0LL;
      v36 = 0LL;
      v37 = 0;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v34);
      v35 = -1LL;
      v36 = -1LL;
      UILanguage = CConnectedSearchShellService::GetUILanguage(
                     (CConnectedSearchShellService *)(a1 + 16),
                     (unsigned __int16 **)&v34);
      if ( UILanguage >= 0 )
      {
        UILanguage = LoggerHelpers::GetTypeFromSuggestionItem(v34, v43[0], (struct IItem *)&v32, v17);
        if ( UILanguage >= 0 )
        {
          if ( (unsigned int)v32 <= 0xB && (v19 = 2305, _bittest(&v19, (unsigned int)v32)) )
          {
            AcquireSRWLockExclusive((PSRWLOCK)(a1 + 224));
            v32 = (RTL_SRWLOCK *)(a1 + 224);
            *(_BYTE *)(a1 + 328) = 1;
            Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v32);
            v20 = a6;
            v21 = QueryStringSerializer::SerializeSuggestion(v34, (unsigned int)v33, a3, v31, v16, a6, v9, v11);
            UILanguage = v21;
            if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
            {
              if ( v21 < 0 )
                v23 = &pszDefault;
              else
                v23 = *v11;
              McTemplateU0qzqqz_EventWriteTransfer(
                v22,
                (unsigned int)&ConnectedSearch_LogSuggestionEventProcessingComplete,
                UILanguage,
                a3,
                v16,
                v20,
                (__int64)v23);
            }
          }
          else
          {
            memset(v40, 0, sizeof(v40));
            v41 = 0;
            UILanguage = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                           (__int64)v40,
                           a3,
                           0xFFFFFFFFFFFFFFFFuLL,
                           v18);
            if ( UILanguage >= 0 )
            {
              memset(v38, 0, sizeof(v38));
              v39 = 0;
              UILanguage = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                             (__int64)v38,
                             v9,
                             0xFFFFFFFFFFFFFFFFuLL,
                             v24);
              if ( UILanguage >= 0 )
              {
                v33 = a1 - 104;
                if ( a1 != 104 )
                  Microsoft::WRL::Details::SafeUnknownIncrementReference(
                    (Microsoft::WRL::Details *)(a1 - 104 + 244),
                    v25);
                Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v31);
                v26 = lambda_5a12ce77cac226cc097894d01f19b331_::_lambda_5a12ce77cac226cc097894d01f19b331__0(
                        (__int64)v42,
                        (volatile int *)&v33,
                        (__int64)&v34,
                        (__int64 *)&v31,
                        (__int64)v40,
                        &a5,
                        &a6,
                        (__int64)v38);
                UILanguage = Windows::Internal::ComTaskPool::QueueTask__lambda_5a12ce77cac226cc097894d01f19b331___(
                               v28,
                               v27,
                               *(_DWORD *)(a1 + 172),
                               v26);
                lambda_5a12ce77cac226cc097894d01f19b331_::__lambda_5a12ce77cac226cc097894d01f19b331_(v42);
                Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v31);
                if ( a1 != 104 )
                  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release(a1 - 104);
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v38);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v40);
          }
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v34);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v43);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&ConnectedSearch_LogSuggestionEventExit,
      (unsigned int)UILanguage);
  return (unsigned int)UILanguage;
}
