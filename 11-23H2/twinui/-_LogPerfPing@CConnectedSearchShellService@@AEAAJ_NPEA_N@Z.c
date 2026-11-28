/*
 * XREFs of ?_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z @ 0x1801C0F90
 * Callers:
 *     ?LogPerfImagesComplete@CConnectedSearchShellService@@UEAAJXZ @ 0x1801BB990 (-LogPerfImagesComplete@CConnectedSearchShellService@@UEAAJXZ.c)
 *     ?LogPerfRenderComplete@CConnectedSearchShellService@@UEAAJXZ @ 0x1801BBED0 (-LogPerfRenderComplete@CConnectedSearchShellService@@UEAAJXZ.c)
 *     ?LogPerfRequestAbandoned@CConnectedSearchShellService@@UEAAJH@Z @ 0x1801BC020 (-LogPerfRequestAbandoned@CConnectedSearchShellService@@UEAAJH@Z.c)
 *     ?_LogPerfRequestStart@CConnectedSearchShellService@@AEAAJ_N@Z @ 0x1801C12F4 (-_LogPerfRequestStart@CConnectedSearchShellService@@AEAAJ_N@Z.c)
 * Callees:
 *     McTemplateU0z_EventWriteTransfer @ 0x1800044FC (McTemplateU0z_EventWriteTransfer.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     McTemplateU0q_EventWriteTransfer @ 0x180013FDC (McTemplateU0q_EventWriteTransfer.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180023A0C (McGenEventWrite_EventWriteTransfer.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800506B0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180074480 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_180074480.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FBA0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     memset_0 @ 0x18009C819 (memset_0.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_bcbb7e4b6593598590769be8d81de487___ @ 0x1801B2818 (Windows--Internal--ComTaskPool--QueueTask__lambda_bcbb7e4b6593598590769be8d81de487___.c)
 *     _lambda_bcbb7e4b6593598590769be8d81de487_::_lambda_bcbb7e4b6593598590769be8d81de487__0 @ 0x1801B40C8 (_lambda_bcbb7e4b6593598590769be8d81de487_--_lambda_bcbb7e4b6593598590769be8d81de487__0.c)
 *     _lambda_bcbb7e4b6593598590769be8d81de487_::__lambda_bcbb7e4b6593598590769be8d81de487_ @ 0x1801B4828 (_lambda_bcbb7e4b6593598590769be8d81de487_--__lambda_bcbb7e4b6593598590769be8d81de487_.c)
 *     ?_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x1801C07A4 (-_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x1801C0950 (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 *     ?_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z @ 0x1801C0E04 (-_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z.c)
 *     ?IsDownloadingTemplates@CTemplateDownloader@@QEAA_NXZ @ 0x1801C95F0 (-IsDownloadingTemplates@CTemplateDownloader@@QEAA_NXZ.c)
 *     ?SetBatchingMode@CUploadQueueManager@@QEAAJ_N@Z @ 0x1801D7B74 (-SetBatchingMode@CUploadQueueManager@@QEAAJ_N@Z.c)
 *     ?GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z @ 0x1801D9854 (-GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z.c)
 *     ?GetPerfDataAndMarkLogged@CImpressionData@@QEAAJ_N0AEAUSRV_PERF_TIMESTAMPS@@PEA_N22PEAPEAG@Z @ 0x1801D9994 (-GetPerfDataAndMarkLogged@CImpressionData@@QEAAJ_N0AEAUSRV_PERF_TIMESTAMPS@@PEA_N22PEAPEAG@Z.c)
 *     ?GetScope@CImpressionData@@QEAAJPEAPEAG@Z @ 0x1801D9CEC (-GetScope@CImpressionData@@QEAAJPEAPEAG@Z.c)
 *     ?HasPerfPingBeenLogged@CImpressionData@@QEAA_NXZ @ 0x1801D9D54 (-HasPerfPingBeenLogged@CImpressionData@@QEAA_NXZ.c)
 */

