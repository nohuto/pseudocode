/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::TryReadTouchKeyboardLatinFontName @ 0x1802492B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::GetPenAndInkSettings @ 0x180247D70 (WindowsInternal--TextInputSettings--SettingsManager--GetPenAndInkSettings.c)
 *     ?SetValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEAAXPEB_W@Z @ 0x180248ACC (-SetValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEAAXPEB_W@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall WindowsInternal::TextInputSettings::SettingsManager::TryReadTouchKeyboardLatinFontName(
        __int64 a1,
        WindowsInternal::TextInputSettings::SettingsManager::SettingValue *a2)
{
  __int64 *PenAndInkSettings; // rax
  __int64 v4; // rdi
  int (__fastcall *v5)(__int64, HSTRING *); // rbx
  const wchar_t *StringRawBuffer; // rax
  char result; // al
  HSTRING string; // [rsp+40h] [rbp+18h] BYREF
  __int64 v9; // [rsp+48h] [rbp+20h] BYREF

  string = 0LL;
  PenAndInkSettings = WindowsInternal::TextInputSettings::SettingsManager::GetPenAndInkSettings(&v9);
  v4 = *PenAndInkSettings;
  v5 = *(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)*PenAndInkSettings + 72LL);
  WindowsDeleteString(string);
  string = 0LL;
  LOBYTE(v5) = v5(v4, &string) < 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  if ( (_BYTE)v5 )
  {
LABEL_3:
    WindowsDeleteString(string);
    return 0;
  }
  else
  {
    StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer(string, 0LL);
    try
    {
      WindowsInternal::TextInputSettings::SettingsManager::SettingValue::SetValue(a2, StringRawBuffer);
      WindowsDeleteString(string);
      result = 1;
    }
    catch ( ... )
    {
      goto LABEL_3;
    }
  }
  return result;
}
