/*
 * XREFs of AddAccessAllowedObjectAce @ 0x180174FB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

BOOL __stdcall AddAccessAllowedObjectAce(
        PACL pAcl,
        DWORD dwAceRevision,
        DWORD AceFlags,
        DWORD AccessMask,
        GUID *ObjectTypeGuid,
        GUID *InheritedObjectTypeGuid,
        PSID pSid)
{
  int v7; // eax

  v7 = RtlAddAccessAllowedObjectAce(
         pAcl,
         dwAceRevision,
         AceFlags,
         AccessMask,
         ObjectTypeGuid,
         InheritedObjectTypeGuid,
         pSid);
  if ( v7 >= 0 )
    return 1;
  if ( v7 == -1073741811 )
    RtlSetLastWin32Error(0x3ECu);
  else
    sub_18002BF60(v7);
  return 0;
}
