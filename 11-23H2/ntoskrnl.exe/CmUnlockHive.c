/*
 * XREFs of CmUnlockHive
 * Callers:
 *     CmpWaitForLateUnloadWorker
 * Callees:
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 */

signed __int32 __fastcall CmUnlockHive(__int64 a1)
{
  ULONG_PTR v1; // rbx

  v1 = a1 + 1680;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 1680), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((_EX_RUNDOWN_REF *)(a1 + 1680));
  }
  return KeAbPostRelease(v1);
}
