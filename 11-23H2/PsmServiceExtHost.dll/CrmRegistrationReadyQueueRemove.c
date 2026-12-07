/*
 * XREFs of CrmRegistrationReadyQueueRemove
 * Callers:
 *     CrmActivityUpdate
 *     CrmGlobalsPeriodicNotifier
 * Callees:
 *     CempQueryUnbiasedInterruptTimeMs64
 *     CempRbNodeIsInserted
 *     CempRbNodeRemove
 *     CrmLogRegistrationReadyQueueRemove
 *     CrmRegistrationNotify
 */

__int64 __fastcall CrmRegistrationReadyQueueRemove(__int64 a1, int a2, unsigned int a3, int a4)
{
  unsigned int v4; // ebx
  __int64 v9; // rbp
  _RTL_BALANCED_NODE *v10; // rcx

  v4 = 0;
  v9 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 16LL);
  if ( !a4 )
  {
    RtlAcquireSRWLockExclusive(&stru_1800DC1D0);
    dword_1800DC1D8 = GetCurrentThreadId();
  }
  if ( CempRbNodeIsInserted(a1 + 24) )
  {
    CempRbNodeRemove(&Parent, v10);
    v4 = 1;
  }
  if ( a2 && (unsigned int)CrmRegistrationNotify(*(PRTL_SRWLOCK *)(a1 + 48), (WNF_STATE_NAME *)a1, a3) )
  {
    *(_QWORD *)(a1 + 128) = CempQueryUnbiasedInterruptTimeMs64();
  }
  if ( !a4 )
  {
    dword_1800DC1D8 = 0;
    RtlReleaseSRWLockExclusive(&stru_1800DC1D0);
  }
  if ( v4 )
  {
    CrmLogRegistrationReadyQueueRemove(v9);
  }
  return v4;
}
