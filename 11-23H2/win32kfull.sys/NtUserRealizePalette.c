/*
 * XREFs of NtUserRealizePalette
 * Callers:
 *     <none>
 * Callees:
 *     xxxRealizePalette
 */

ULONG NtUserRealizePalette(HDC hdc)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9

  EnterCrit(0LL, 0LL);
  LODWORD(hdc) = xxxRealizePalette((__int64 *)hdc);
  UserSessionSwitchLeaveCrit(v3, v2, v4, v5);
  return (unsigned int)hdc;
}
