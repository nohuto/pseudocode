/*
 * XREFs of NtUserTestForInteractiveUser
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS NtUserTestForInteractiveUser(PLUID AuthenticationId)
{
  __int64 v1; // rdx
  _QWORD *v2; // rbx
  __int64 v3; // r8
  __int64 v4; // r9
  NTSTATUS v5; // ebx

  v2 = AuthenticationId;
  EnterSharedCrit(AuthenticationId, v1);
  if ( v2 + 1 < v2 || (unsigned __int64)(v2 + 1) > MmUserProbeAddress )
  {
    v2 = (_QWORD *)MmUserProbeAddress;
  }
  if ( *v2 == *(_QWORD *)(grpWinStaList + 184LL) )
  {
    v5 = 0;
  }
  else
  {
    v5 = STATUS_ACCESS_DENIED;
  }
  UserSessionSwitchLeaveCrit(grpWinStaList, grpWinStaList, v3, v4);
  return v5;
}
