/*
 * XREFs of ?UploadParsingErrorsForQuery@CConnectedSearchShellService@@UEAAJPEBG0JPEAUIStream@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z
 *     ?_FindMatchingActiveImpression@CConnectedSearchShellService@@AEAAJPEBGPEAPEAVCImpressionData@@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?GetErrorTracingData@CImpressionData@@QEAAJPEAPEAG@Z
 *     ?GetParsingErrors@CImpressionData@@QEAAJPEAPEAUIJsonArray@Json@Data@Windows@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     __security_check_cookie
 *     _lambda_c2a160b05f5ca89958184f2148a4ae63_::__lambda_c2a160b05f5ca89958184f2148a4ae63_
 *     _lambda_c2a160b05f5ca89958184f2148a4ae63_::_lambda_c2a160b05f5ca89958184f2148a4ae63__0
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0q_EventWriteTransfer
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_c2a160b05f5ca89958184f2148a4ae63___
 */

__int64 __fastcall CConnectedSearchShellService::UploadParsingErrorsForQuery(
        CConnectedSearchShellService *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        int a4,
        struct IStream *a5)
{
  int MatchingActiveImpression; // ebx
  volatile int *v10; // rdx
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  bool v15; // [rsp+50h] [rbp-B0h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+58h] [rbp-A8h] BYREF
  struct Windows::Data::Json::IJsonArray *v17; // [rsp+60h] [rbp-A0h] BYREF
  CImpressionData *v18; // [rsp+68h] [rbp-98h] BYREF
  _FILETIME v19; // [rsp+70h] [rbp-90h] BYREF
  int v20; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int16 *v21; // [rsp+80h] [rbp-80h] BYREF
  __int64 v22; // [rsp+88h] [rbp-78h]
  __int64 v23; // [rsp+90h] [rbp-70h]
  char v24; // [rsp+98h] [rbp-68h]
  _QWORD v25[3]; // [rsp+A0h] [rbp-60h] BYREF
  char v26; // [rsp+B8h] [rbp-48h]
  _QWORD v27[3]; // [rsp+C0h] [rbp-40h] BYREF
  char v28; // [rsp+D8h] [rbp-28h]
  __int64 v29[17]; // [rsp+E0h] [rbp-20h] BYREF
  _EVENT_DATA_DESCRIPTOR v30; // [rsp+168h] [rbp+68h] BYREF

  v20 = a4;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogParsingErrorEventEnter,
      (__int64)a3,
      1u,
      &v30);
  }
  MatchingActiveImpression = CConnectedSearchShellService::_EnsureLoggerInitialized(
                               (CConnectedSearchShellService *)((char *)this - 104),
                               &v15);
  if ( MatchingActiveImpression >= 0 && !v15 )
  {
    memset(v27, 0, sizeof(v27));
    v28 = 0;
    MatchingActiveImpression = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                 (__int64)v27,
                                 (__int64)a2,
                                 0xFFFFFFFFFFFFFFFFuLL);
    if ( MatchingActiveImpression >= 0 )
    {
      v18 = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
      MatchingActiveImpression = CConnectedSearchShellService::_FindMatchingActiveImpression(
                                   (CConnectedSearchShellService *)((char *)this - 104),
                                   a2,
                                   &v18);
      if ( MatchingActiveImpression >= 0 )
      {
        v21 = 0LL;
        v22 = 0LL;
        v23 = 0LL;
        v24 = 0;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
        v22 = -1LL;
        v23 = -1LL;
        MatchingActiveImpression = CImpressionData::GetErrorTracingData(v18, &v21);
        if ( MatchingActiveImpression >= 0 )
        {
          v17 = 0LL;
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
          MatchingActiveImpression = CImpressionData::GetParsingErrors(v18, &v17);
          if ( MatchingActiveImpression >= 0 && (a4 < 0 || v17) )
          {
            GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
            v19 = SystemTimeAsFileTime;
            SystemTimeAsFileTime = (_FILETIME)a5;
            v19 = (_FILETIME)(*(unsigned __int64 *)&v19 / 0x2710 - 11644473600000LL);
            Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&SystemTimeAsFileTime);
            memset(v25, 0, sizeof(v25));
            v26 = 0;
            MatchingActiveImpression = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                         (__int64)v25,
                                         (__int64)a3,
                                         0xFFFFFFFFFFFFFFFFuLL);
            if ( MatchingActiveImpression >= 0 )
            {
              v30.Ptr = (ULONGLONG)this - 104;
              if ( this != (CConnectedSearchShellService *)104 )
              {
                Microsoft::WRL::Details::SafeUnknownIncrementReference(
                  (CConnectedSearchShellService *)((char *)this + 140),
                  v10);
              }
              v11 = lambda_c2a160b05f5ca89958184f2148a4ae63_::_lambda_c2a160b05f5ca89958184f2148a4ae63__0(
                      (__int64)v29,
                      (volatile int *)&v30,
                      (__int64)v27,
                      (__int64 *)&v19,
                      (__int64)v25,
                      (__int64 *)&SystemTimeAsFileTime,
                      (__int64)&v21,
                      &v20,
                      &v17);
              MatchingActiveImpression = Windows::Internal::ComTaskPool::QueueTask__lambda_c2a160b05f5ca89958184f2148a4ae63___(
                                           v13,
                                           v12,
                                           *((_DWORD *)this + 42),
                                           v11);
              lambda_c2a160b05f5ca89958184f2148a4ae63_::__lambda_c2a160b05f5ca89958184f2148a4ae63_(v29);
              if ( this != (CConnectedSearchShellService *)104 )
              {
                Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release((__int64)this - 104);
              }
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v25);
            Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&SystemTimeAsFileTime);
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v27);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McTemplateU0q_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogParsingErrorEventExit,
      (unsigned int)MatchingActiveImpression);
  }
  return (unsigned int)MatchingActiveImpression;
}
