/*
 * XREFs of AddAccessDeniedAce_0 @ 0x180150C30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall AddAccessDeniedAce_0(PACL pAcl, DWORD dwAceRevision, DWORD AccessMask, PSID pSid)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
