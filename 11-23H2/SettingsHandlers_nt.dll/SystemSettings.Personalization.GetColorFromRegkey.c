/*
 * XREFs of ?GetColorFromRegkey@Personalization@SystemSettings@@YAJPEAUHSTRING__@@PEAK@Z
 * Callers:
 *     ?GenerateCustomThemeAccentColors@Personalization@SystemSettings@@YAXXZ
 *     ?GetCurrentSelectedColor@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXPEAUHSTRING__@@PEAK@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?ConvertFromStringToCOLORREF@Personalization@SystemSettings@@YAKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?IsAppLightTheme@Personalization@SystemSettings@@YA_NXZ
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Personalization::GetColorFromRegkey(
        SystemSettings::Personalization *this,
        _DWORD *a2,
        unsigned int *a3,
        unsigned int a4)
{
  bool IsAppLightTheme; // bp
  const WCHAR *v7; // rsi
  WCHAR *v8; // rbx
  const unsigned __int16 *v9; // r8
  const unsigned __int16 *v10; // r8
  const unsigned __int16 *v11; // r8
  const unsigned __int16 *v12; // r8
  const unsigned __int16 *v13; // r8
  const unsigned __int16 *v14; // r8
  const unsigned __int16 *v15; // r8
  const unsigned __int16 *v16; // r8
  const unsigned __int16 *v17; // r8
  const unsigned __int16 *v18; // r8
  LSTATUS ValueW; // eax
  signed int v20; // edi
  DWORD pcbData; // [rsp+40h] [rbp-278h] BYREF
  _QWORD v23[5]; // [rsp+48h] [rbp-270h] BYREF
  _WORD pvData[264]; // [rsp+70h] [rbp-248h] BYREF

  IsAppLightTheme = SystemSettings::Personalization::IsAppLightTheme(this, (__int64)a2, (__int64)a3, a4);
  v7 = &pszDefault;
  v8 = (WCHAR *)&pszDefault;
  if ( SystemSettings::DataModel::IsHstringEqual(this, L"WindowColor", v9)
    || SystemSettings::DataModel::IsHstringEqual(this, (const WCHAR *)&stru_180305708, v10) )
  {
    v7 = L"KeyboardBackgroundSolidColor";
    v8 = (WCHAR *)qword_180388E38;
    if ( IsAppLightTheme )
    {
      v8 = (WCHAR *)qword_1803884A8;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(this, L"KeyLabelColor", v11)
         || SystemSettings::DataModel::IsHstringEqual(this, (const WCHAR *)&stru_180305740, v12) )
  {
    v7 = L"KeyLabelColor";
    v8 = (WCHAR *)qword_180388E10;
    if ( IsAppLightTheme )
    {
      v8 = (WCHAR *)qword_180388480;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(this, L"SuggestionTextColor", v13)
         || SystemSettings::DataModel::IsHstringEqual(this, (const WCHAR *)&stru_180305690, v14) )
  {
    v7 = L"SuggestionTextColor";
    v8 = (WCHAR *)qword_180388E18;
    if ( IsAppLightTheme )
    {
      v8 = (WCHAR *)qword_180388488;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(this, L"KeyColor", v15)
         || SystemSettings::DataModel::IsHstringEqual(this, (const WCHAR *)&stru_1803056D8, v16) )
  {
    v7 = L"KeyColor";
    v8 = (WCHAR *)qword_180388E20;
    if ( IsAppLightTheme )
    {
      v8 = (WCHAR *)qword_180388490;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(this, L"AccentColor", v17) )
  {
    v7 = L"AccentColor";
    v8 = (WCHAR *)qword_180388E58;
    if ( IsAppLightTheme )
    {
      v8 = (WCHAR *)qword_1803884C8;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(this, L"CHSIMESuggestionTextColor", v18) )
  {
    v7 = L"ChineseSimplifiedImeTextColor";
  }
  pcbData = 520;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\TabletTip\\1.7\\UserCustomTheme",
             v7,
             2u,
             0LL,
             pvData,
             &pcbData);
  v20 = ValueW;
  if ( ValueW )
  {
    pvData[0] = 0;
    if ( ValueW > 0 )
    {
      v20 = (unsigned __int16)ValueW | 0x80070000;
    }
  }
  if ( v20 < 0 )
  {
    std::wstring::wstring((__int64)v23, v8);
  }
  else
  {
    std::wstring::wstring((__int64)v23, pvData);
  }
  *a2 = SystemSettings::Personalization::ConvertFromStringToCOLORREF(v23);
  std::wstring::_Tidy_deallocate((__int64)v23);
  return (unsigned int)v20;
}
