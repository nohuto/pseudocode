/*
 * XREFs of ?SetCurrentSelectingCustomThemeColor@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXPEAUHSTRING__@@K@Z @ 0x1801ED664
 * Callers:
 *     ?SetProperty@TextInput_CustomTheme_AccentColor@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1801D3CF0 (-SetProperty@TextInput_CustomTheme_AccentColor@Personalization@SystemSettings@@UEAAJPEAUHSTRING_.c)
 *     ?SetProperty@TextInput_CustomTheme_BackgroundColor@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1801D3F90 (-SetProperty@TextInput_CustomTheme_BackgroundColor@Personalization@SystemSettings@@UEAAJPEAUHSTR.c)
 *     ?SetProperty@TextInput_CustomTheme_CHSIME_SuggestionTextColor@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1801D4210 (-SetProperty@TextInput_CustomTheme_CHSIME_SuggestionTextColor@Personalization@SystemSettings@@UE.c)
 *     ?SetProperty@TextInput_CustomTheme_TextColor@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1801D44B0 (-SetProperty@TextInput_CustomTheme_TextColor@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@.c)
 *     ?SetProperty@TextInput_CustomTheme_TouchKeyboard_KeyBackgroundColor@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1801D4750 (-SetProperty@TextInput_CustomTheme_TouchKeyboard_KeyBackgroundColor@Personalization@SystemSettin.c)
 *     ?SetProperty@TextInput_CustomTheme_TouchKeyboard_KeyTextColor@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1801D49F0 (-SetProperty@TextInput_CustomTheme_TouchKeyboard_KeyTextColor@Personalization@SystemSettings@@UE.c)
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18002DBB0 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CD00 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18007807C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?ConvertFromCOLORREFToString@Personalization@SystemSettings@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z @ 0x1801E6C38 (-ConvertFromCOLORREFToString@Personalization@SystemSettings@@YA-AV-$basic_string@GU-$char_traits.c)
 */

void __fastcall SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::SetCurrentSelectingCustomThemeColor(
        SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *this,
        SystemSettings::DataModel *a2,
        const unsigned __int16 *a3)
{
  int v4; // edi
  const unsigned __int16 *v5; // r8
  const unsigned __int16 *v6; // r8
  const unsigned __int16 *v7; // r8
  const unsigned __int16 *v8; // r8
  const unsigned __int16 *v9; // r8
  const unsigned __int16 *v10; // r8
  const unsigned __int16 *v11; // r8
  const unsigned __int16 *v12; // r8
  const unsigned __int16 *v13; // r8
  const unsigned __int16 *v14; // r8
  __int64 v15; // rax
  __int128 *v16; // rbx
  __int64 v17; // rax
  __int128 *v18; // rbx
  __int64 v19; // rax
  __int128 *v20; // rbx
  __int64 v21; // rax
  __int128 *v22; // rbx
  __int64 v23; // rax
  __int128 *v24; // rbx
  __int64 v25; // rax
  __int128 *v26; // rbx
  void *v27[4]; // [rsp+20h] [rbp-30h] BYREF

  v4 = (int)a3;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"WindowColor", a3)
    || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18037D100, v5) )
  {
    v25 = SystemSettings::Personalization::ConvertFromCOLORREFToString((__int64)v27, v4);
    v26 = &xmmword_1803FBE20;
    std::wstring::operator=((__int64)&xmmword_1803FBE20, v25);
    std::wstring::_Tidy_deallocate(v27);
    if ( *((_QWORD *)&xmmword_1803FBE30 + 1) > 7uLL )
      v26 = (__int128 *)xmmword_1803FBE20;
    *((_QWORD *)qword_1803FBE18 + 8) = v26;
    *((_BYTE *)qword_1803FBE18 + 157) = 1;
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, L"KeyLabelColor", v6)
         || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18037D0C8, v7) )
  {
    v23 = SystemSettings::Personalization::ConvertFromCOLORREFToString((__int64)v27, v4);
    v24 = &xmmword_1803FBE40;
    std::wstring::operator=((__int64)&xmmword_1803FBE40, v23);
    std::wstring::_Tidy_deallocate(v27);
    if ( *((_QWORD *)&xmmword_1803FBE50 + 1) > 7uLL )
      v24 = (__int128 *)xmmword_1803FBE40;
    *((_QWORD *)qword_1803FBE18 + 3) = v24;
    *((_BYTE *)qword_1803FBE18 + 152) = 1;
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, L"SuggestionTextColor", v8)
         || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18037D080, v9)
         || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803769C0, v10) )
  {
    v21 = SystemSettings::Personalization::ConvertFromCOLORREFToString((__int64)v27, v4);
    v22 = &xmmword_1803FBE60;
    std::wstring::operator=((__int64)&xmmword_1803FBE60, v21);
    std::wstring::_Tidy_deallocate(v27);
    if ( *((_QWORD *)&xmmword_1803FBE70 + 1) > 7uLL )
      v22 = (__int128 *)xmmword_1803FBE60;
    *((_QWORD *)qword_1803FBE18 + 4) = v22;
    *((_BYTE *)qword_1803FBE18 + 153) = 1;
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, L"KeyColor", v11)
         || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18037D268, v12) )
  {
    v19 = SystemSettings::Personalization::ConvertFromCOLORREFToString((__int64)v27, v4);
    v20 = &xmmword_1803FBE80;
    std::wstring::operator=((__int64)&xmmword_1803FBE80, v19);
    std::wstring::_Tidy_deallocate(v27);
    if ( *((_QWORD *)&xmmword_1803FBE90 + 1) > 7uLL )
      v20 = (__int128 *)xmmword_1803FBE80;
    *((_QWORD *)qword_1803FBE18 + 5) = v20;
    *((_BYTE *)qword_1803FBE18 + 154) = 1;
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, L"AccentColor", v13) )
  {
    v15 = SystemSettings::Personalization::ConvertFromCOLORREFToString((__int64)v27, v4);
    v16 = &xmmword_1803FBEF0;
    std::wstring::operator=((__int64)&xmmword_1803FBEF0, v15);
    std::wstring::_Tidy_deallocate(v27);
    if ( *((_QWORD *)&xmmword_1803FBF00 + 1) > 7uLL )
      v16 = (__int128 *)xmmword_1803FBEF0;
    *((_QWORD *)qword_1803FBE18 + 12) = v16;
    *((_BYTE *)qword_1803FBE18 + 208) = 1;
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, L"CHSIMESuggestionTextColor", v14) )
  {
    v17 = SystemSettings::Personalization::ConvertFromCOLORREFToString((__int64)v27, v4);
    v18 = &xmmword_1803FBF70;
    std::wstring::operator=((__int64)&xmmword_1803FBF70, v17);
    std::wstring::_Tidy_deallocate(v27);
    if ( *((_QWORD *)&xmmword_1803FBF80 + 1) > 7uLL )
      v18 = (__int128 *)xmmword_1803FBF70;
    *((_QWORD *)qword_1803FBE18 + 25) = v18;
    *((_BYTE *)qword_1803FBE18 + 214) = 1;
  }
}
