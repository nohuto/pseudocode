/*
 * XREFs of AddScopedPolicyIDAce @ 0x1801752A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

BOOL __cdecl AddScopedPolicyIDAce(PACL pAcl, DWORD dwAceRevision, DWORD AceFlags, DWORD AccessMask, PSID pSid)
{
  int v5; // eax

  v5 = RtlAddScopedPolicyIDAce(pAcl, dwAceRevision, AceFlags, AccessMask, pSid);
  if ( v5 >= 0 )
    return 1;
  sub_18002BF60(v5);
  return 0;
}
