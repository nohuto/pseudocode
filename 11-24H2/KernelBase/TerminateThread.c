/*
 * XREFs of TerminateThread @ 0x1801127E0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

BOOL __stdcall TerminateThread(HANDLE hThread, DWORD dwExitCode)
{
  PRTL_CRITICAL_SECTION LoaderLock; // rdi
  CLIENT_ID ClientId; // xmm0
  int v6; // eax
  __int128 ThreadInformation; // [rsp+30h] [rbp-38h] BYREF
  __int128 v9; // [rsp+40h] [rbp-28h]
  __int64 v10; // [rsp+50h] [rbp-18h]
  int v11; // [rsp+58h] [rbp-10h]

  ThreadInformation = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0;
  if ( hThread )
  {
    LoaderLock = NtCurrentPeb()->LoaderLock;
    if ( LoaderLock
      && NtQueryInformationThread(hThread, ThreadBasicInformation, &ThreadInformation, 0x30u, 0LL) >= 0
      && (HANDLE)*((_QWORD *)&v9 + 1) == LoaderLock->OwningThread
      && !_InterlockedCompareExchange(&BaseTerminatedLoaderLockOwner, 1, 0) )
    {
      ClientId = NtCurrentTeb()->ClientId;
      xmmword_1803B4298 = v9;
      xmmword_1803B4288 = (__int128)ClientId;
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
