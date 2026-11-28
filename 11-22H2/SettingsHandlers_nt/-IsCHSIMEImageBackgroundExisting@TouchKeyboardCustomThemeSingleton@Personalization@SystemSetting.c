/*
 * XREFs of ?IsCHSIMEImageBackgroundExisting@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAA_NXZ @ 0x1801934E0
 * Callers:
 *     ?GetNamedValue@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801747D0 (-GetNamedValue@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHST.c)
 *     ?get_IsApplicable@TextInput_CustomTheme_CHSIME_ChoosePicture_Browse@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18017A440 (-get_IsApplicable@TextInput_CustomTheme_CHSIME_ChoosePicture_Browse@Personalization@SystemSettin.c)
 *     ?get_IsApplicable@TextInput_CustomTheme_CHSIME_ChoosePicture_Remove@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18017A4B0 (-get_IsApplicable@TextInput_CustomTheme_CHSIME_ChoosePicture_Remove@Personalization@SystemSettin.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180028DCC (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?GetRegistryKeyStringValue@Personalization@SystemSettings@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG00@Z @ 0x18018DB80 (-GetRegistryKeyStringValue@Personalization@SystemSettings@@YA-AV-$basic_string@GU-$char_traits@G.c)
 */

bool __fastcall SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::IsCHSIMEImageBackgroundExisting(
        SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *this)
{
  bool v1; // zf
  __int64 v2; // rbx
  _QWORD v4[4]; // [rsp+20h] [rbp-38h] BYREF

  if ( *((_BYTE *)qword_180389808 + 253) )
  {
    v1 = *((_QWORD *)qword_180389808 + 29) == 0LL;
  }
  else
  {
    v2 = SystemSettings::Personalization::GetRegistryKeyStringValue(
           v4,
           L"Software\\Microsoft\\TabletTip\\1.7\\UserCustomTheme",
           L"ChineseSimplifiedImeBackgroundImagePath")[2];
    std::wstring::_Tidy_deallocate((__int64)v4);
    v1 = v2 == 0;
  }
  return !v1;
}
