/*
 * XREFs of ?SetCurrentSelectingCustomThemeColor@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXPEAUHSTRING__@@K@Z @ 0x180193868
 * Callers:
 *     ?SetProperty@TextInput_CustomTheme_AccentColor@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1801783B0 (-SetProperty@TextInput_CustomTheme_AccentColor@Personalization@SystemSettings@@UEAAJPEAUHSTRING_.c)
 *     ?SetProperty@TextInput_CustomTheme_BackgroundColor@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180178590 (-SetProperty@TextInput_CustomTheme_BackgroundColor@Personalization@SystemSettings@@UEAAJPEAUHSTR.c)
 *     ?SetProperty@TextInput_CustomTheme_CHSIME_SuggestionTextColor@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180178760 (-SetProperty@TextInput_CustomTheme_CHSIME_SuggestionTextColor@Personalization@SystemSettings@@UE.c)
 *     ?SetProperty@TextInput_CustomTheme_TextColor@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180178940 (-SetProperty@TextInput_CustomTheme_TextColor@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@.c)
 *     ?SetProperty@TextInput_CustomTheme_TouchKeyboard_KeyBackgroundColor@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180178B20 (-SetProperty@TextInput_CustomTheme_TouchKeyboard_KeyBackgroundColor@Personalization@SystemSettin.c)
 *     ?SetProperty@TextInput_CustomTheme_TouchKeyboard_KeyTextColor@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180178D00 (-SetProperty@TextInput_CustomTheme_TouchKeyboard_KeyTextColor@Personalization@SystemSettings@@UE.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180026CE8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180028DCC (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180035F94 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?ConvertFromCOLORREFToString@Personalization@SystemSettings@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z @ 0x18018C4B0 (-ConvertFromCOLORREFToString@Personalization@SystemSettings@@YA-AV-$basic_string@GU-$char_traits.c)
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
  __int64 *v16; // rbx
  __int64 v17; // rax
  __int64 *v18; // rbx
  __int64 v19; // rax
  __int64 *v20; // rbx
  __int64 v21; // rax
  __int64 *v22; // rbx
  __int64 v23; // rax
  __int64 *v24; // rbx
  __int64 v25; // rax
  __int64 *v26; // rbx
  _BYTE v27[32]; // [rsp+20h] [rbp-30h] BYREF

  v4 = (int)a3;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"WindowColor", a3)
    || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180305708, v5) )
  {
    v25 = SystemSettings::Personalization::ConvertFromCOLORREFToString((__int64)v27, v4);
    v26 = &qword_180389810;
    std::wstring::operator=(&qword_180389810, v25);
    std::wstring::_Tidy_deallocate((__int64)v27);
    if ( *((_QWORD *)&xmmword_180389820 + 1) >= 8uLL )
      v26 = (__int64 *)qword_180389810;
    *((_QWORD *)qword_180389808 + 8) = v26;
    *((_BYTE *)qword_180389808 + 157) = 1;
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, L"KeyLabelColor", v6)
         || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180305740, v7) )
  {
    v23 = SystemSettings::Personalization::ConvertFromCOLORREFToString((__int64)v27, v4);
    v24 = &qword_180389830;
    std::wstring::operator=(&qword_180389830, v23);
    std::wstring::_Tidy_deallocate((__int64)v27);
    if ( *((_QWORD *)&xmmword_180389840 + 1) >= 8uLL )
      v24 = (__int64 *)qword_180389830;
    *((_QWORD *)qword_180389808 + 3) = v24;
    *((_BYTE *)qword_180389808 + 152) = 1;
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, L"SuggestionTextColor", v8)
         || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180305690, v9)
         || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FED10, v10) )
  {
    v21 = SystemSettings::Personalization::ConvertFromCOLORREFToString((__int64)v27, v4);
    v22 = &qword_180389850;
    std::wstring::operator=(&qword_180389850, v21);
    std::wstring::_Tidy_deallocate((__int64)v27);
    if ( *((_QWORD *)&xmmword_180389860 + 1) >= 8uLL )
      v22 = (__int64 *)qword_180389850;
    *((_QWORD *)qword_180389808 + 4) = v22;
    *((_BYTE *)qword_180389808 + 153) = 1;
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, L"KeyColor", v11)
         || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803056D8, v12) )
  {
    v19 = SystemSettings::Personalization::ConvertFromCOLORREFToString((__int64)v27, v4);
    v20 = &qword_180389870;
    std::wstring::operator=(&qword_180389870, v19);
    std::wstring::_Tidy_deallocate((__int64)v27);
    if ( *((_QWORD *)&xmmword_180389880 + 1) >= 8uLL )
      v20 = (__int64 *)qword_180389870;
    *((_QWORD *)qword_180389808 + 5) = v20;
    *((_BYTE *)qword_180389808 + 154) = 1;
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, L"AccentColor", v13) )
  {
    v15 = SystemSettings::Personalization::ConvertFromCOLORREFToString((__int64)v27, v4);
    v16 = &qword_180389940;
    std::wstring::operator=(&qword_180389940, v15);
    std::wstring::_Tidy_deallocate((__int64)v27);
    if ( *((_QWORD *)&xmmword_180389950 + 1) >= 8uLL )
      v16 = (__int64 *)qword_180389940;
    *((_QWORD *)qword_180389808 + 12) = v16;
    *((_BYTE *)qword_180389808 + 248) = 1;
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, L"CHSIMESuggestionTextColor", v14) )
  {
    v17 = SystemSettings::Personalization::ConvertFromCOLORREFToString((__int64)v27, v4);
    v18 = &qword_1803899C0;
    std::wstring::operator=(&qword_1803899C0, v17);
    std::wstring::_Tidy_deallocate((__int64)v27);
    if ( *((_QWORD *)&xmmword_1803899D0 + 1) >= 8uLL )
      v18 = (__int64 *)qword_1803899C0;
    *((_QWORD *)qword_180389808 + 30) = v18;
    *((_BYTE *)qword_180389808 + 254) = 1;
  }
}
