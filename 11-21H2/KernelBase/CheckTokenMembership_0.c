/*
 * XREFs of CheckTokenMembership_0 @ 0x1801511A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CheckTokenMembership_0(HANDLE TokenHandle, PSID SidToCheck, PBOOL IsMember)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
