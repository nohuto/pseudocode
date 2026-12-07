/*
 * XREFs of IsInputThread
 * Callers:
 *     NtMITGetCursorUpdateHandle
 *     NtMITSetInputDelegationMode
 *     NtMITSetLastInputRecipient
 *     xxxDestroyThreadInfo
 * Callees:
 *     <none>
 */

char IsInputThread()
{
  _QWORD *v0; // rdi
  unsigned __int64 *v1; // rbx

  v0 = gpInputThread;
  v1 = gpInputThread + 1;
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx(v1, 0);
  LOBYTE(v0) = (unsigned int)PsGetCurrentThreadId() == *((_DWORD *)v0 + 12);
  ExReleasePushLockSharedEx(v1, 0);
  KeLeaveCriticalRegion();
  return (char)v0;
}
