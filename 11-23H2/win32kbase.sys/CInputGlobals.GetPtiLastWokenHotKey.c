/*
 * XREFs of ?GetPtiLastWokenHotKey@CInputGlobals@@QEBAPEAUtagTHREADINFO@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct tagTHREADINFO *__fastcall CInputGlobals::GetPtiLastWokenHotKey(PULONG_PTR PushLock)
{
  unsigned __int64 v2; // rdi

  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx(PushLock, 0);
  v2 = 0LL;
  if ( *((_BYTE *)PushLock + 96) )
  {
    v2 = PushLock[11];
  }
  ExReleasePushLockSharedEx(PushLock, 0);
  KeLeaveCriticalRegion();
  return (struct tagTHREADINFO *)v2;
}
