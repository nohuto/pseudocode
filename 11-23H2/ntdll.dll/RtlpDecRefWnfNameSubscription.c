/*
 * XREFs of RtlpDecRefWnfNameSubscription
 * Callers:
 *     RtlpRemoveUserSubFromNameSub
 *     RtlpWnfProcessCurrentDescriptor
 * Callees:
 *     NtUnsubscribeWnfStateChange
 *     RtlAcquireSRWLockExclusive
 *     RtlFreeHeap
 *     RtlGetCurrentServiceSessionId
 *     RtlpWnfETWEventNameSubRundown
 *     RtlRbRemoveNode
 *     RtlReleaseSRWLockExclusive
 */

void __fastcall RtlpDecRefWnfNameSubscription(char *BaseAddress)
{
  _BYTE *v2; // rcx
  void *v3; // r8

  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(qword_180187E00 + 8));
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)BaseAddress + 8);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)BaseAddress + 29, 0xFFFFFFFF) == 1 )
  {
    if ( RtlGetCurrentServiceSessionId() )
    {
      v2 = (char *)NtCurrentPeb()->SharedData + 564;
    }
    else
    {
      v2 = (_BYTE *)(&SharedUserData + 910);
    }
    if ( *v2 )
    {
      RtlpWnfETWEventNameSubRundown(*((_QWORD *)BaseAddress + 2), (__int64)BaseAddress);
    }
    NtUnsubscribeWnfStateChange((PCWNF_STATE_NAME)BaseAddress + 2);
    RtlRbRemoveNode((PRTL_RB_TREE)(qword_180187E00 + 16), (PRTL_BALANCED_NODE)(BaseAddress + 32));
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)BaseAddress + 8);
    v3 = (void *)*((_QWORD *)BaseAddress + 16);
    if ( v3 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v3);
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, BaseAddress);
  }
  else
  {
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)BaseAddress + 8);
  }
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(qword_180187E00 + 8));
}
