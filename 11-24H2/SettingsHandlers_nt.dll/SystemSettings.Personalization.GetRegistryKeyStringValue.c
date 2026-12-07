/*
 * XREFs of ?GetRegistryKeyStringValue@Personalization@SystemSettings@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG00@Z
 * Callers:
 *     ?EnsureInitialized@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@AEAAJXZ
 *     ?GetBackgroundImagePathWithBrightness@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAPEAUHSTRING__@@XZ
 *     ?GetBackgroundImagePathWithBrightness@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAPEAUHSTRING__@@AEBVTouchKeyboardThemeItemModel@23@@Z
 *     ?GetCHSIMEBackgroundImagePathWithBrightness@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAPEAUHSTRING__@@XZ
 *     ?GetCHSIMEBackgroundImagePathWithBrightness@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAPEAUHSTRING__@@AEBVTouchKeyboardThemeItemModel@23@@Z
 *     ?GetNamedValue@TextInput_AumidWarningInfoBar@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetNamedValue@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetPossibleValues@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 *     ?GetValue@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 *     ?IsCHSIMEImageBackgroundExisting@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAA_NXZ
 *     ?IsCHSIMEImageBackgroundForCustomTheme@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAA_NXZ
 *     ?IsImageBackgroundForCustomTheme@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAA_NXZ
 *     ?IsTouchkeyboardImageBackgroundExisting@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAA_NXZ
 *     ?ResetTouchKeyboardCustomThemePageRegKeys@Personalization@SystemSettings@@YAXXZ
 *     ?SetValue@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall SystemSettings::Personalization::GetRegistryKeyStringValue(
        _QWORD *a1,
        const WCHAR *a2,
        const WCHAR *a3)
{
  LSTATUS ValueW; // eax
  bool v7; // zf
  _QWORD *v8; // rax
  DWORD pcbData; // [rsp+44h] [rbp-264h] BYREF
  _QWORD *v11; // [rsp+48h] [rbp-260h]
  void *v12[4]; // [rsp+50h] [rbp-258h] BYREF
  _WORD pvData[264]; // [rsp+70h] [rbp-238h] BYREF

  v11 = a1;
  std::wstring::wstring(a1, &LocaleName);
  pcbData = 520;
  ValueW = RegGetValueW(HKEY_CURRENT_USER, a2, a3, 2u, 0LL, pvData, &pcbData);
  v7 = ValueW == 0;
  if ( !ValueW )
  {
    goto LABEL_5;
  }
  pvData[0] = 0;
  if ( ValueW > 0 )
  {
    v7 = 0;
  }
  if ( v7 )
  {
LABEL_5:
    v8 = std::wstring::wstring(v12, pvData);
    std::wstring::operator=((__int64)a1, (__int64)v8);
    std::wstring::_Tidy_deallocate(v12);
  }
  return a1;
}
