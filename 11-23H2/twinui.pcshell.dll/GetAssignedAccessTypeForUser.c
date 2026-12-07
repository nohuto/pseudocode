/*
 * XREFs of GetAssignedAccessTypeForUser
 * Callers:
 *     ?Initialize@XamlLauncherState@@UEAAJPEAUIStartExperienceManager@Experience@Shell@Internal@Windows@@PEAUICortanaExperienceManager@3456@PEAUIRealmActivationHistory@@PEAUIXamlLauncherStateCallback@@@Z
 *     ?IsDisabledForMachineConfig@details@MeetAndChatHelpers@@YA_NXZ
 *     IsUserAssignedAccessSingleApp
 *     IsUserSidAssignedAccessSingleAppClassicApp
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
