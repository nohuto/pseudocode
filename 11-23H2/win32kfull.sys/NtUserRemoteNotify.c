/*
 * XREFs of NtUserRemoteNotify
 * Callers:
 *     <none>
 * Callees:
 *     xxxRemoteNotify
 */

NTSTATUS NtUserRemoteNotify(struct _DONOTIFYDATA *DoNotifyData)
{
  __int64 v2; // rdx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9

  EnterCrit(0LL, 0LL);
  LODWORD(DoNotifyData) = xxxRemoteNotify(DoNotifyData, v2);
  UserSessionSwitchLeaveCrit(v4, v3, v5, v6);
  return (int)DoNotifyData;
}
