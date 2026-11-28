/*
 * XREFs of ?IsImageBackgroundForCustomTheme@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAA_NXZ @ 0x1801EBAA4
 * Callers:
 *     ?GetNamedValue@TextInput_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801C2710 (-GetNamedValue@TextInput_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAP.c)
 *     ?GetProperty@TextInput_ThemeListItem@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801C4710 (-GetProperty@TextInput_ThemeListItem@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAU.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CD00 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ?GetRegistryKeyStringValue@Personalization@SystemSettings@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG00@Z @ 0x1801E8290 (-GetRegistryKeyStringValue@Personalization@SystemSettings@@YA-AV-$basic_string@GU-$char_traits@G.c)
 */

bool __fastcall SystemSettings::Personalization::TouchKeyboardSingleton::IsImageBackgroundForCustomTheme(
        SystemSettings::Personalization::TouchKeyboardSingleton *this)
{
  bool v1; // bl
  void *v3[4]; // [rsp+20h] [rbp-38h] BYREF

  v1 = SystemSettings::Personalization::GetRegistryKeyStringValue(
         v3,
         L"Software\\Microsoft\\TabletTip\\1.7\\UserCustomTheme",
         L"KeyboardBackgroundImagePath")[2] != 0LL;
  std::wstring::_Tidy_deallocate(v3);
  return v1;
}
