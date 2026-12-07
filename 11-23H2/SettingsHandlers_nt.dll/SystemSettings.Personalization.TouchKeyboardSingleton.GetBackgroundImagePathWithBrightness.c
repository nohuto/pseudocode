/*
 * XREFs of ?GetBackgroundImagePathWithBrightness@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAPEAUHSTRING__@@AEBVTouchKeyboardThemeItemModel@23@@Z
 * Callers:
 *     ?GetNamedValue@TextInput_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetProperty@TextInput_ThemeListItem@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@AEBV10@@Z
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@0@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?GetCurrentBackgroundBrightnessUnvalidated@Personalization@SystemSettings@@YAXPEAKPEBG@Z
 *     ?GetRegistryKeyStringValue@Personalization@SystemSettings@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG00@Z
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@K@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=9
HSTRING __fastcall SystemSettings::Personalization::TouchKeyboardSingleton::GetBackgroundImagePathWithBrightness(
        SystemSettings::Personalization::TouchKeyboardSingleton *this,
        const struct SystemSettings::Personalization::TouchKeyboardThemeItemModel *a2)
{
  HSTRING v3; // rbx
  _OWORD *RegistryKeyStringValue; // rax
  __int128 *v5; // rcx
  unsigned int *v6; // rdx
  const unsigned __int16 *v7; // r8
  unsigned int *v8; // r9
  unsigned int *v9; // rdx
  const unsigned __int16 *v10; // r8
  unsigned int *v11; // r9
  void **v12; // rax
  void **v13; // rax
  _QWORD *v14; // rax
  __int128 *v15; // rcx
  _QWORD *v16; // rax
  __int128 *v17; // rcx
  __int64 v18; // rdx
  unsigned int v20; // [rsp+20h] [rbp-E0h] BYREF
  HSTRING string; // [rsp+28h] [rbp-D8h] BYREF
  __int128 v22; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v23; // [rsp+40h] [rbp-C0h]
  unsigned __int64 v24; // [rsp+48h] [rbp-B8h]
  __int128 v25; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v26; // [rsp+60h] [rbp-A0h]
  _QWORD v27[4]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v28[4]; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v29[4]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v30[32]; // [rsp+D0h] [rbp-30h] BYREF
  WCHAR sourceString[264]; // [rsp+F0h] [rbp-10h] BYREF

  std::wstring::wstring((__int64)&v22, &pszDefault);
  v3 = 0LL;
  if ( *((_BYTE *)a2 + 137) )
  {
    std::wstring::wstring((__int64)v27, &pszDefault);
    RegistryKeyStringValue = SystemSettings::Personalization::GetRegistryKeyStringValue(
                               &v25,
                               L"Software\\Microsoft\\TabletTip\\1.7\\UserCustomTheme",
                               L"KeyboardBackgroundImagePath");
    std::wstring::operator=(&v22, (__int64)RegistryKeyStringValue);
    std::wstring::_Tidy_deallocate((__int64)&v25);
    if ( v23 )
    {
      v5 = &v22;
      if ( v24 >= 8 )
      {
        v5 = (__int128 *)v22;
      }
      SHExpandEnvironmentStringsW((__int64)v5, (__int64)sourceString, 260LL);
      SystemSettings::Personalization::GetCurrentBackgroundBrightnessUnvalidated(
        (SystemSettings::Personalization *)&v20,
        v6,
        v7,
        v8);
      std::wstring::wstring((__int64)&v25, sourceString);
      if ( v26 )
      {
        SystemSettings::Personalization::GetCurrentBackgroundBrightnessUnvalidated(
          (SystemSettings::Personalization *)&v20,
          v9,
          v10,
          v11);
        v12 = (void **)std::to_wstring((__int64)v30, v20);
        v13 = (void **)std::operator+<unsigned short>(v29, v12, L";");
        v14 = std::operator+<unsigned short>(v28, v13, &v25);
        std::wstring::operator=(&v22, (__int64)v14);
        std::wstring::_Tidy_deallocate((__int64)v28);
        std::wstring::_Tidy_deallocate((__int64)v29);
        std::wstring::_Tidy_deallocate((__int64)v30);
      }
      std::wstring::_Tidy_deallocate((__int64)&v25);
    }
    v15 = (__int128 *)v27;
  }
  else
  {
    std::wstring::wstring((__int64)&v25, *((_WORD **)a2 + 13));
    if ( v26 )
    {
      v16 = std::operator+<unsigned short>(v27, SystemSettings::Personalization::c_touchkeyboardImagePath, &v25);
      std::wstring::operator=(&v22, (__int64)v16);
      std::wstring::_Tidy_deallocate((__int64)v27);
    }
    v15 = &v25;
  }
  std::wstring::_Tidy_deallocate((__int64)v15);
  string = 0LL;
  if ( v23 )
  {
    v17 = &v22;
    if ( v24 >= 8 )
    {
      v17 = (__int128 *)v22;
    }
    SHExpandEnvironmentStringsW((__int64)v17, (__int64)sourceString, 260LL);
    v18 = -1LL;
    do
    {
      ++v18;
    }
    while ( sourceString[v18] );
    WindowsCreateString(sourceString, v18, &string);
    v3 = string;
  }
  std::wstring::_Tidy_deallocate((__int64)&v22);
  return v3;
}
