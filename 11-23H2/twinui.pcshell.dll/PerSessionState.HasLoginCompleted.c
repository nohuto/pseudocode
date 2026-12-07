/*
 * XREFs of ?HasLoginCompleted@PerSessionState@@YA_NXZ
 * Callers:
 *     ?InitializeAutomaticInvokeTrackingInformation@XamlLauncher@@AEAAJXZ
 *     ?OnFirstSignAnimationFinished@XamlLauncher@@UEAAJXZ
 *     ?OnHotkeyInvoke@XamlLauncher@@AEAAJW4IMMERSIVELAUNCHERSHOWFLAGS@@@Z
 *     ?PerformDelayedInitialization@XamlLauncher@@UEAAJXZ
 *     ?s_LauncherDesktopSwitchEventProc@XamlLauncher@@CAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z
 * Callees:
 *     ?_HasDesktopSwitchCompleted@PerSessionState@@YA_NXZ
 *     PerSessionState::_DoesSessionKeyExist
 */

char __fastcall PerSessionState::HasLoginCompleted(PerSessionState *this)
{
  char result; // al

  result = byte_18098D6E0;
  if ( !byte_18098D6E0 )
  {
    result = PerSessionState::_HasDesktopSwitchCompleted(this)
          && !PerSessionState::_DoesSessionKeyExist(L"FSIAInProgress");
    byte_18098D6E0 = result;
  }
  return result;
}
