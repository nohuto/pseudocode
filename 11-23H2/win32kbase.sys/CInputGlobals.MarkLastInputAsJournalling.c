/*
 * XREFs of ?MarkLastInputAsJournalling@CInputGlobals@@QEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     RIMLockExclusive
 */

void __fastcall CInputGlobals::MarkLastInputAsJournalling(PULONG_PTR PushLock)
{
  RIMLockExclusive(PushLock);
  *((_BYTE *)PushLock + 85) = 1;
  PushLock[1] = 0LL;
  ExReleasePushLockExclusiveEx(PushLock, 0);
  KeLeaveCriticalRegion();
}
