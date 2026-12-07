/*
 * XREFs of CrmSuspendNotification
 * Callers:
 *     PsmCrmSuspendNotification
 * Callees:
 *     CrmStateMonitorStateSet
 */

void __fastcall CrmSuspendNotification(int a1)
{
  PVOID v1; // rdi
  int v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1;
  RtlAcquireSRWLockShared(&CrmGlobals);
  v1 = qword_1800DC0A0;
  if ( qword_1800DC0A0 )
  {
    RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)qword_1800DC0A0 + 1);
    *((_DWORD *)v1 + 4) = GetCurrentThreadId();
  }
  RtlReleaseSRWLockShared(&CrmGlobals);
  if ( v1 )
  {
    CrmStateMonitorStateSet((_RTL_SRWLOCK *)v1, &v2, 4uLL, 1);
    *((_DWORD *)v1 + 4) = 0;
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)v1 + 1);
  }
}
