/*
 * XREFs of AddAuditAccessObjectAce @ 0x1801751B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

BOOL __stdcall AddAuditAccessObjectAce(
        PACL pAcl,
        DWORD dwAceRevision,
        DWORD AceFlags,
        DWORD AccessMask,
        GUID *ObjectTypeGuid,
        GUID *InheritedObjectTypeGuid,
        PSID pSid,
        BOOL bAuditSuccess,
        BOOL bAuditFailure)
{
  int v9; // eax

  v9 = RtlAddAuditAccessObjectAce(
         pAcl,
         dwAceRevision,
         AceFlags,
         AccessMask,
         ObjectTypeGuid,
         InheritedObjectTypeGuid,
         pSid,
         bAuditSuccess,
         bAuditFailure);
  if ( v9 >= 0 )
    return 1;
  if ( v9 == -1073741811 )
    RtlSetLastWin32Error(0x3ECu);
  else
    sub_18002BF60(v9);
  return 0;
}
