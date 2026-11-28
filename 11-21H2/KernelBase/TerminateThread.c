/*
 * XREFs of TerminateThread @ 0x180149AD0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 */

BOOL __stdcall TerminateThread(HANDLE hThread, DWORD dwExitCode)
{
  PRTL_CRITICAL_SECTION LoaderLock; // rdi
  CLIENT_ID ClientId; // xmm0
  int v6; // eax
  _BYTE ThreadInformation[16]; // [rsp+30h] [rbp-38h] BYREF
  __int128 v9; // [rsp+40h] [rbp-28h]

  if ( hThread )
  {
    LoaderLock = NtCurrentPeb()->LoaderLock;
    if ( LoaderLock
      && NtQueryInformationThread(hThread, ThreadBasicInformation, ThreadInformation, 0x30u, 0LL) >= 0
      && (HANDLE)*((_QWORD *)&v9 + 1) == LoaderLock->OwningThread
      && !_InterlockedCompareExchange(&BaseTerminatedLoaderLockOwner, 1, 0) )
    {
      ClientId = NtCurrentTeb()->ClientId;
      xmmword_1803390B8 = v9;
      xmmword_1803390A8 = (__int128)ClientId;
      RtlCaptureStackBackTrace(0, 8u, &BackTrace, 0LL);
    }
    TpCheckTerminateWorker(hThread);
    v6 = NtTerminateThread(hThread, dwExitCode);
    if ( v6 >= 0 )
      return 1;
    BaseSetLastNTError(v6);
  }
  else
  {
    RtlSetLastWin32Error(6u);
  }
  return 0;
}
