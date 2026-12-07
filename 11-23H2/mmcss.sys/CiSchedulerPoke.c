/*
 * XREFs of CiSchedulerPoke
 * Callers:
 *     CiProcessSuspend
 *     CiSchedulerTerminate
 *     CiThreadCreate
 * Callees:
 *     <none>
 */

__int64 __fastcall CiSchedulerPoke(unsigned int a1)
{
  __int64 result; // rax

  if ( !a1 )
  {
    return KeAlertThread((__int64)CiSchedulerThread, 0LL);
  }
  _m_prefetchw(&CiSchedulerWakeupReason);
  result = (unsigned int)_InterlockedOr(&CiSchedulerWakeupReason, a1);
  if ( (result & 0x8000) != 0 )
  {
    return KeAlertThread((__int64)CiSchedulerThread, 0LL);
  }
  return result;
}
