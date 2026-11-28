/*
 * XREFs of GetAssignedAccessTypeForUser_0 @ 0x180062A80
 * Callers:
 *     ?IsStartScreenFilterEnabled@@YA_NXZ @ 0x18001D774 (-IsStartScreenFilterEnabled@@YA_NXZ.c)
 *     IsUserSidAssignedAccessMultiApp @ 0x18001E608 (IsUserSidAssignedAccessMultiApp.c)
 * Callees:
 *     GetAssignedAccessTypeForUser @ 0x180062140 (GetAssignedAccessTypeForUser.c)
 */

__int64 __fastcall GetAssignedAccessTypeForUser_0(unsigned __int16 *a1, char a2)
{
  int AssignedAccessTypeForUser; // eax
  unsigned int v3; // ecx
  unsigned int v5; // [rsp+40h] [rbp+18h] BYREF

  AssignedAccessTypeForUser = GetAssignedAccessTypeForUser(
                                a1,
                                a2,
                                (enum Windows::Internal::AssignedAccess::AssignedAccessType *)&v5);
  v3 = 0;
  if ( AssignedAccessTypeForUser >= 0 )
    return v5;
  return v3;
}
