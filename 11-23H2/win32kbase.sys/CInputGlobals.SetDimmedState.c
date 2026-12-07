/*
 * XREFs of ?SetDimmedState@CInputGlobals@@QEAAX_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     RIMLockExclusive
 */

void __fastcall CInputGlobals::SetDimmedState(PULONG_PTR PushLock, char a2)
{
  RIMLockExclusive(PushLock);
  *((_BYTE *)PushLock + 97) = a2;
  PushLock[1] = 0LL;
  ExReleasePushLockExclusiveEx(PushLock, 0);
  KeLeaveCriticalRegion();
}
