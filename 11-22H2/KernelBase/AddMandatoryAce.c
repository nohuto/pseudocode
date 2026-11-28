/*
 * XREFs of AddMandatoryAce @ 0x180087B00
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

BOOL __stdcall AddMandatoryAce(PACL pAcl, DWORD dwAceRevision, DWORD AceFlags, DWORD MandatoryPolicy, PSID pLabelSid)
{
  int v5; // eax
  PSID LabelSid; // [rsp+28h] [rbp-10h]

  LODWORD(LabelSid) = MandatoryPolicy;
  v5 = RtlAddMandatoryAce(pAcl, dwAceRevision, AceFlags, (ULONG)pLabelSid, 0x11u, LabelSid);
  if ( v5 >= 0 )
    return 1;
  sub_18002BF60(v5);
  return 0;
}
