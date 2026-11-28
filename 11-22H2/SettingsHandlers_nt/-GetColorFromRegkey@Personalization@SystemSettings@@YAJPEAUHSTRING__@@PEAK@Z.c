/*
 * XREFs of ?GetColorFromRegkey@Personalization@SystemSettings@@YAJPEAUHSTRING__@@PEAK@Z @ 0x18018CEE4
 * Callers:
 *     ?GenerateCustomThemeAccentColors@Personalization@SystemSettings@@YAXXZ @ 0x18018CC30 (-GenerateCustomThemeAccentColors@Personalization@SystemSettings@@YAXXZ.c)
 *     ?GetCurrentSelectedColor@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXPEAUHSTRING__@@PEAK@Z @ 0x180192E98 (-GetCurrentSelectedColor@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAX.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800244B4 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180026CE8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180028DCC (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?ConvertFromStringToCOLORREF@Personalization@SystemSettings@@YAKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18018C5C8 (-ConvertFromStringToCOLORREF@Personalization@SystemSettings@@YAKAEBV-$basic_string@GU-$char_trai.c)
 *     ?IsAppLightTheme@Personalization@SystemSettings@@YA_NXZ @ 0x18018DC70 (-IsAppLightTheme@Personalization@SystemSettings@@YA_NXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Personalization::GetColorFromRegkey(
        SystemSettings::Personalization *this,
        _DWORD *a2,
        unsigned int *a3)
{
  bool IsAppLightTheme; // bp
  const WCHAR *v6; // rsi
  const WCHAR *v7; // rbx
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
  _QWORD v22[5]; // [rsp+48h] [rbp-270h] BYREF
  _WORD pvData[264]; // [rsp+70h] [rbp-248h] BYREF

  IsAppLightTheme = SystemSettings::Personalization::IsAppLightTheme(this);
  v6 = &pszDefault;
  v7 = &pszDefault;
  if ( SystemSettings::DataModel::IsHstringEqual(this, L"WindowColor", v8)
    || SystemSettings::DataModel::IsHstringEqual(this, (const WCHAR *)&stru_180305708, v9) )
  {
    v6 = (const WCHAR *)L"KeyboardBackgroundSolidColor";
    v7 = (const WCHAR *)qword_180388E38;
    if ( IsAppLightTheme )
      v7 = (const WCHAR *)qword_1803884A8;
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(this, L"KeyLabelColor", v10)
         || SystemSettings::DataModel::IsHstringEqual(this, (const WCHAR *)&stru_180305740, v11) )
  {
    v6 = L"KeyLabelColor";
    v7 = (const WCHAR *)qword_180388E10;
    if ( IsAppLightTheme )
      v7 = (const WCHAR *)qword_180388480;
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(this, L"SuggestionTextColor", v12)
         || SystemSettings::DataModel::IsHstringEqual(this, (const WCHAR *)&stru_180305690, v13) )
  {
    v6 = L"SuggestionTextColor";
    v7 = (const WCHAR *)qword_180388E18;
    if ( IsAppLightTheme )
      v7 = (const WCHAR *)qword_180388488;
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(this, L"KeyColor", v14)
         || SystemSettings::DataModel::IsHstringEqual(this, (const WCHAR *)&stru_1803056D8, v15) )
  {
    v6 = L"KeyColor";
    v7 = (const WCHAR *)qword_180388E20;
    if ( IsAppLightTheme )
      v7 = (const WCHAR *)qword_180388490;
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(this, L"AccentColor", v16) )
  {
    v6 = L"AccentColor";
    v7 = (const WCHAR *)qword_180388E58;
    if ( IsAppLightTheme )
      v7 = (const WCHAR *)qword_1803884C8;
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
    std::wstring::wstring(v22, (__int64)v7);
  else
    std::wstring::wstring(v22, (__int64)pvData);
  *a2 = SystemSettings::Personalization::ConvertFromStringToCOLORREF(v22);
  std::wstring::_Tidy_deallocate((__int64)v22);
  return (unsigned int)v19;
}
