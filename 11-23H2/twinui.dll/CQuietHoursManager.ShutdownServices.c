/*
 * XREFs of ?ShutdownServices@CQuietHoursManager@@UEAAJPEAUIProfferService@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CancelTimers@CQuietHoursManager@@AEAAXXZ
 *     ?_EvaluatePolicy@CQuietHoursManager@@AEAAXXZ
 */

__int64 __fastcall CQuietHoursManager::ShutdownServices(RTL_SRWLOCK *this, struct IProfferService *a2)
{
  RTL_SRWLOCK *v2; // rsi

  v2 = this + 24;
  AcquireSRWLockExclusive(this + 24);
  CQuietHoursManager::_CancelTimers((PTP_TIMER *)&this[-5]);
  BYTE5(this[16].Ptr) = 0;
  CQuietHoursManager::_EvaluatePolicy((CQuietHoursManager *)&this[-5]);
  ReleaseSRWLockExclusive(v2);
  return 0LL;
}
