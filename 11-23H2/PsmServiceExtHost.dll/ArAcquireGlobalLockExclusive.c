/*
 * XREFs of ?ArAcquireGlobalLockExclusive@@YAXXZ
 * Callers:
 *     ?ArManagerCreate@@YAJPEAU_TP_CALLBACK_ENVIRON_V3@@PEAPEAU_ACTIVITY_RESTARTER@@@Z
 * Callees:
 *     CempLockTrackerMarkAcquired
 */

void __fastcall ArAcquireGlobalLockExclusive(__int64 a1, __int64 a2)
{
  CempLockTrackerMarkAcquired(ArLockTrackerId, a2, 0, 0);
  RtlAcquireSRWLockExclusive(&ArGlobalLock);
  dword_1800DC568 = GetCurrentThreadId();
}
