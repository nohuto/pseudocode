/*
 * XREFs of NtUserInitAnsiOem
 * Callers:
 *     <none>
 * Callees:
 *     InitAnsiOem
 */

LOGICAL NtUserInitAnsiOem(PCHAR OemToCharA, PCHAR CharToOemA)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9

  EnterCrit(0LL, 0LL);
  LODWORD(CharToOemA) = InitAnsiOem(OemToCharA, CharToOemA);
  UserSessionSwitchLeaveCrit(v5, v4, v6, v7);
  return (unsigned int)CharToOemA;
}
