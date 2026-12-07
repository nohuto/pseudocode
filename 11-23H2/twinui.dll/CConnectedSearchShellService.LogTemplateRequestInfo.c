/*
 * XREFs of ?LogTemplateRequestInfo@CConnectedSearchShellService@@UEAAJPEBG0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z
 *     ?GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     ?SetPerfContentionComplete@CImpressionData@@QEAAX_K@Z
 *     ?SetPerfTemplateDownloadComplete@CImpressionData@@QEAAX_K@Z
 *     ?WasExistingTemplateDownloads@CImpressionData@@QEAA_NXZ
 *     __security_check_cookie
 *     _lambda_deeaa8ff0e3dab22cb197727c862402d_::__lambda_deeaa8ff0e3dab22cb197727c862402d_
 *     _lambda_deeaa8ff0e3dab22cb197727c862402d_::_lambda_deeaa8ff0e3dab22cb197727c862402d_
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0q_EventWriteTransfer
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_deeaa8ff0e3dab22cb197727c862402d___
 */

__int64 __fastcall CConnectedSearchShellService::LogTemplateRequestInfo(
        CConnectedSearchShellService *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  int ImpressionGuid; // edi
  CImpressionData *v7; // rbx
  RTL_SRWLOCK *v8; // rbx
  RTL_SRWLOCK *v9; // rbx
  _FILETIME v10; // kr00_8
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  bool v15; // [rsp+30h] [rbp-99h] BYREF
  _FILETIME v16; // [rsp+38h] [rbp-91h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp-89h] BYREF
  unsigned __int16 *v18; // [rsp+48h] [rbp-81h] BYREF
  __int64 v19; // [rsp+50h] [rbp-79h]
  __int64 v20; // [rsp+58h] [rbp-71h]
  char v21; // [rsp+60h] [rbp-69h]
  _QWORD v22[3]; // [rsp+68h] [rbp-61h] BYREF
  char v23; // [rsp+80h] [rbp-49h]
  __int64 v24[10]; // [rsp+88h] [rbp-41h] BYREF
  _EVENT_DATA_DESCRIPTOR v25; // [rsp+D8h] [rbp+Fh] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogTemplateRequestEventEnter,
      (__int64)a3,
      1u,
      &v25);
  }
  ImpressionGuid = CConnectedSearchShellService::_EnsureLoggerInitialized(
                     (CConnectedSearchShellService *)((char *)this - 104),
                     &v15);
  if ( ImpressionGuid >= 0 && !v15 && a2 )
  {
    AcquireSRWLockExclusive((PSRWLOCK)this + 28);
    v25.Ptr = (ULONGLONG)this + 224;
    v7 = (CImpressionData *)*((_QWORD *)this + 29);
    if ( v7 )
    {
      v18 = 0LL;
      v19 = 0LL;
      v20 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
      v19 = -1LL;
      v20 = -1LL;
      ImpressionGuid = CImpressionData::GetImpressionGuid(v7, &v18);
      if ( ImpressionGuid >= 0
        && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
             (const WCHAR **)&v18,
             a2,
             -1) == 2 )
      {
        v8 = (RTL_SRWLOCK *)*((_QWORD *)this + 29);
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        v16 = SystemTimeAsFileTime;
        CImpressionData::SetPerfTemplateDownloadComplete(
          v8,
          (void *)(*(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL));
      }
      else if ( CImpressionData::WasExistingTemplateDownloads(*((RTL_SRWLOCK **)this + 29)) )
      {
        v9 = (RTL_SRWLOCK *)*((_QWORD *)this + 29);
        GetSystemTimeAsFileTime(&v16);
        SystemTimeAsFileTime = v16;
        CImpressionData::SetPerfContentionComplete(v9, (void *)(*(unsigned __int64 *)&v16 / 0x2710 - 11644473600000LL));
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
    }
    else if ( *((_BYTE *)this + 290) )
    {
      GetSystemTimeAsFileTime(&v16);
      SystemTimeAsFileTime = v16;
      *((_QWORD *)this + 34) = *(unsigned __int64 *)&v16 / 0x2710 - 11644473600000LL;
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)&v25);
    if ( ImpressionGuid >= 0 )
    {
      memset(v22, 0, sizeof(v22));
      v23 = 0;
      ImpressionGuid = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                         (__int64)v22,
                         (__int64)a2,
                         0xFFFFFFFFFFFFFFFFuLL);
      if ( ImpressionGuid >= 0 )
      {
        v18 = 0LL;
        v19 = 0LL;
        v20 = 0LL;
        v21 = 0;
        ImpressionGuid = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                           (__int64)&v18,
                           (__int64)a3,
                           0xFFFFFFFFFFFFFFFFuLL);
        if ( ImpressionGuid >= 0 )
        {
          GetSystemTimeAsFileTime(&v16);
          SystemTimeAsFileTime = v16;
          v10 = v16;
          v16 = (_FILETIME)((char *)this - 104);
          v25.Ptr = *(unsigned __int64 *)&v10 / 0x2710 - 11644473600000LL;
          if ( this != (CConnectedSearchShellService *)104 )
          {
            Microsoft::WRL::Details::SafeUnknownIncrementReference(
              (CConnectedSearchShellService *)((char *)this + 140),
              (volatile int *)(*(unsigned __int64 *)&v10 / 0x2710 - 11644473600000LL));
          }
          v11 = lambda_deeaa8ff0e3dab22cb197727c862402d_::_lambda_deeaa8ff0e3dab22cb197727c862402d_(
                  (__int64)v24,
                  (volatile int *)&v16,
                  (__int64)v22,
                  (__int64 *)&v25,
                  (__int64)&v18);
          ImpressionGuid = Windows::Internal::ComTaskPool::QueueTask__lambda_deeaa8ff0e3dab22cb197727c862402d___(
                             v13,
                             v12,
                             *((_DWORD *)this + 42),
                             v11);
          lambda_deeaa8ff0e3dab22cb197727c862402d_::__lambda_deeaa8ff0e3dab22cb197727c862402d_(v24);
          if ( this != (CConnectedSearchShellService *)104 )
          {
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release((__int64)this - 104);
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v22);
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McTemplateU0q_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogTemplateRequestEventExit,
      (unsigned int)ImpressionGuid);
  }
  return (unsigned int)ImpressionGuid;
}
