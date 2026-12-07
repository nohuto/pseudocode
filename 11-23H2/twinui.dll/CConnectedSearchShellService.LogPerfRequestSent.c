/*
 * XREFs of ?LogPerfRequestSent@CConnectedSearchShellService@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?SetBatchingMode@CUploadQueueManager@@QEAAJ_N@Z
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0q_EventWriteTransfer
 */

__int64 __fastcall CConnectedSearchShellService::LogPerfRequestSent(
        CConnectedSearchShellService *this,
        __int64 a2,
        __int64 a3)
{
  int v4; // ebx
  bool v6; // [rsp+30h] [rbp-38h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+38h] [rbp-30h] BYREF
  _FILETIME v8; // [rsp+40h] [rbp-28h]
  _EVENT_DATA_DESCRIPTOR v9; // [rsp+48h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogPerfRequestSentEventEnter,
      a3,
      1u,
      &v9);
  }
  AcquireSRWLockExclusive((PSRWLOCK)this + 28);
  v9.Ptr = (ULONGLONG)this + 224;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v8 = SystemTimeAsFileTime;
  *((_QWORD *)this + 32) = *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL;
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)&v9);
  v4 = CConnectedSearchShellService::_EnsureLoggerInitialized((CConnectedSearchShellService *)((char *)this - 104), &v6);
  if ( v4 >= 0 && !v6 )
  {
    v4 = CUploadQueueManager::SetBatchingMode(*((CUploadQueueManager **)this + 49), 1);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McTemplateU0q_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogPerfRequestSentEventExit,
      (unsigned int)v4);
  }
  return (unsigned int)v4;
}
