/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::JapaneseSuggestionBarHeightReaderFunction @ 0x18021BA80
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800245B4 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue @ 0x18021B154 (WindowsInternal--TextInputSettings--SettingsManager--GetDWORDFromRegistryValue.c)
 */

char __fastcall WindowsInternal::TextInputSettings::SettingsManager::JapaneseSuggestionBarHeightReaderFunction(
        __int64 a1,
        __int64 a2)
{
  unsigned int v3; // eax
  bool v4; // zf
  char result; // al
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v8; // [rsp+40h] [rbp+18h] BYREF

  if ( !WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue(
          a1,
          L"FingerKB\\CandidateWindow\\lang_0411",
          (__int64)L"LinesPortrait",
          (__int64)&v8) )
    return 0;
  v3 = v8;
  if ( v8 >= 2 )
    v3 = 2;
  if ( v3 <= 1 )
    v3 = 1;
  v4 = *(_DWORD *)a2 == 3;
  v8 = v3;
  if ( v4 )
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
      v6);
  }
  *(_DWORD *)(a2 + 4) = v3;
  result = 1;
  *(_BYTE *)(a2 + 40) = 1;
  return result;
}
