/*
 * XREFs of ?IsTimeFromLastInputEvent@CInputGlobals@@QEBA_NK@Z
 * Callers:
 *     PowerIsDisplayIdleExpired
 * Callees:
 *     <none>
 */

bool __fastcall CInputGlobals::IsTimeFromLastInputEvent(PULONG_PTR PushLock, unsigned int a2)
{
  unsigned __int64 v2; // rbx

  v2 = a2;
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx(PushLock, 0);
  LOBYTE(v2) = (unsigned __int64)(((((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
                                  * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64)
                                - PushLock[2]) > v2;
  ExReleasePushLockSharedEx(PushLock, 0);
  KeLeaveCriticalRegion();
  return v2;
}
