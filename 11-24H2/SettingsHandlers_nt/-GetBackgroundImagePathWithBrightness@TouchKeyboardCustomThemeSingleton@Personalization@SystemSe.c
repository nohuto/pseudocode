/*
 * XREFs of ?GetBackgroundImagePathWithBrightness@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAPEAUHSTRING__@@XZ @ 0x1801EC7BC
 * Callers:
 *     ?GetNamedValue@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801D0180 (-GetNamedValue@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHST.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180012C00 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z @ 0x180037290 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18003AAB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CD00 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@0@Z @ 0x18006F914 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18006F914.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18007807C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@K@Z @ 0x180091C84 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@K@Z.c)
 *     ?GetRegistryKeyStringValue@Personalization@SystemSettings@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG00@Z @ 0x1801E8290 (-GetRegistryKeyStringValue@Personalization@SystemSettings@@YA-AV-$basic_string@GU-$char_traits@G.c)
 *     ?GetCurrentBackgroundBrightness@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXPEAK@Z @ 0x1801ECC14 (-GetCurrentBackgroundBrightness@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings.c)
 */

// Hidden C++ exception states: #wind=4
HSTRING __fastcall SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::GetBackgroundImagePathWithBrightness(
        SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *this)
{
  HSTRING v1; // rdi
  _QWORD *RegistryKeyStringValue; // rax
  SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *v3; // rcx
  __int64 v4; // rbx
  _QWORD *v5; // rax
  __int64 v6; // rax
  void **v7; // rcx
  __int64 v8; // rdx
  unsigned int v10; // [rsp+20h] [rbp-E0h] BYREF
  HSTRING string; // [rsp+28h] [rbp-D8h] BYREF
  __int128 v12; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v13; // [rsp+40h] [rbp-C0h]
  __int64 v14; // [rsp+48h] [rbp-B8h]
  void *v15[4]; // [rsp+50h] [rbp-B0h] BYREF
  void *v16[4]; // [rsp+70h] [rbp-90h] BYREF
  void *v17[4]; // [rsp+90h] [rbp-70h] BYREF
  void *v18[4]; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR sourceString[264]; // [rsp+D0h] [rbp-30h] BYREF

  v12 = 0LL;
  v1 = 0LL;
  v13 = 0LL;
  v14 = 7LL;
  LOWORD(v12) = 0;
  if ( *((_BYTE *)qword_1803FBE18 + 160) )
    RegistryKeyStringValue = std::wstring::wstring(v15, *((_WORD **)qword_1803FBE18 + 14));
  else
    RegistryKeyStringValue = SystemSettings::Personalization::GetRegistryKeyStringValue(
                               v15,
                               L"Software\\Microsoft\\TabletTip\\1.7\\UserCustomTheme",
                               L"KeyboardBackgroundImagePath");
  std::wstring::operator=((__int64)&v12, (__int64)RegistryKeyStringValue);
  std::wstring::_Tidy_deallocate(v15);
  v10 = 0;
  SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::GetCurrentBackgroundBrightness(v3, &v10);
  string = 0LL;
  if ( v13 )
  {
    v4 = std::wstring::wstring((__int64)v18, (__int64)&v12);
    v5 = std::to_wstring(v17, v10);
    v6 = std::operator+<unsigned short>((__int64)v16, v5, L";");
    std::operator+<unsigned short>((__int64)v15, v6, v4);
    std::wstring::_Tidy_deallocate(v16);
    std::wstring::_Tidy_deallocate(v17);
    std::wstring::_Tidy_deallocate(v18);
    v7 = v15;
    if ( v15[3] > (void *)7 )
      v7 = (void **)v15[0];
    SHExpandEnvironmentStringsW(v7, sourceString, 260LL);
    v8 = -1LL;
    do
      ++v8;
    while ( sourceString[v8] );
    WindowsCreateString(sourceString, v8, &string);
    std::wstring::_Tidy_deallocate(v15);
    v1 = string;
  }
  std::wstring::_Tidy_deallocate((void **)&v12);
  return v1;
}
