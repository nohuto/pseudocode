/*
 * XREFs of ?LogPerfRequestAbandoned@CConnectedSearchShellService@@UEAAJH@Z
 * Callers:
 *     ?LogPerfRequestAbandoned@CConnectedSearchShellService@@UEAAJXZ
 * Callees:
 *     ?_ClearOutstandingDeferredPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ
 *     ?_ClearOutstandingPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ
 *     ?_DownloadPrefetchTemplates@CConnectedSearchShellService@@AEAAJXZ
 *     ?_EnsureImageDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ
 *     ?_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0q_EventWriteTransfer
 */

__int64 __fastcall CConnectedSearchShellService::LogPerfRequestAbandoned(
        CConnectedSearchShellService *this,
        int a2,
        __int64 a3)
{
  unsigned int v5; // esi
  RTL_SRWLOCK *v6; // rbx
  bool v8; // [rsp+30h] [rbp-28h] BYREF
  _EVENT_DATA_DESCRIPTOR v9; // [rsp+38h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogPerfAbandonedEventEnter,
      a3,
      1u,
      &v9);
  }
  v5 = CConnectedSearchShellService::_LogPerfPing((CConnectedSearchShellService *)((char *)this - 112), 1, &v8);
  if ( a2 )
  {
    AcquireSRWLockExclusive((PSRWLOCK)this + 27);
    v9.Ptr = (ULONGLONG)this + 216;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 28);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)&v9);
  }
  if ( (int)CConnectedSearchShellService::_EnsureImageDownloaderInitialized((RTL_SRWLOCK *)this - 14) >= 0 )
  {
    v6 = (RTL_SRWLOCK *)*((_QWORD *)this + 77);
    CImageDownloader::_ClearOutstandingPreFetchImageTaskGroup(v6);
    CImageDownloader::_ClearOutstandingDeferredPreFetchImageTaskGroup(v6);
  }
  CConnectedSearchShellService::_DownloadPrefetchTemplates((CConnectedSearchShellService *)((char *)this - 112));
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McTemplateU0q_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogPerfAbandonedEventExit,
      v5);
  }
  return v5;
}
