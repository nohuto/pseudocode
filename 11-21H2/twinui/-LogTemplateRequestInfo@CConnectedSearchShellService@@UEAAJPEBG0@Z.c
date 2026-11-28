/*
 * XREFs of ?LogTemplateRequestInfo@CConnectedSearchShellService@@UEAAJPEBG0@Z @ 0x1801A2550
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0q_EventWriteTransfer @ 0x180019308 (McTemplateU0q_EventWriteTransfer.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180019364 (McGenEventWrite_EventWriteTransfer.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180060B40 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18006C3E0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800742F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_1800742F0.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18007679C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_deeaa8ff0e3dab22cb197727c862402d___ @ 0x18019733C (Windows--Internal--ComTaskPool--QueueTask__lambda_deeaa8ff0e3dab22cb197727c862402d___.c)
 *     _lambda_deeaa8ff0e3dab22cb197727c862402d_::_lambda_deeaa8ff0e3dab22cb197727c862402d_ @ 0x180197D48 (_lambda_deeaa8ff0e3dab22cb197727c862402d_--_lambda_deeaa8ff0e3dab22cb197727c862402d_.c)
 *     _lambda_deeaa8ff0e3dab22cb197727c862402d_::__lambda_deeaa8ff0e3dab22cb197727c862402d_ @ 0x180199100 (_lambda_deeaa8ff0e3dab22cb197727c862402d_--__lambda_deeaa8ff0e3dab22cb197727c862402d_.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x18019C9A4 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x1801A5190 (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 *     ?GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z @ 0x1801BD694 (-GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z.c)
 *     ?SetPerfContentionComplete@CImpressionData@@QEAAX_K@Z @ 0x1801BDFF0 (-SetPerfContentionComplete@CImpressionData@@QEAAX_K@Z.c)
 *     ?SetPerfTemplateDownloadComplete@CImpressionData@@QEAAX_K@Z @ 0x1801BE1B4 (-SetPerfTemplateDownloadComplete@CImpressionData@@QEAAX_K@Z.c)
 *     ?WasExistingTemplateDownloads@CImpressionData@@QEAA_NXZ @ 0x1801BE518 (-WasExistingTemplateDownloads@CImpressionData@@QEAA_NXZ.c)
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
  _FILETIME v10; // kr00_8
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  volatile int *v14; // rdx
  bool v16; // [rsp+30h] [rbp-99h] BYREF
  _FILETIME v17; // [rsp+38h] [rbp-91h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp-89h] BYREF
  unsigned __int16 *v19; // [rsp+48h] [rbp-81h] BYREF
  __int64 v20; // [rsp+50h] [rbp-79h]
  __int64 v21; // [rsp+58h] [rbp-71h]
  char v22; // [rsp+60h] [rbp-69h]
  __int64 v23[3]; // [rsp+68h] [rbp-61h] BYREF
  char v24; // [rsp+80h] [rbp-49h]
  __int64 v25[10]; // [rsp+88h] [rbp-41h] BYREF
  RTL_SRWLOCK *v26[2]; // [rsp+D8h] [rbp+Fh] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogTemplateRequestEventEnter,
      (__int64)a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v26);
  ImpressionGuid = CConnectedSearchShellService::_EnsureLoggerInitialized(
                     (CConnectedSearchShellService *)((char *)this - 104),
                     &v16);
  if ( ImpressionGuid >= 0 && !v16 && a2 )
  {
    AcquireSRWLockExclusive((PSRWLOCK)this + 28);
    v26[0] = (RTL_SRWLOCK *)((char *)this + 224);
    v7 = (CImpressionData *)*((_QWORD *)this + 29);
    if ( v7 )
    {
      v19 = 0LL;
      v20 = 0LL;
      v21 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
      v20 = -1LL;
      v21 = -1LL;
      ImpressionGuid = CImpressionData::GetImpressionGuid(v7, &v19);
      if ( ImpressionGuid >= 0
        && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
             (const WCHAR **)&v19,
             a2,
             -1) == 2 )
      {
        v8 = (CImpressionData *)*((_QWORD *)this + 29);
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        v17 = SystemTimeAsFileTime;
        CImpressionData::SetPerfTemplateDownloadComplete(
          v8,
          *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL);
      }
      else if ( CImpressionData::WasExistingTemplateDownloads(*((CImpressionData **)this + 29)) )
      {
        v9 = (CImpressionData *)*((_QWORD *)this + 29);
        GetSystemTimeAsFileTime(&v17);
        SystemTimeAsFileTime = v17;
        CImpressionData::SetPerfContentionComplete(v9, *(unsigned __int64 *)&v17 / 0x2710 - 11644473600000LL);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
    }
    else if ( *((_BYTE *)this + 290) )
    {
      GetSystemTimeAsFileTime(&v17);
      SystemTimeAsFileTime = v17;
      *((_QWORD *)this + 34) = *(unsigned __int64 *)&v17 / 0x2710 - 11644473600000LL;
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v26);
    if ( ImpressionGuid >= 0 )
    {
      memset(v23, 0, sizeof(v23));
      v24 = 0;
      ImpressionGuid = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                         (__int64)v23,
                         (const unsigned __int16 *)a2,
                         0xFFFFFFFFFFFFFFFFuLL);
      if ( ImpressionGuid >= 0 )
      {
        v19 = 0LL;
        v20 = 0LL;
        v21 = 0LL;
        v22 = 0;
        ImpressionGuid = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                           (__int64)&v19,
                           a3,
                           0xFFFFFFFFFFFFFFFFuLL);
        if ( ImpressionGuid >= 0 )
        {
          GetSystemTimeAsFileTime(&v17);
          SystemTimeAsFileTime = v17;
          v10 = v17;
          v17 = (_FILETIME)((char *)this - 104);
          v26[0] = (RTL_SRWLOCK *)(*(unsigned __int64 *)&v10 / 0x2710 - 11644473600000LL);
          if ( this != (CConnectedSearchShellService *)104 )
            Microsoft::WRL::Details::SafeUnknownIncrementReference(
              (CConnectedSearchShellService *)((char *)this + 140),
              (volatile int *)(*(unsigned __int64 *)&v10 / 0x2710 - 11644473600000LL));
          v11 = lambda_deeaa8ff0e3dab22cb197727c862402d_::_lambda_deeaa8ff0e3dab22cb197727c862402d_(
                  (__int64)v25,
                  (volatile int *)&v17,
                  v23,
                  (__int64 *)v26,
                  (__int64 *)&v19);
          ImpressionGuid = Windows::Internal::ComTaskPool::QueueTask__lambda_deeaa8ff0e3dab22cb197727c862402d___(
                             v13,
                             v12,
                             *((_DWORD *)this + 42),
                             v11);
          lambda_deeaa8ff0e3dab22cb197727c862402d_::__lambda_deeaa8ff0e3dab22cb197727c862402d_(v25);
          if ( this != (CConnectedSearchShellService *)104 )
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release(
              (__int64)this - 104,
              v14);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v23);
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&ConnectedSearch_LogTemplateRequestEventExit,
      (unsigned int)ImpressionGuid);
  return (unsigned int)ImpressionGuid;
}
