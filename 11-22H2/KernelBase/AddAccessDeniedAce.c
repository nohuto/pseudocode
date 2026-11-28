/*
 * XREFs of AddAccessDeniedAce @ 0x1800B1200
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

BOOL __stdcall AddAccessDeniedAce(PACL pAcl, DWORD dwAceRevision, DWORD AccessMask, PSID pSid)
{
  int v4; // eax

  v4 = RtlAddAccessDeniedAce(pAcl, dwAceRevision, AccessMask, pSid);
  if ( v4 >= 0 )
    return 1;
  sub_18002BF60(v4);
  return 0;
}
