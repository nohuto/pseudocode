/*
 * XREFs of CheckTokenMembership_0 @ 0x180012A44
 * Callers:
 *     ?_LUAIsTokenAdmin@@YAHPEAX@Z @ 0x180230D88 (-_LUAIsTokenAdmin@@YAHPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall CheckTokenMembership_0(HANDLE TokenHandle, PSID SidToCheck, PBOOL IsMember)
{
  return CheckTokenMembership(TokenHandle, SidToCheck, IsMember);
}
