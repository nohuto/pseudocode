/*
 * XREFs of ?ClearPtiLastWoken@CInputGlobals@@QEAAXXZ
 * Callers:
 *     xxxDestroyThreadInfo
 * Callees:
 *     RIMLockExclusive
 */

void __fastcall CInputGlobals::ClearPtiLastWoken(PULONG_PTR PushLock)
{
  RIMLockExclusive(PushLock);
  PushLock[11] = 0LL;
  *((_BYTE *)PushLock + 96) = 0;
  PushLock[1] = 0LL;
  ExReleasePushLockExclusiveEx(PushLock, 0);
  KeLeaveCriticalRegion();
}
