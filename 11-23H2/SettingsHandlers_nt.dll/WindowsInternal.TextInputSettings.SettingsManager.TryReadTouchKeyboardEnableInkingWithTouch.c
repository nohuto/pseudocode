/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::TryReadTouchKeyboardEnableInkingWithTouch
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?SetValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEAAXK@Z
 *     _guard_xfg_dispatch_icall_nop
 *     WindowsInternal::TextInputSettings::SettingsManager::GetPenAndInkSettings
 */

// Hidden C++ exception states: #wind=1
char __fastcall WindowsInternal::TextInputSettings::SettingsManager::TryReadTouchKeyboardEnableInkingWithTouch(
        __int64 a1,
        WindowsInternal::TextInputSettings::SettingsManager::SettingValue *a2)
{
  __int64 *PenAndInkSettings; // rax
  bool v4; // bl
  unsigned __int8 v6; // [rsp+40h] [rbp+18h] BYREF
  __int64 v7; // [rsp+48h] [rbp+20h] BYREF

  PenAndInkSettings = WindowsInternal::TextInputSettings::SettingsManager::GetPenAndInkSettings(&v7);
  v4 = (*(int (__fastcall **)(__int64, unsigned __int8 *))(*(_QWORD *)*PenAndInkSettings + 88LL))(
         *PenAndInkSettings,
         &v6) < 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  if ( v4 )
  {
    return 0;
  }
  WindowsInternal::TextInputSettings::SettingsManager::SettingValue::SetValue(a2, v6);
  return 1;
}
