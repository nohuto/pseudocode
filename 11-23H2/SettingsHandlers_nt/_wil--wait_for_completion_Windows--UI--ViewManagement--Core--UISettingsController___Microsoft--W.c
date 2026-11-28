/*
 * XREFs of _wil::wait_for_completion_Windows::UI::ViewManagement::Core::UISettingsController___Microsoft::WRL::ComPtr_Windows::UI::ViewManagement::Core::IUISettingsController____::_1_::dtor$0 @ 0x180260841
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@VVoicePackageInstallEventListener@Speech@SystemSettings@@@WRL@Microsoft@@QEAA@XZ @ 0x180010910 (--1-$ComPtr@VVoicePackageInstallEventListener@Speech@SystemSettings@@@WRL@Microsoft@@QEAA@XZ.c)
 */

void __fastcall wil::wait_for_completion_Windows::UI::ViewManagement::Core::UISettingsController___Microsoft::WRL::ComPtr_Windows::UI::ViewManagement::Core::IUISettingsController____::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    Microsoft::WRL::ComPtr<SystemSettings::Speech::VoicePackageInstallEventListener>::~ComPtr<SystemSettings::Speech::VoicePackageInstallEventListener>(*(void **)(a2 + 80));
  }
}
