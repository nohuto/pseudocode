/*
 * XREFs of ??_E?$implements@VCopilotHotkeyManager@@Uimmersive_shell_component@winrt@@UIImmersiveWindowMessageNotification@@UIApplicationViewChangeListener@@@winrt@@UEAAPEAXI@Z
 * Callers:
 *     ??_E?$implements@VCopilotHotkeyManager@@Uimmersive_shell_component@winrt@@UIImmersiveWindowMessageNotification@@UIApplicationViewChangeListener@@@winrt@@WDA@EAAPEAXI@Z
 * Callees:
 *     ??1immersive_shell_component@winrt@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

char *__fastcall winrt::implements<CopilotHotkeyManager,winrt::immersive_shell_component,IImmersiveWindowMessageNotification,IApplicationViewChangeListener>::`vector deleting destructor'(
        char *a1,
        char a2)
{
  winrt::immersive_shell_component::~immersive_shell_component((winrt::immersive_shell_component *)(a1 + 16));
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1);
  }
  return a1;
}
