/*
 * XREFs of ?GetColorFromRegkey@Personalization@SystemSettings@@YAJPEAUHSTRING__@@PEAK@Z @ 0x1801E7624
 * Callers:
 *     ?GenerateCustomThemeAccentColors@Personalization@SystemSettings@@YAXXZ @ 0x1801E7374 (-GenerateCustomThemeAccentColors@Personalization@SystemSettings@@YAXXZ.c)
 *     ?GetCurrentSelectedColor@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXPEAUHSTRING__@@PEAK@Z @ 0x1801ECDC4 (-GetCurrentSelectedColor@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAX.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180012C00 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18002DBB0 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CD00 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ?ConvertFromStringToCOLORREF@Personalization@SystemSettings@@YAKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801E6D50 (-ConvertFromStringToCOLORREF@Personalization@SystemSettings@@YAKAEBV-$basic_string@GU-$char_trai.c)
 *     ?IsAppLightTheme@Personalization@SystemSettings@@YA_NXZ @ 0x1801E8380 (-IsAppLightTheme@Personalization@SystemSettings@@YA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::GetColorFromRegkey(
        SystemSettings::Personalization *this,
        _DWORD *a2,
        unsigned int *a3)
{
  bool IsAppLightTheme; // bp
  const WCHAR *v6; // rsi
  WCHAR *v7; // rbx
  const unsigned __int16 *v8; // r8
  const unsigned __int16 *v9; // r8
  const unsigned __int16 *v10; // r8
  const unsigned __int16 *v11; // r8
  const unsigned __int16 *v12; // r8
  const unsigned __int16 *v13; // r8
  const unsigned __int16 *v14; // r8
  const unsigned __int16 *v15; // r8
  const unsigned __int16 *v16; // r8
  const unsigned __int16 *v17; // r8
  LSTATUS ValueW; // eax
  signed int v19; // edi
  DWORD pcbData; // [rsp+40h] [rbp-278h] BYREF
  void *v22[5]; // [rsp+48h] [rbp-270h] BYREF
  _WORD pvData[264]; // [rsp+70h] [rbp-248h] BYREF

  IsAppLightTheme = SystemSettings::Personalization::IsAppLightTheme(this);
  v6 = &LocaleName;
  v7 = (WCHAR *)&LocaleName;
  if ( SystemSettings::DataModel::IsHstringEqual(this, L"WindowColor", v8)
    || SystemSettings::DataModel::IsHstringEqual(this, (const WCHAR *)&stru_18037D100, v9) )
  {
    v6 = (const WCHAR *)L"KeyboardBackgroundSolidColor";
    v7 = (WCHAR *)qword_1803FB3C8;
    if ( IsAppLightTheme )
      v7 = (WCHAR *)off_1803FAA38;
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(this, L"KeyLabelColor", v10)
         || SystemSettings::DataModel::IsHstringEqual(this, (const WCHAR *)&stru_18037D0C8, v11) )
  {
    v6 = L"KeyLabelColor";
    v7 = (WCHAR *)qword_1803FB3A0;
    if ( IsAppLightTheme )
      v7 = (WCHAR *)off_1803FAA10[0];
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(this, L"SuggestionTextColor", v12)
         || SystemSettings::DataModel::IsHstringEqual(this, (const WCHAR *)&stru_18037D080, v13) )
  {
    v6 = L"SuggestionTextColor";
    v7 = (WCHAR *)qword_1803FB3A8;
    if ( IsAppLightTheme )
      v7 = (WCHAR *)off_1803FAA18;
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(this, L"KeyColor", v14)
         || SystemSettings::DataModel::IsHstringEqual(this, (const WCHAR *)&stru_18037D268, v15) )
  {
    v6 = L"KeyColor";
    v7 = (WCHAR *)qword_1803FB3B0;
    if ( IsAppLightTheme )
      v7 = off_1803FAA20;
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(this, L"AccentColor", v16) )
  {
    v6 = L"AccentColor";
    v7 = (WCHAR *)qword_1803FB3E8;
    if ( IsAppLightTheme )
      v7 = off_1803FAA58;
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(this, L"CHSIMESuggestionTextColor", v17) )
  {
    v6 = (const WCHAR *)L"ChineseSimplifiedImeTextColor";
  }
  pcbData = 520;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\TabletTip\\1.7\\UserCustomTheme",
             v6,
             2u,
             0LL,
             pvData,
             &pcbData);
  v19 = ValueW;
  if ( ValueW )
  {
    pvData[0] = 0;
    if ( ValueW > 0 )
      v19 = (unsigned __int16)ValueW | 0x80070000;
  }
  if ( v19 < 0 )
    std::wstring::wstring(v22, v7);
  else
    std::wstring::wstring(v22, pvData);
  *a2 = SystemSettings::Personalization::ConvertFromStringToCOLORREF(v22);
  std::wstring::_Tidy_deallocate(v22);
  return (unsigned int)v19;
}
