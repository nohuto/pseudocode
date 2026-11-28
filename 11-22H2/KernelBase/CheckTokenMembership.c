/*
 * XREFs of CheckTokenMembership @ 0x180069930
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

BOOL __stdcall CheckTokenMembership(HANDLE TokenHandle, PSID SidToCheck, PBOOL IsMember)
{
  NTSTATUS v4; // eax
  BOOL result; // eax
  NTSTATUS v6; // ecx
  BOOLEAN IsMembera; // [rsp+38h] [rbp+10h] BYREF

  if ( !SidToCheck || !IsMember )
  {
    v6 = -1073741811;
    goto LABEL_8;
  }
  *IsMember = 0;
  v4 = RtlCheckTokenMembershipEx(TokenHandle, SidToCheck, 0, &IsMembera);
  if ( v4 < 0 )
  {
    v6 = v4;
LABEL_8:
    sub_18002BF60(v6);
    return 0;
  }
  result = 1;
  if ( IsMembera )
    *IsMember = 1;
  return result;
}
