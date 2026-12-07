/*
 * XREFs of NtUserUpdatePerUserImmEnabling
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LOGICAL NtUserUpdatePerUserImmEnabling(void)
{
  __int64 v0; // rdx
  __int64 v1; // r8
  __int64 v2; // r9

  EnterCrit(0LL, 0LL);
  if ( (unsigned int)IsIMMEnabledSystem() )
  {
    _InterlockedOr(gpsi, 4u);
  }
  else
  {
    _InterlockedAnd(gpsi, 0xFFFFFFFB);
  }
  UserSessionSwitchLeaveCrit(gpsi, v0, v1, v2);
  return 1;
}
