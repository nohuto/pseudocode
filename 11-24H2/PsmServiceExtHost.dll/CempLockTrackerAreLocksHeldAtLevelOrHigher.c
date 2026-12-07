/*
 * XREFs of CempLockTrackerAreLocksHeldAtLevelOrHigher
 * Callers:
 *     ?ArAcquireGlobalLockShared@@YAXXZ
 *     ?ArActCheckRestart@@YAJPEAU_AR_ACTIVITY@@@Z
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CempLockTrackerAreLocksHeldAtLevelOrHigher(DWORD a1, char a2)
{
  return a1 != -1 && (~((1LL << a2) - 1) & *(_QWORD *)TlsGetValue(a1)) != 0;
}
