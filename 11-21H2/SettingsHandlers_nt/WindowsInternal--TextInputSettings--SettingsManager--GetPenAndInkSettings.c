/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::GetPenAndInkSettings @ 0x18021B4A4
 * Callers:
 *     WindowsInternal::TextInputSettings::SettingsManager::TryReadTouchKeyboardEnableInkingWithTouch @ 0x18021CF30 (WindowsInternal--TextInputSettings--SettingsManager--TryReadTouchKeyboardEnableInkingWithTouch.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::TryReadTouchKeyboardLatinFontName @ 0x18021CFF0 (WindowsInternal--TextInputSettings--SettingsManager--TryReadTouchKeyboardLatinFontName.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180022D14 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024078 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall WindowsInternal::TextInputSettings::SettingsManager::GetPenAndInkSettings(_QWORD *a1)
{
  HRESULT v2; // eax
  int ActivationFactory; // eax
  int v4; // eax
  __int64 v5; // rcx
  __int64 v7; // [rsp+20h] [rbp-38h] BYREF
  HSTRING_HEADER v8; // [rsp+28h] [rbp-30h] BYREF
  HSTRING v9; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v7 = 0LL;
  v9 = 0LL;
  v2 = WindowsCreateStringReference(L"Windows.UI.Input.Inking.PenAndInkSettings", 0x29u, &v8, &v9);
  if ( v2 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v2);
    __debugbreak();
  }
  ActivationFactory = RoGetActivationFactory(v9, &GUID_ed6dd036_5708_5c3c_96db_f2f552eab641, &v7);
  if ( ActivationFactory < 0 )
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      892LL,
      (__int64)"shellcommondesktopbase\\textinput\\sharedlibs\\settingsmanager\\registrysettings\\registrysettings.cpp",
      (const char *)(unsigned int)ActivationFactory,
      v7);
  *a1 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v7 + 48LL))(v7, a1);
  if ( v4 < 0 )
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      895LL,
      (__int64)"shellcommondesktopbase\\textinput\\sharedlibs\\settingsmanager\\registrysettings\\registrysettings.cpp",
      (const char *)(unsigned int)v4,
      v7);
  v5 = v7;
  if ( v7 )
  {
    v7 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return a1;
}
