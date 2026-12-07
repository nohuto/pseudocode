/*
 * XREFs of NtUserForceEnableNumpadTranslation
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

UINT_PTR NtUserForceEnableNumpadTranslation(LOGICAL ForceNumlockTranslation)
{
  unsigned __int64 v2; // rbx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9

  EnterCrit(0LL, 0LL);
  v2 = *(unsigned int *)(gptiCurrent + 1280LL);
  *(_DWORD *)(gptiCurrent + 1280LL) = v2 ^ (v2 ^ (ForceNumlockTranslation << 23)) & 0x800000;
  UserSessionSwitchLeaveCrit(v3, gptiCurrent, v4, v5);
  return (v2 >> 23) & 1;
}
