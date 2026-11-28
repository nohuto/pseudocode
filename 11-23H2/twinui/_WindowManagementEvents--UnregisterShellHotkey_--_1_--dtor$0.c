/*
 * XREFs of _WindowManagementEvents::UnregisterShellHotkey_::_1_::dtor$0 @ 0x1803E2116
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall WindowManagementEvents::UnregisterShellHotkey_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return std::pair<int,Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>>::~pair<int,Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>>(a2 + 32);
}
