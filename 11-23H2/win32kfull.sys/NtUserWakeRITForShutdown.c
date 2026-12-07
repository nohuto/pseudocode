/*
 * XREFs of NtUserWakeRITForShutdown
 * Callers:
 *     <none>
 * Callees:
 *     WakeRITForShutdown
 */

NTSTATUS NtUserWakeRITForShutdown(void)
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  NTSTATUS v2; // ebx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9

  EnterCrit(0LL, 0LL);
  v2 = WakeRITForShutdown(v1, v0);
  UserSessionSwitchLeaveCrit(v4, v3, v5, v6);
  return v2;
}
