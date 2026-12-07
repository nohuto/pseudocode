/*
 * XREFs of ?GetMicrophoneItemBackgroundColor@Personalization@SystemSettings@@YAKAEBVTouchKeyboardThemeItemModel@12@@Z
 * Callers:
 *     ?GetCurrentSelectedColor@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXPEAUHSTRING__@@PEAK@Z
 *     ?GetThemeListItemColors@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAKAEBVTouchKeyboardThemeItemModel@23@PEAUHSTRING__@@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?ConvertFromStringToCOLORREF@Personalization@SystemSettings@@YAKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?GenerateAccentColors@Personalization@SystemSettings@@YAXAEBVTouchKeyboardThemeItemModel@12@@Z
 *     ?IsAppLightTheme@Personalization@SystemSettings@@YA_NXZ
 *     __security_check_cookie
 *     wcscmp_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::GetMicrophoneItemBackgroundColor(
        const wchar_t **this,
        const struct SystemSettings::Personalization::TouchKeyboardThemeItemModel *a2,
        __int64 a3,
        unsigned int a4)
{
  bool IsAppLightTheme; // di
  const wchar_t *v6; // rdx
  const struct SystemSettings::Personalization::TouchKeyboardThemeItemModel *v7; // rdx
  HSTRING *v8; // r8
  unsigned int v9; // r9d
  unsigned int v10; // ebx
  _QWORD v12[4]; // [rsp+20h] [rbp-38h] BYREF

  IsAppLightTheme = SystemSettings::Personalization::IsAppLightTheme(
                      (SystemSettings::Personalization *)this,
                      (__int64)a2,
                      a3,
                      a4);
  v6 = this[14];
  if ( *v6 )
  {
    IsAppLightTheme = wcscmp_0(L"Light", v6) == 0;
  }
  if ( !wcscmp_0(L"monochrome", this[6]) )
  {
    std::wstring::wstring((__int64)v12, this[3]);
    v10 = SystemSettings::Personalization::ConvertFromStringToCOLORREF(v12);
    std::wstring::_Tidy_deallocate((__int64)v12);
  }
  else
  {
    SystemSettings::Personalization::GenerateAccentColors(this, v7, v8, v9);
    v10 = SystemSettings::Personalization::m_accentColorLight2;
    if ( IsAppLightTheme )
    {
      return SystemSettings::Personalization::m_accentColorDark1;
    }
  }
  return v10;
}
