/*
 * XREFs of TerminateThread @ 0x18017D1A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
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
      && !_InterlockedCompareExchange(&dword_180382140, 1, 0) )
    {
      ClientId = NtCurrentTeb()->ClientId;
      xmmword_180382158 = v9;
      xmmword_180382148 = (__int128)ClientId;
      RtlCaptureStackBackTrace(0, 8u, &BackTrace, 0LL);
    }
    TpCheckTerminateWorker(hThread);
    v6 = NtTerminateThread(hThread, dwExitCode);
    if ( v6 >= 0 )
      return 1;
    sub_18002BF60(v6);
  }
  else
  {
    RtlSetLastWin32Error(6u);
  }
  return 0;
}
