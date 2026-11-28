/*
 * XREFs of ?LogTemplateRequestInfo@CConnectedSearchShellService@@UEAAJPEBG0@Z @ 0x1801BDD00
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0q_EventWriteTransfer @ 0x180013FDC (McTemplateU0q_EventWriteTransfer.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180023A0C (McGenEventWrite_EventWriteTransfer.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003C840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800506B0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F81C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180074480 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_180074480.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FBA0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_deeaa8ff0e3dab22cb197727c862402d___ @ 0x1801B2AF0 (Windows--Internal--ComTaskPool--QueueTask__lambda_deeaa8ff0e3dab22cb197727c862402d___.c)
 *     _lambda_deeaa8ff0e3dab22cb197727c862402d_::_lambda_deeaa8ff0e3dab22cb197727c862402d_ @ 0x1801B3480 (_lambda_deeaa8ff0e3dab22cb197727c862402d_--_lambda_deeaa8ff0e3dab22cb197727c862402d_.c)
 *     _lambda_deeaa8ff0e3dab22cb197727c862402d_::__lambda_deeaa8ff0e3dab22cb197727c862402d_ @ 0x1801B47EC (_lambda_deeaa8ff0e3dab22cb197727c862402d_--__lambda_deeaa8ff0e3dab22cb197727c862402d_.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x1801B8104 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x1801C0950 (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 *     ?GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z @ 0x1801D9854 (-GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z.c)
 *     ?SetPerfContentionComplete@CImpressionData@@QEAAX_K@Z @ 0x1801DA1B0 (-SetPerfContentionComplete@CImpressionData@@QEAAX_K@Z.c)
 *     ?SetPerfTemplateDownloadComplete@CImpressionData@@QEAAX_K@Z @ 0x1801DA374 (-SetPerfTemplateDownloadComplete@CImpressionData@@QEAAX_K@Z.c)
 *     ?WasExistingTemplateDownloads@CImpressionData@@QEAA_NXZ @ 0x1801DA6D8 (-WasExistingTemplateDownloads@CImpressionData@@QEAA_NXZ.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogTemplateRequestInfo(
        CConnectedSearchShellService *this,
        const WCHAR *a2,
        const unsigned __int16 *a3)
{
  int ImpressionGuid; // edi
  CImpressionData *v7; // rbx
  CImpressionData *v8; // rbx
  CImpressionData *v9; // rbx
  __int64 v10; // r9
  __int64 v11; // r9
  _FILETIME v12; // kr00_8
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  bool v17; // [rsp+30h] [rbp-99h] BYREF
  _FILETIME v18; // [rsp+38h] [rbp-91h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp-89h] BYREF
  unsigned __int16 *v20; // [rsp+48h] [rbp-81h] BYREF
  __int64 v21; // [rsp+50h] [rbp-79h]
  __int64 v22; // [rsp+58h] [rbp-71h]
  char v23; // [rsp+60h] [rbp-69h]
  _QWORD v24[3]; // [rsp+68h] [rbp-61h] BYREF
  char v25; // [rsp+80h] [rbp-49h]
  __int64 v26[10]; // [rsp+88h] [rbp-41h] BYREF
  RTL_SRWLOCK *v27[2]; // [rsp+D8h] [rbp+Fh] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogTemplateRequestEventEnter,
      (__int64)a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v27);
  ImpressionGuid = CConnectedSearchShellService::_EnsureLoggerInitialized(
                     (CConnectedSearchShellService *)((char *)this - 104),
                     &v17);
  if ( ImpressionGuid >= 0 && !v17 && a2 )
  {
    AcquireSRWLockExclusive((PSRWLOCK)this + 28);
    v27[0] = (RTL_SRWLOCK *)((char *)this + 224);
    v7 = (CImpressionData *)*((_QWORD *)this + 29);
    if ( v7 )
    {
      v20 = 0LL;
      v21 = 0LL;
      v22 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
      v21 = -1LL;
      v22 = -1LL;
      ImpressionGuid = CImpressionData::GetImpressionGuid(v7, &v20);
      if ( ImpressionGuid >= 0
        && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
             (const WCHAR **)&v20,
             a2,
             -1) == 2 )
      {
        v8 = (CImpressionData *)*((_QWORD *)this + 29);
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        v18 = SystemTimeAsFileTime;
        CImpressionData::SetPerfTemplateDownloadComplete(
          v8,
          *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL);
      }
      else if ( CImpressionData::WasExistingTemplateDownloads(*((CImpressionData **)this + 29)) )
      {
        v9 = (CImpressionData *)*((_QWORD *)this + 29);
        GetSystemTimeAsFileTime(&v18);
        SystemTimeAsFileTime = v18;
        CImpressionData::SetPerfContentionComplete(v9, *(unsigned __int64 *)&v18 / 0x2710 - 11644473600000LL);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
    }
    else if ( *((_BYTE *)this + 290) )
    {
      GetSystemTimeAsFileTime(&v18);
      SystemTimeAsFileTime = v18;
      *((_QWORD *)this + 34) = *(unsigned __int64 *)&v18 / 0x2710 - 11644473600000LL;
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v27);
    if ( ImpressionGuid >= 0 )
    {
      memset(v24, 0, sizeof(v24));
      v25 = 0;
      ImpressionGuid = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                         (__int64)v24,
                         (__int64)a2,
                         0xFFFFFFFFFFFFFFFFuLL,
                         v10);
      if ( ImpressionGuid >= 0 )
      {
        v20 = 0LL;
        v21 = 0LL;
        v22 = 0LL;
        v23 = 0;
        ImpressionGuid = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                           (__int64)&v20,
                           (__int64)a3,
                           0xFFFFFFFFFFFFFFFFuLL,
                           v11);
        if ( ImpressionGuid >= 0 )
        {
          GetSystemTimeAsFileTime(&v18);
          SystemTimeAsFileTime = v18;
          v12 = v18;
          v18 = (_FILETIME)((char *)this - 104);
          v27[0] = (RTL_SRWLOCK *)(*(unsigned __int64 *)&v12 / 0x2710 - 11644473600000LL);
          if ( this != (CConnectedSearchShellService *)104 )
            Microsoft::WRL::Details::SafeUnknownIncrementReference(
              (CConnectedSearchShellService *)((char *)this + 140),
              (volatile int *)(*(unsigned __int64 *)&v12 / 0x2710 - 11644473600000LL));
          v13 = lambda_deeaa8ff0e3dab22cb197727c862402d_::_lambda_deeaa8ff0e3dab22cb197727c862402d_(
                  (__int64)v26,
                  (volatile int *)&v18,
                  (__int64)v24,
                  (__int64 *)v27,
                  (__int64)&v20);
          ImpressionGuid = Windows::Internal::ComTaskPool::QueueTask__lambda_deeaa8ff0e3dab22cb197727c862402d___(
                             v15,
                             v14,
                             *((_DWORD *)this + 42),
                             v13);
          lambda_deeaa8ff0e3dab22cb197727c862402d_::__lambda_deeaa8ff0e3dab22cb197727c862402d_(v26);
          if ( this != (CConnectedSearchShellService *)104 )
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release((__int64)this - 104);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v24);
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&ConnectedSearch_LogTemplateRequestEventExit,
      (unsigned int)ImpressionGuid);
  return (unsigned int)ImpressionGuid;
}
