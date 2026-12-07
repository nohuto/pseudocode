/*
 * XREFs of CrmSessionUserNotification
 * Callers:
 *     PsmCrmSessionUserNotification
 * Callees:
 *     CrmGlobalsRundown
 *     CrmStateMonitorTimeSinceLogonReset
 */

void __fastcall CrmSessionUserNotification(int a1)
{
  PVOID v1; // rdi

  if ( a1 == 6 )
  {
    CrmGlobalsRundown();
  }
  else if ( a1 == 5 )
  {
    RtlAcquireSRWLockShared(&CrmGlobals);
    v1 = qword_1800DC0B0;
    if ( qword_1800DC0B0 )
    {
      RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)qword_1800DC0B0 + 1);
      *((_DWORD *)v1 + 4) = GetCurrentThreadId();
    }
    RtlReleaseSRWLockShared(&CrmGlobals);
    if ( v1 )
    {
      CrmStateMonitorTimeSinceLogonReset((__int64)v1);
      *((_DWORD *)v1 + 4) = 0;
      RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)v1 + 1);
    }
  }
}
