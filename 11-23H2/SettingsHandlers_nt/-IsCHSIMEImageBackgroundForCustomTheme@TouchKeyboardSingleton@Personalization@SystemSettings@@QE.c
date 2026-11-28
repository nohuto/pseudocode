/*
 * XREFs of ?IsCHSIMEImageBackgroundForCustomTheme@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAA_NPEBG@Z @ 0x180191644
 * Callers:
 *     ?GetNamedValue@TextInput_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180166BF0 (-GetNamedValue@TextInput_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAP.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180028DCC (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?GetRegistryKeyStringValue@Personalization@SystemSettings@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG00@Z @ 0x18018DB80 (-GetRegistryKeyStringValue@Personalization@SystemSettings@@YA-AV-$basic_string@GU-$char_traits@G.c)
 */

bool __fastcall SystemSettings::Personalization::TouchKeyboardSingleton::IsCHSIMEImageBackgroundForCustomTheme(
        SystemSettings::Personalization::TouchKeyboardSingleton *this,
        const unsigned __int16 *a2)
{
  bool v2; // bl
  _QWORD v4[4]; // [rsp+20h] [rbp-38h] BYREF

  v2 = SystemSettings::Personalization::GetRegistryKeyStringValue(
         v4,
         L"Software\\Microsoft\\TabletTip\\1.7\\UserCustomTheme",
         L"ChineseSimplifiedImeBackgroundImagePath")[2] != 0LL;
  std::wstring::_Tidy_deallocate((__int64)v4);
  return v2;
}
