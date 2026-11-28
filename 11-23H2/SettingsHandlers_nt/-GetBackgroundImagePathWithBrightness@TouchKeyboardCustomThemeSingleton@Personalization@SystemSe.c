/*
 * XREFs of ?GetBackgroundImagePathWithBrightness@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAPEAUHSTRING__@@XZ @ 0x180192894
 * Callers:
 *     ?GetNamedValue@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801747D0 (-GetNamedValue@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHST.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800244B4 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180028DCC (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@0@Z @ 0x18002A2A4 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z @ 0x18002A334 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18002A334.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x1800324AC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180035F94 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@K@Z @ 0x180051668 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@K@Z.c)
 *     ?GetRegistryKeyStringValue@Personalization@SystemSettings@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG00@Z @ 0x18018DB80 (-GetRegistryKeyStringValue@Personalization@SystemSettings@@YA-AV-$basic_string@GU-$char_traits@G.c)
 *     ?GetCurrentBackgroundBrightness@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXPEAK@Z @ 0x180192CE8 (-GetCurrentBackgroundBrightness@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings.c)
 */

// Hidden C++ exception states: #wind=4
HSTRING __fastcall SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::GetBackgroundImagePathWithBrightness(
        SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *this)
{
  HSTRING v1; // rdi
  _QWORD *RegistryKeyStringValue; // rax
  SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *v3; // rcx
  _QWORD *v4; // rbx
  void *v5; // rax
  _QWORD *v6; // rax
  _QWORD *v7; // rcx
  __int64 v8; // rdx
  unsigned int v10; // [rsp+20h] [rbp-E0h] BYREF
  HSTRING string; // [rsp+28h] [rbp-D8h] BYREF
  __int128 v12; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v13; // [rsp+40h] [rbp-C0h]
  __int64 v14; // [rsp+48h] [rbp-B8h]
  _QWORD v15[4]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v16[4]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v17[32]; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v18[4]; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR sourceString[264]; // [rsp+D0h] [rbp-30h] BYREF

  v1 = 0LL;
  *(_QWORD *)&v12 = 0LL;
  v13 = 0LL;
  v14 = 7LL;
  if ( *((_BYTE *)qword_180389808 + 160) )
    RegistryKeyStringValue = std::wstring::wstring(v15, *((_QWORD *)qword_180389808 + 14));
  else
    RegistryKeyStringValue = SystemSettings::Personalization::GetRegistryKeyStringValue(
                               v15,
                               L"Software\\Microsoft\\TabletTip\\1.7\\UserCustomTheme",
                               L"KeyboardBackgroundImagePath");
  std::wstring::operator=(&v12, (__int64)RegistryKeyStringValue);
  std::wstring::_Tidy_deallocate((__int64)v15);
  SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::GetCurrentBackgroundBrightness(v3, &v10);
  string = 0LL;
  if ( v13 )
  {
    v4 = std::wstring::wstring(v18);
    v5 = (void *)std::to_wstring((__int64)v17, v10);
    v6 = std::operator+<unsigned short>(v16, v5, (__int64)L";");
    std::operator+<unsigned short>((__int64)v15, (__int64)v6, (__int64)v4);
    std::wstring::_Tidy_deallocate((__int64)v16);
    std::wstring::_Tidy_deallocate((__int64)v17);
    std::wstring::_Tidy_deallocate((__int64)v18);
    v7 = v15;
    if ( v15[3] >= 8uLL )
      v7 = (_QWORD *)v15[0];
    SHExpandEnvironmentStringsW(v7, sourceString, 260LL);
    v8 = -1LL;
    do
      ++v8;
    while ( sourceString[v8] );
    WindowsCreateString(sourceString, v8, &string);
    std::wstring::_Tidy_deallocate((__int64)v15);
    v1 = string;
  }
  std::wstring::_Tidy_deallocate((__int64)&v12);
  return v1;
}
