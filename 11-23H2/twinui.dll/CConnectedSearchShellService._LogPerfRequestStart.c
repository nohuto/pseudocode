/*
 * XREFs of ?_LogPerfRequestStart@CConnectedSearchShellService@@AEAAJ_N@Z
 * Callers:
 *     ?LogPerfPaginationRequestStart@CConnectedSearchShellService@@UEAAJXZ
 *     ?LogPerfRequestStart@CConnectedSearchShellService@@UEAAJXZ
 * Callees:
 *     ?_ClearOutstandingDeferredPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ
 *     ?_ClearOutstandingPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ
 *     ?_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ
 *     ?_EnsureImageDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z
 *     ?GetScope@CImpressionData@@QEAAJPEAPEAG@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?IsDownloadingImages@CImageDownloader@@QEAA_NXZ
 *     ?IsDownloadingTemplates@CTemplateDownloader@@QEAA_NXZ
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0q_EventWriteTransfer
 *     McTemplateU0z_EventWriteTransfer
 */

__int64 __fastcall CConnectedSearchShellService::_LogPerfRequestStart(
        CConnectedSearchShellService *this,
        char a2,
        __int64 a3)
{
  char v5; // r14
  DWORD dwHighDateTime; // eax
  bool v7; // al
  bool v8; // al
  unsigned __int16 *v9; // rdx
  CImpressionData *v10; // rbx
  const wchar_t *v11; // r8
  __int64 v12; // r8
  RTL_SRWLOCK *v13; // rbx
  bool v15; // [rsp+30h] [rbp-68h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+38h] [rbp-60h] BYREF
  unsigned __int16 *v17; // [rsp+40h] [rbp-58h] BYREF
  __int64 v18; // [rsp+48h] [rbp-50h]
  __int64 v19; // [rsp+50h] [rbp-48h]
  _EVENT_DATA_DESCRIPTOR v20; // [rsp+58h] [rbp-40h] BYREF
  _EVENT_DATA_DESCRIPTOR v21; // [rsp+68h] [rbp-30h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogPerfRequestStartEventEnter,
      a3,
      1u,
      &v21);
  }
  CConnectedSearchShellService::_LogPerfPing(this, 1, &v15);
  v5 = 0;
  AcquireSRWLockExclusive((PSRWLOCK)this + 41);
  v21.Ptr = (ULONGLONG)this + 328;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  dwHighDateTime = SystemTimeAsFileTime.dwHighDateTime;
  *((_QWORD *)this + 47) = 0LL;
  *((_QWORD *)this + 45) = 0LL;
  *((_QWORD *)this + 46) = 0LL;
  *((_QWORD *)this + 48) = 0LL;
  v20.Ptr = __PAIR64__(dwHighDateTime, SystemTimeAsFileTime.dwLowDateTime);
  *((_QWORD *)this + 44) = __PAIR64__(dwHighDateTime, SystemTimeAsFileTime.dwLowDateTime) / 0x2710 - 11644473600000LL;
  v7 = (int)CConnectedSearchShellService::_EnsureImageDownloaderInitialized((RTL_SRWLOCK *)this) >= 0
    && CImageDownloader::IsDownloadingImages(*((RTL_SRWLOCK **)this + 91));
  *((_BYTE *)this + 393) = v7;
  v8 = (int)CConnectedSearchShellService::_EnsureDownloaderInitialized(this) >= 0
    && CTemplateDownloader::IsDownloadingTemplates(*((RTL_SRWLOCK **)this + 88));
  v9 = 0LL;
  *((_BYTE *)this + 394) = v8;
  v18 = 0LL;
  v19 = 0LL;
  v10 = (CImpressionData *)*((_QWORD *)this + 42);
  v17 = 0LL;
  if ( v10 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
    v18 = -1LL;
    v19 = -1LL;
    CImpressionData::GetScope(v10, &v17);
    v9 = v17;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
  {
    v11 = &pszDefault;
    if ( v9 )
    {
      v11 = v9;
    }
    McTemplateU0z_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Perftrack_ConnectedSearch_PageLoadAbandoned_Stop,
      v11);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
    {
      McGenEventWrite_EventWriteTransfer(
        &MICROSOFT_TWINUI_PUBLISHER_Context,
        &Perftrack_ConnectedSearch_PageLoad_Start,
        v12,
        1u,
        &v20);
    }
  }
  if ( !a2 )
  {
    v5 = 1;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 42);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)&v21);
  if ( v5 && (int)CConnectedSearchShellService::_EnsureImageDownloaderInitialized((RTL_SRWLOCK *)this) >= 0 )
  {
    v13 = (RTL_SRWLOCK *)*((_QWORD *)this + 91);
    CImageDownloader::_ClearOutstandingPreFetchImageTaskGroup(v13);
    CImageDownloader::_ClearOutstandingDeferredPreFetchImageTaskGroup(v13);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McTemplateU0q_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogPerfRequestStartEventExit,
      0LL);
  }
  return 0LL;
}
