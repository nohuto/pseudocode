/*
 * XREFs of ?GetBackgroundImagePathWithBrightness@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAPEAUHSTRING__@@AEBVTouchKeyboardThemeItemModel@23@@Z @ 0x1801909EC
 * Callers:
 *     ?GetNamedValue@TextInput_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180166BF0 (-GetNamedValue@TextInput_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAP.c)
 *     ?GetProperty@TextInput_ThemeListItem@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180168AB0 (-GetProperty@TextInput_ThemeListItem@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAU.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800244B4 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180028DCC (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@AEBV10@@Z @ 0x18002A2C8 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18002A2C8.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z @ 0x18002A334 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18002A334.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@0@Z @ 0x18002A408 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18002A408.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180035F94 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@K@Z @ 0x180051668 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@K@Z.c)
 *     ?GetCurrentBackgroundBrightnessUnvalidated@Personalization@SystemSettings@@YAXPEAKPEBG@Z @ 0x18018D15C (-GetCurrentBackgroundBrightnessUnvalidated@Personalization@SystemSettings@@YAXPEAKPEBG@Z.c)
 *     ?GetRegistryKeyStringValue@Personalization@SystemSettings@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG00@Z @ 0x18018DB80 (-GetRegistryKeyStringValue@Personalization@SystemSettings@@YA-AV-$basic_string@GU-$char_traits@G.c)
 */

// Hidden C++ exception states: #wind=9
HSTRING __fastcall SystemSettings::Personalization::TouchKeyboardSingleton::GetBackgroundImagePathWithBrightness(
        SystemSettings::Personalization::TouchKeyboardSingleton *this,
        const struct SystemSettings::Personalization::TouchKeyboardThemeItemModel *a2)
{
  HSTRING v3; // rbx
  _QWORD *RegistryKeyStringValue; // rax
  __int128 *v5; // rcx
  unsigned int *v6; // rdx
  const unsigned __int16 *v7; // r8
  unsigned int *v8; // r9
  unsigned int *v9; // rdx
  const unsigned __int16 *v10; // r8
  unsigned int *v11; // r9
  void *v12; // rax
  _QWORD *v13; // rax
  _QWORD *v14; // rax
  _QWORD *v15; // rcx
  void *v16; // rax
  __int128 *v17; // rcx
  __int64 v18; // rdx
  unsigned int v20; // [rsp+20h] [rbp-E0h] BYREF
  HSTRING string; // [rsp+28h] [rbp-D8h] BYREF
  __int128 v22; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v23; // [rsp+40h] [rbp-C0h]
  unsigned __int64 v24; // [rsp+48h] [rbp-B8h]
  _QWORD v25[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v26; // [rsp+60h] [rbp-A0h]
  _QWORD v27[4]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v28[4]; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v29[4]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v30[32]; // [rsp+D0h] [rbp-30h] BYREF
  WCHAR sourceString[264]; // [rsp+F0h] [rbp-10h] BYREF

  std::wstring::wstring(&v22, (__int64)&pszDefault);
  v3 = 0LL;
  if ( *((_BYTE *)a2 + 137) )
  {
    std::wstring::wstring(v27, (__int64)&pszDefault);
    RegistryKeyStringValue = SystemSettings::Personalization::GetRegistryKeyStringValue(
                               v25,
                               L"Software\\Microsoft\\TabletTip\\1.7\\UserCustomTheme",
                               L"KeyboardBackgroundImagePath");
    std::wstring::operator=(&v22, (__int64)RegistryKeyStringValue);
    std::wstring::_Tidy_deallocate((__int64)v25);
    if ( v23 )
    {
      v5 = &v22;
      if ( v24 >= 8 )
        v5 = (__int128 *)v22;
      SHExpandEnvironmentStringsW(v5, sourceString, 260LL);
      SystemSettings::Personalization::GetCurrentBackgroundBrightnessUnvalidated(
        (SystemSettings::Personalization *)&v20,
        v6,
        v7,
        v8);
      std::wstring::wstring(v25, (__int64)sourceString);
      if ( v26 )
      {
        SystemSettings::Personalization::GetCurrentBackgroundBrightnessUnvalidated(
          (SystemSettings::Personalization *)&v20,
          v9,
          v10,
          v11);
        v12 = (void *)std::to_wstring((__int64)v30, v20);
        v13 = std::operator+<unsigned short>(v29, v12, (__int64)L";");
        v14 = std::operator+<unsigned short>(v28, v13);
        std::wstring::operator=(&v22, (__int64)v14);
        std::wstring::_Tidy_deallocate((__int64)v28);
        std::wstring::_Tidy_deallocate((__int64)v29);
        std::wstring::_Tidy_deallocate((__int64)v30);
      }
      std::wstring::_Tidy_deallocate((__int64)v25);
    }
    v15 = v27;
  }
  else
  {
    std::wstring::wstring(v25, *((_QWORD *)a2 + 13));
    if ( v26 )
    {
      v16 = std::operator+<unsigned short>(
              v27,
              (__int64)&SystemSettings::Personalization::c_touchkeyboardImagePath,
              v25);
      std::wstring::operator=(&v22, (__int64)v16);
      std::wstring::_Tidy_deallocate((__int64)v27);
    }
    v15 = v25;
  }
  std::wstring::_Tidy_deallocate((__int64)v15);
  string = 0LL;
  if ( v23 )
  {
    v17 = &v22;
    if ( v24 >= 8 )
      v17 = (__int128 *)v22;
    SHExpandEnvironmentStringsW(v17, sourceString, 260LL);
    v18 = -1LL;
    do
      ++v18;
    while ( sourceString[v18] );
    WindowsCreateString(sourceString, v18, &string);
    v3 = string;
  }
  std::wstring::_Tidy_deallocate((__int64)&v22);
  return v3;
}
