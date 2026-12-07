/*
 * XREFs of ?GetDisplayOnState@CInputGlobals@@QEBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CInputGlobals::GetDisplayOnState(PULONG_PTR PushLock)
{
  char v2; // bl

  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx(PushLock, 0);
  v2 = *((_BYTE *)PushLock + 98);
  ExReleasePushLockSharedEx(PushLock, 0);
  KeLeaveCriticalRegion();
  return v2;
}
