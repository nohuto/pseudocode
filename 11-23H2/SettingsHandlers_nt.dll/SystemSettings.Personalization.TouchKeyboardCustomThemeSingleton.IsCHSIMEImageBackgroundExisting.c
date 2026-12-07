/*
 * XREFs of ?IsCHSIMEImageBackgroundExisting@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAA_NXZ
 * Callers:
 *     ?get_IsApplicable@TextInput_CustomTheme_CHSIME_ChoosePicture_Browse@Personalization@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsApplicable@TextInput_CustomTheme_CHSIME_ChoosePicture_Remove@Personalization@SystemSettings@@UEAAJPEAE@Z
 *     ?GetNamedValue@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?GetRegistryKeyStringValue@Personalization@SystemSettings@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG00@Z
 *     __security_check_cookie
 */

bool __fastcall SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::IsCHSIMEImageBackgroundExisting(
        SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *this)
{
  bool v1; // zf
  __int64 v2; // rbx
  _OWORD v4[2]; // [rsp+20h] [rbp-38h] BYREF

  if ( *((_BYTE *)qword_180389808 + 253) )
  {
    v1 = *((_QWORD *)qword_180389808 + 29) == 0LL;
  }
  else
  {
    v2 = *((_QWORD *)SystemSettings::Personalization::GetRegistryKeyStringValue(
                       v4,
                       L"Software\\Microsoft\\TabletTip\\1.7\\UserCustomTheme",
                       L"ChineseSimplifiedImeBackgroundImagePath")
         + 2);
    std::wstring::_Tidy_deallocate((__int64)v4);
    v1 = v2 == 0;
  }
  return !v1;
}
