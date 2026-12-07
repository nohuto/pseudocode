/*
 * XREFs of NtUserGetProcessDefaultLayout
 * Callers:
 *     <none>
 * Callees:
 *     _GetProcessDefaultLayout
 */

LOGICAL NtUserGetProcessDefaultLayout(PULONG DefaultLayout)
{
  __int64 v2; // rdx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9

  EnterCrit(0LL, 0LL);
  LODWORD(DefaultLayout) = GetProcessDefaultLayout(DefaultLayout, v2);
  UserSessionSwitchLeaveCrit(v4, v3, v5, v6);
  return (unsigned int)DefaultLayout;
}
