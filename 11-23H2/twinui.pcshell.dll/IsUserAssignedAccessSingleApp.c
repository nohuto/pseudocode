/*
 * XREFs of IsUserAssignedAccessSingleApp
 * Callers:
 *     ?IsDisabledForMachineConfig@details@MeetAndChatHelpers@@YA_NXZ
 *     ?OnIdleStateChanged@CortanaDesktopExperienceView@@EEAAJH@Z
 *     ?OnMessage@SearchAppDesktopExperienceView@@EEAAJI_K_J@Z
 *     ?OnTargetedMessage@CortanaDesktopExperienceView@@AEAAJW4TargetedMessageKind@1@G@Z
 *     ?PerformDelayedInitialization@XamlLauncher@@UEAAJXZ
 *     ?UpdateFullLayoutAvailability@TouchKeyboardExperienceManager@@AEAAXXZ
 *     ?UpdateSettingsLauncherAvailability@TouchKeyboardExperienceManager@@AEAAXXZ
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     GetAssignedAccessTypeForUser
 *     GetSidStringFromToken
 */

__int64 __fastcall IsUserAssignedAccessSingleApp(void *a1)
{
  unsigned int v1; // ebx
  LPWSTR v3[5]; // [rsp+20h] [rbp-28h] BYREF

  v1 = 0;
  memset(v3, 0, 24);
  if ( (int)GetSidStringFromToken(a1, v3) >= 0 )
  {
    LOBYTE(v1) = (unsigned int)GetAssignedAccessTypeForUser(v3[0], 1) == 1;
  }
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)v3);
  return v1;
}
