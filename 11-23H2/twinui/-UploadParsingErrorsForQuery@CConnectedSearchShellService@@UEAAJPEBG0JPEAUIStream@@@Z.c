/*
 * XREFs of ?UploadParsingErrorsForQuery@CConnectedSearchShellService@@UEAAJPEBG0JPEAUIStream@@@Z @ 0x1801BFB10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800127E4 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     McTemplateU0q_EventWriteTransfer @ 0x180013FDC (McTemplateU0q_EventWriteTransfer.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180023A0C (McGenEventWrite_EventWriteTransfer.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003C840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800506B0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180074480 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_180074480.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FBA0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A5E8 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_c2a160b05f5ca89958184f2148a4ae63___ @ 0x1801B2934 (Windows--Internal--ComTaskPool--QueueTask__lambda_c2a160b05f5ca89958184f2148a4ae63___.c)
 *     _lambda_c2a160b05f5ca89958184f2148a4ae63_::_lambda_c2a160b05f5ca89958184f2148a4ae63__0 @ 0x1801B4338 (_lambda_c2a160b05f5ca89958184f2148a4ae63_--_lambda_c2a160b05f5ca89958184f2148a4ae63__0.c)
 *     _lambda_c2a160b05f5ca89958184f2148a4ae63_::__lambda_c2a160b05f5ca89958184f2148a4ae63_ @ 0x1801B4A94 (_lambda_c2a160b05f5ca89958184f2148a4ae63_--__lambda_c2a160b05f5ca89958184f2148a4ae63_.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x1801C0950 (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 *     ?_FindMatchingActiveImpression@CConnectedSearchShellService@@AEAAJPEBGPEAPEAVCImpressionData@@@Z @ 0x1801C0C14 (-_FindMatchingActiveImpression@CConnectedSearchShellService@@AEAAJPEBGPEAPEAVCImpressionData@@@Z.c)
 *     ?GetErrorTracingData@CImpressionData@@QEAAJPEAPEAG@Z @ 0x1801D9704 (-GetErrorTracingData@CImpressionData@@QEAAJPEAPEAG@Z.c)
 *     ?GetParsingErrors@CImpressionData@@QEAAJPEAPEAUIJsonArray@Json@Data@Windows@@@Z @ 0x1801D9920 (-GetParsingErrors@CImpressionData@@QEAAJPEAPEAUIJsonArray@Json@Data@Windows@@@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::UploadParsingErrorsForQuery(
        CConnectedSearchShellService *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        int a4,
        struct IStream *a5)
{
  int MatchingActiveImpression; // ebx
  __int64 v10; // r9
  __int64 v11; // r9
  volatile int *v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  bool v17; // [rsp+50h] [rbp-B0h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+58h] [rbp-A8h] BYREF
  struct Windows::Data::Json::IJsonArray *v19; // [rsp+60h] [rbp-A0h] BYREF
  CImpressionData *v20; // [rsp+68h] [rbp-98h] BYREF
  _FILETIME v21; // [rsp+70h] [rbp-90h] BYREF
  int v22; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int16 *v23; // [rsp+80h] [rbp-80h] BYREF
  __int64 v24; // [rsp+88h] [rbp-78h]
  __int64 v25; // [rsp+90h] [rbp-70h]
  char v26; // [rsp+98h] [rbp-68h]
  _QWORD v27[3]; // [rsp+A0h] [rbp-60h] BYREF
  char v28; // [rsp+B8h] [rbp-48h]
  _QWORD v29[3]; // [rsp+C0h] [rbp-40h] BYREF
  char v30; // [rsp+D8h] [rbp-28h]
  __int64 v31[17]; // [rsp+E0h] [rbp-20h] BYREF
  int v32[4]; // [rsp+168h] [rbp+68h] BYREF

  v22 = a4;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogParsingErrorEventEnter,
      (__int64)a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v32);
  MatchingActiveImpression = CConnectedSearchShellService::_EnsureLoggerInitialized(
                               (CConnectedSearchShellService *)((char *)this - 104),
                               &v17);
  if ( MatchingActiveImpression >= 0 && !v17 )
  {
    memset(v29, 0, sizeof(v29));
    v30 = 0;
    MatchingActiveImpression = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                 (__int64)v29,
                                 (__int64)a2,
                                 0xFFFFFFFFFFFFFFFFuLL,
                                 v10);
    if ( MatchingActiveImpression >= 0 )
    {
      v20 = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v20);
      MatchingActiveImpression = CConnectedSearchShellService::_FindMatchingActiveImpression(
                                   (CConnectedSearchShellService *)((char *)this - 104),
                                   a2,
                                   &v20);
      if ( MatchingActiveImpression >= 0 )
      {
        v23 = 0LL;
        v24 = 0LL;
        v25 = 0LL;
        v26 = 0;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
        v24 = -1LL;
        v25 = -1LL;
        MatchingActiveImpression = CImpressionData::GetErrorTracingData(v20, &v23);
        if ( MatchingActiveImpression >= 0 )
        {
          v19 = 0LL;
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
          MatchingActiveImpression = CImpressionData::GetParsingErrors(v20, &v19);
          if ( MatchingActiveImpression >= 0 && (a4 < 0 || v19) )
          {
            GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
            v21 = SystemTimeAsFileTime;
            SystemTimeAsFileTime = (_FILETIME)a5;
            v21 = (_FILETIME)(*(unsigned __int64 *)&v21 / 0x2710 - 11644473600000LL);
            Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&SystemTimeAsFileTime);
            memset(v27, 0, sizeof(v27));
            v28 = 0;
            MatchingActiveImpression = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                         (__int64)v27,
                                         (__int64)a3,
                                         0xFFFFFFFFFFFFFFFFuLL,
                                         v11);
            if ( MatchingActiveImpression >= 0 )
            {
              *(_QWORD *)v32 = (char *)this - 104;
              if ( this != (CConnectedSearchShellService *)104 )
                Microsoft::WRL::Details::SafeUnknownIncrementReference(
                  (CConnectedSearchShellService *)((char *)this + 140),
                  v12);
              v13 = lambda_c2a160b05f5ca89958184f2148a4ae63_::_lambda_c2a160b05f5ca89958184f2148a4ae63__0(
                      (__int64)v31,
                      v32,
                      (__int64)v29,
                      (__int64 *)&v21,
                      (__int64)v27,
                      (__int64 *)&SystemTimeAsFileTime,
                      (__int64)&v23,
                      &v22,
                      &v19);
              MatchingActiveImpression = Windows::Internal::ComTaskPool::QueueTask__lambda_c2a160b05f5ca89958184f2148a4ae63___(
                                           v15,
                                           v14,
                                           *((_DWORD *)this + 42),
                                           v13);
              lambda_c2a160b05f5ca89958184f2148a4ae63_::__lambda_c2a160b05f5ca89958184f2148a4ae63_(v31);
              if ( this != (CConnectedSearchShellService *)104 )
                Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release((__int64)this - 104);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v27);
            Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&SystemTimeAsFileTime);
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v20);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v29);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&ConnectedSearch_LogParsingErrorEventExit,
      (unsigned int)MatchingActiveImpression);
  return (unsigned int)MatchingActiveImpression;
}
