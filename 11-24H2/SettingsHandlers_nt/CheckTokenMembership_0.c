/*
 * XREFs of CheckTokenMembership_0 @ 0x18005F3EC
 * Callers:
 *     ?_LUAIsTokenAdmin@@YAHPEAX@Z @ 0x1802AC7F4 (-_LUAIsTokenAdmin@@YAHPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall CheckTokenMembership_0(HANDLE TokenHandle, PSID SidToCheck, PBOOL IsMember)
{
  return CheckTokenMembership(TokenHandle, SidToCheck, IsMember);
}
