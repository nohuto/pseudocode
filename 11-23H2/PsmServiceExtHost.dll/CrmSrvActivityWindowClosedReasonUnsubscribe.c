/*
 * XREFs of CrmSrvActivityWindowClosedReasonUnsubscribe
 * Callers:
 *     CrmpInProcActivityWindowClosedReasonUnsubscribe
 *     CrmRpcSrvActivityWindowClosedReasonUnsubscribe
 * Callees:
 *     CrmActivityDereference
 *     CrmLogSrvActivityWindowClosedReasonUnsubscribeStart
 *     CrmLogSrvActivityWindowClosedReasonUnsubscribeStop
 *     CrmRegistrationFindActivity
 */

void __fastcall CrmSrvActivityWindowClosedReasonUnsubscribe(__int64 a1, __int64 a2)
{
  const WNF_STATE_NAME *Activity; // rax
  WNF_STATE_NAME *v5; // rbx
  const WNF_STATE_NAME *v6; // rdi

  CrmLogSrvActivityWindowClosedReasonUnsubscribeStart();
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)a2);
  *(_DWORD *)(a2 + 8) = GetCurrentThreadId();
  Activity = (const WNF_STATE_NAME *)CrmRegistrationFindActivity(a2, a1);
  v5 = (WNF_STATE_NAME *)Activity;
  if ( Activity )
  {
    v6 = Activity + 19;
    if ( Activity[19].Data[0] || Activity[19].Data[1] )
    {
      NtDeleteWnfStateName(Activity + 19);
      v6->Value = 0LL;
    }
  }
  *(_DWORD *)(a2 + 8) = 0;
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)a2);
  if ( v5 )
  {
    CrmActivityDereference(v5);
  }
  CrmLogSrvActivityWindowClosedReasonUnsubscribeStop();
}
