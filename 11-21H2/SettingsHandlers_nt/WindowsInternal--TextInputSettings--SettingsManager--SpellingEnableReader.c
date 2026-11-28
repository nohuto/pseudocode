/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::SpellingEnableReader @ 0x18021C624
 * Callers:
 *     WindowsInternal::TextInputSettings::SettingsManager::SpellingEnableAutoCorrectionReader @ 0x18021C5F0 (WindowsInternal--TextInputSettings--SettingsManager--SpellingEnableAutoCorrectionReader.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::SpellingEnableSpellcheckingReader @ 0x18021C780 (WindowsInternal--TextInputSettings--SettingsManager--SpellingEnableSpellcheckingReader.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800245B4 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x180219E38 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?RegGetValueW@RegHelpers@@YAJPEAUHKEY__@@PEB_W1KPEAKPEAX2@Z @ 0x18021C100 (-RegGetValueW@RegHelpers@@YAJPEAUHKEY__@@PEB_W1KPEAKPEAX2@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall WindowsInternal::TextInputSettings::SettingsManager::SpellingEnableReader(LPCWSTR lpValue, __int64 a2)
{
  __int64 v4; // r8
  const wchar_t *v5; // r9
  const WCHAR *v6; // rdx
  char v7; // al
  int v8; // eax
  char v9; // al
  unsigned int v11; // [rsp+20h] [rbp-50h]
  int v12; // [rsp+20h] [rbp-50h]
  int v13; // [rsp+40h] [rbp-30h] BYREF
  DWORD v14; // [rsp+44h] [rbp-2Ch] BYREF
  char *Src[3]; // [rsp+48h] [rbp-28h] BYREF
  unsigned __int64 v16; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  Src[2] = 0LL;
  v16 = 7LL;
  LOWORD(Src[0]) = 0;
  std::wstring::assign(Src, L"Software\\Microsoft\\", 0x13uLL);
  std::wstring::append((const void **)Src, L"TabletTip\\1.7", v4);
  v13 = 0;
  v14 = 4;
  v6 = (const WCHAR *)Src;
  if ( v16 >= 8 )
    v6 = (const WCHAR *)Src[0];
  if ( !RegHelpers::RegGetValueW(HKEY_CURRENT_USER, v6, lpValue, v5, v11, &v13, &v14) )
  {
    if ( *(_DWORD *)a2 == 3 )
    {
      *(_DWORD *)a2 = 1;
    }
    else
    {
      v7 = 1;
      if ( *(_DWORD *)a2 != 1 )
      {
LABEL_8:
        if ( v7 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            69LL,
            (__int64)"shellcommondesktopbase\\textinput\\sharedlibs\\settingsmanager\\registrysettings\\TextInputRegistry"
                     "SettingsBaseImpl.h",
            (const char *)0x8007065DLL,
            v12);
        v8 = v13;
        goto LABEL_16;
      }
    }
    v7 = 0;
    goto LABEL_8;
  }
  if ( *(_DWORD *)a2 == 3 )
  {
    *(_DWORD *)a2 = 1;
LABEL_13:
    v9 = 0;
    goto LABEL_14;
  }
  v9 = 1;
  if ( *(_DWORD *)a2 == 1 )
    goto LABEL_13;
LABEL_14:
  if ( v9 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      69LL,
      (__int64)"shellcommondesktopbase\\textinput\\sharedlibs\\settingsmanager\\registrysettings\\TextInputRegistrySettingsBaseImpl.h",
      (const char *)0x8007065DLL,
      v12);
  v8 = 1;
LABEL_16:
  *(_DWORD *)(a2 + 4) = v8;
  *(_BYTE *)(a2 + 40) = 1;
  if ( v16 >= 8 )
    std::_Deallocate<16,0>(Src[0], 2 * v16 + 2);
  return 1;
}
