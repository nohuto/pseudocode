/*
 * XREFs of ?SetDisplayOnState@CInputGlobals@@QEAAX_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     RIMLockExclusive
 */

void __fastcall CInputGlobals::SetDisplayOnState(PULONG_PTR PushLock, char a2)
{
  RIMLockExclusive(PushLock);
  *((_BYTE *)PushLock + 98) = a2;
  PushLock[1] = 0LL;
  ExReleasePushLockExclusiveEx(PushLock, 0);
  KeLeaveCriticalRegion();
}
