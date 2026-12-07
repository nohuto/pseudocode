/*
 * XREFs of NtUserRemoteReconnect
 * Callers:
 *     <none>
 * Callees:
 *     xxxRemoteReconnect
 */

NTSTATUS NtUserRemoteReconnect(struct _DOCONNECTDATA *DoConnectData)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9

  EnterCrit(0LL, 0LL);
  LODWORD(DoConnectData) = xxxRemoteReconnect((unsigned __int64)DoConnectData);
  UserSessionSwitchLeaveCrit(v3, v2, v4, v5);
  return (int)DoConnectData;
}