__int64 __fastcall CConnectedSearchShellService::_LogPerfPing(CConnectedSearchShellService *this, bool a2, bool *a3)
{
  bool v6; // r12
  int ActiveSRVImpressionData; // edi
  bool HasPerfPingBeenLogged; // al
  unsigned __int16 *v9; // r8
  volatile int *v10; // rdx
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  bool v15; // [rsp+50h] [rbp-B0h] BYREF
  bool v16; // [rsp+51h] [rbp-AFh] BYREF
  bool v17[6]; // [rsp+52h] [rbp-AEh] BYREF
  bool v18[8]; // [rsp+58h] [rbp-A8h] BYREF
  CImpressionData *v19; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 *v20; // [rsp+68h] [rbp-98h] BYREF
  __int64 v21; // [rsp+70h] [rbp-90h]
  __int64 v22; // [rsp+78h] [rbp-88h]
  char v23; // [rsp+80h] [rbp-80h]
  unsigned __int16 *v24; // [rsp+88h] [rbp-78h] BYREF
  __int64 v25; // [rsp+90h] [rbp-70h]
  __int64 v26; // [rsp+98h] [rbp-68h]
  char v27; // [rsp+A0h] [rbp-60h]
  _BYTE v28[112]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v29[24]; // [rsp+120h] [rbp+20h] BYREF
  unsigned __int16 *v30; // [rsp+1E0h] [rbp+E0h] BYREF
  __int64 v31; // [rsp+1E8h] [rbp+E8h]
  __int64 v32; // [rsp+1F0h] [rbp+F0h]

  v18[0] = a2;
  v6 = 1;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogPerfPingEventEnter,
      (__int64)a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&v30);
  *a3 = 0;
  ActiveSRVImpressionData = CConnectedSearchShellService::_EnsureLoggerInitialized(this, &v15);
  if ( ActiveSRVImpressionData >= 0 && !v15 )
  {
    v19 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
    ActiveSRVImpressionData = CConnectedSearchShellService::_GetActiveSRVImpressionData(this, &v19);
    if ( ActiveSRVImpressionData < 0 )
    {
      if ( !a2 && (Microsoft_Windows_Immersive_ShellEnableBits & 0x200000) != 0 )
        McTemplateU0z_EventWriteTransfer(
          (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
          (__int64)&ConnectedSearch_NoImpressionGuidForInstrumentation,
          L"LogPerfPing (Complete)");
    }
    else
    {
      HasPerfPingBeenLogged = CImpressionData::HasPerfPingBeenLogged(v19);
      *a3 = HasPerfPingBeenLogged;
      if ( !HasPerfPingBeenLogged )
      {
        if ( !a2 )
        {
          v30 = 0LL;
          v31 = 0LL;
          v32 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
          v31 = -1LL;
          v32 = -1LL;
          CImpressionData::GetScope(v19, &v30);
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
          {
            v9 = (unsigned __int16 *)&pszDefault;
            if ( v30 )
              v9 = v30;
            McTemplateU0z_EventWriteTransfer(
              (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
              (__int64)&Perftrack_ConnectedSearch_PageLoadComplete_Stop,
              v9);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
        }
        if ( (int)CConnectedSearchShellService::_EnsureDownloaderInitialized(this) < 0
          || !CTemplateDownloader::IsDownloadingTemplates(*((CTemplateDownloader **)this + 88)) )
        {
          v6 = 0;
        }
        memset_0(v28, 0, 0x68uLL);
        v24 = 0LL;
        v25 = 0LL;
        v26 = 0LL;
        v27 = 0;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
        v25 = -1LL;
        v26 = -1LL;
        ActiveSRVImpressionData = CImpressionData::GetPerfDataAndMarkLogged(
                                    v19,
                                    a2,
                                    v6,
                                    (struct SRV_PERF_TIMESTAMPS *)v28,
                                    v17,
                                    &v16,
                                    &v15,
                                    &v24);
        if ( ActiveSRVImpressionData >= 0 )
        {
          v20 = 0LL;
          v21 = 0LL;
          v22 = 0LL;
          v23 = 0;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
          v21 = -1LL;
          v22 = -1LL;
          ActiveSRVImpressionData = CImpressionData::GetImpressionGuid(v19, &v20);
          if ( ActiveSRVImpressionData >= 0 && !*a3 )
          {
            v30 = (unsigned __int16 *)this;
            if ( this )
              Microsoft::WRL::Details::SafeUnknownIncrementReference(
                (CConnectedSearchShellService *)((char *)this + 244),
                v10);
            v11 = lambda_bcbb7e4b6593598590769be8d81de487_::_lambda_bcbb7e4b6593598590769be8d81de487__0(
                    (__int64)v29,
                    (volatile int *)&v30,
                    (__int64)&v20,
                    (__int64)&v24,
                    v18,
                    v17,
                    &v16,
                    &v15,
                    (__int64)v28);
            ActiveSRVImpressionData = Windows::Internal::ComTaskPool::QueueTask__lambda_bcbb7e4b6593598590769be8d81de487___(
                                        v13,
                                        v12,
                                        *((_DWORD *)this + 68),
                                        v11);
            lambda_bcbb7e4b6593598590769be8d81de487_::__lambda_bcbb7e4b6593598590769be8d81de487_(v29);
            if ( this )
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release((__int64)this);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
      }
      if ( ActiveSRVImpressionData >= 0 )
        ActiveSRVImpressionData = CUploadQueueManager::SetBatchingMode(*((CUploadQueueManager **)this + 62), 0);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&ConnectedSearch_LogPerfPingEventExit,
      (unsigned int)ActiveSRVImpressionData);
  return (unsigned int)ActiveSRVImpressionData;
}
