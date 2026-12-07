/*
 * XREFs of GetAssignedAccessTypeForUser
 * Callers:
 *     ?IsStartScreenFilterEnabled@@YA_NXZ
 *     IsUserSidAssignedAccessMultiApp
 * Callees:
 *     GetAssignedAccessTypeForUser_0
 */

__int64 __fastcall GetAssignedAccessTypeForUser(unsigned __int16 *a1, char a2)
{
  int AssignedAccessTypeForUser_0; // eax
  unsigned int v3; // ecx
  unsigned int v5; // [rsp+40h] [rbp+18h] BYREF

  AssignedAccessTypeForUser_0 = GetAssignedAccessTypeForUser_0(
                                  a1,
                                  a2,
                                  (enum Windows::Internal::AssignedAccess::AssignedAccessType *)&v5);
  v3 = 0;
  if ( AssignedAccessTypeForUser_0 >= 0 )
  {
    return v5;
  }
  return v3;
}
