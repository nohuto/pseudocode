/*
 * XREFs of IsInputProcessingActivated
 * Callers:
 *     NtMITGetCursorUpdateHandle
 * Callees:
 *     <none>
 */

char IsInputProcessingActivated()
{
  _QWORD *v0; // rdi
  unsigned __int64 *v1; // rbx

  v0 = gpInputThread;
  v1 = gpInputThread + 1;
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx(v1, 0);
  LOBYTE(v0) = *((_DWORD *)v0 + 6) == 2;
  ExReleasePushLockSharedEx(v1, 0);
  KeLeaveCriticalRegion();
  return (char)v0;
}
