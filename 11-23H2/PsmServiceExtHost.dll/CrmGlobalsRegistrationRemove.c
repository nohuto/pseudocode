/*
 * XREFs of CrmGlobalsRegistrationRemove
 * Callers:
 *     CrmRegistrationCleanup
 * Callees:
 *     <none>
 */

void __fastcall CrmGlobalsRegistrationRemove(__int64 a1)
{
  RtlAcquireSRWLockExclusive(&SRWLock);
  dword_1800DC1B8 = GetCurrentThreadId();
  RtlRbRemoveNode(&Tree, (PRTL_BALANCED_NODE)(a1 + 32));
  *(_QWORD *)(a1 + 48) = -1LL;
  dword_1800DC1B8 = 0;
  RtlReleaseSRWLockExclusive(&SRWLock);
}
