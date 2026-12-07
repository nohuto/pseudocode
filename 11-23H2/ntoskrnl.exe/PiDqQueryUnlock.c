/*
 * XREFs of PiDqQueryUnlock
 * Callers:
 *     PiDqIrpCancel
 * Callees:
 *     ExReleasePushLockEx
 *     KeLeaveCriticalRegionThread
 */

_QWORD *__fastcall PiDqQueryUnlock(__int64 a1)
{
  ExReleasePushLockEx((_QWORD *)(a1 + 64), 0LL);
  return KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
}
