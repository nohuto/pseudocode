/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::TryReadTouchKeyboardEnableInkingWithTouch @ 0x18021CF30
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800245B4 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::GetPenAndInkSettings @ 0x18021B4A4 (WindowsInternal--TextInputSettings--SettingsManager--GetPenAndInkSettings.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall WindowsInternal::TextInputSettings::SettingsManager::TryReadTouchKeyboardEnableInkingWithTouch(
        __int64 a1,
        __int64 a2)
{
  _QWORD *PenAndInkSettings; // rax
  bool v4; // di
  __int64 v5; // rcx
  int v7; // eax
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned __int8 v10; // [rsp+40h] [rbp+18h] BYREF
  __int64 v11; // [rsp+48h] [rbp+20h] BYREF

  PenAndInkSettings = WindowsInternal::TextInputSettings::SettingsManager::GetPenAndInkSettings(&v11);
  v4 = (*(int (__fastcall **)(_QWORD, unsigned __int8 *))(*(_QWORD *)*PenAndInkSettings + 88LL))(
         *PenAndInkSettings,
         &v10) < 0;
  v5 = v11;
  if ( v11 )
  {
    v11 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  if ( v4 )
    return 0;
  v7 = v10;
  if ( *(_DWORD *)a2 == 3 )
  {
    *(_DWORD *)a2 = 1;
  }
  else if ( *(_DWORD *)a2 != 1 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      69LL,
      (__int64)"shellcommondesktopbase\\textinput\\sharedlibs\\settingsmanager\\registrysettings\\TextInputRegistrySettingsBaseImpl.h",
      (const char *)0x8007065DLL,
      v8);
  }
  *(_DWORD *)(a2 + 4) = v7;
  *(_BYTE *)(a2 + 40) = 1;
  return 1;
}
