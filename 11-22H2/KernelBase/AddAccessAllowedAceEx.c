/*
 * XREFs of AddAccessAllowedAceEx @ 0x18007A490
 * Callers:
 *     sub_1800AB920 @ 0x1800AB920 (sub_1800AB920.c)
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

BOOL __stdcall AddAccessAllowedAceEx(PACL pAcl, DWORD dwAceRevision, DWORD AceFlags, DWORD AccessMask, PSID pSid)
{
  int v5; // eax

  v5 = RtlAddAccessAllowedAceEx(pAcl, dwAceRevision, AceFlags, AccessMask, pSid);
  if ( v5 >= 0 )
    return 1;
  if ( v5 == -1073741811 )
    RtlSetLastWin32Error(0x3ECu);
  else
    sub_18002BF60(v5);
  return 0;
}
