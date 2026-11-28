/*
 * XREFs of CheckTokenMembership_0 @ 0x18010B7C9
 * Callers:
 *     ?_LUAIsTokenAdmin@@YAHPEAX@Z @ 0x1805E5F08 (-_LUAIsTokenAdmin@@YAHPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall CheckTokenMembership_0(HANDLE TokenHandle, PSID SidToCheck, PBOOL IsMember)
{
  return CheckTokenMembership(TokenHandle, SidToCheck, IsMember);
}
