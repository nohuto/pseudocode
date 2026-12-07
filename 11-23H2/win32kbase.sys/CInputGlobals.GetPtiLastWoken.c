/*
 * XREFs of ?GetPtiLastWoken@CInputGlobals@@QEBAPEAUtagTHREADINFO@@XZ
 * Callers:
 *     xxxCreateThreadInfo
 *     xxxDestroyThreadInfo
 * Callees:
 *     <none>
 */

struct tagTHREADINFO *__fastcall CInputGlobals::GetPtiLastWoken(PULONG_PTR PushLock)
{
  unsigned __int64 v2; // rbx

  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx(PushLock, 0);
  v2 = PushLock[11];
  ExReleasePushLockSharedEx(PushLock, 0);
  KeLeaveCriticalRegion();
  return (struct tagTHREADINFO *)v2;
}
