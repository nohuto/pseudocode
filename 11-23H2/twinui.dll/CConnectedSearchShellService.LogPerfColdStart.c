/*
 * XREFs of ?LogPerfColdStart@CConnectedSearchShellService@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 */

__int64 __fastcall CConnectedSearchShellService::LogPerfColdStart(RTL_SRWLOCK *this, __int64 a2, __int64 a3)
{
  _EVENT_DATA_DESCRIPTOR v5; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogPerfColdStart,
      a3,
      1u,
      &v5);
  }
  AcquireSRWLockExclusive(this + 28);
  v5.Ptr = (ULONGLONG)&this[28];
  LOBYTE(this[36].Ptr) = 1;
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)&v5);
  return 0LL;
}
