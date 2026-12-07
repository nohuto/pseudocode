/*
 * XREFs of ?GetBackgroundImagePathWithBrightness@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAPEAUHSTRING__@@XZ
 * Callers:
 *     ?GetNamedValue@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@0@Z
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?GetCurrentBackgroundBrightness@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXPEAK@Z
 *     ?GetRegistryKeyStringValue@Personalization@SystemSettings@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG00@Z
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@K@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
HSTRING __fastcall SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::GetBackgroundImagePathWithBrightness(
        SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *this)
{
  HSTRING v1; // rdi
  __int64 RegistryKeyStringValue; // rax
  SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *v3; // rcx
  const unsigned __int16 *v4; // r8
  unsigned int *v5; // r9
  _QWORD *v6; // rbx
  void **v7; // rax
  _QWORD *v8; // rax
  __int64 *v9; // rcx
  __int64 v10; // rdx
  unsigned int v12; // [rsp+20h] [rbp-E0h] BYREF
  HSTRING string; // [rsp+28h] [rbp-D8h] BYREF
  __int128 v14; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v15; // [rsp+40h] [rbp-C0h]
  __int64 v16; // [rsp+48h] [rbp-B8h]
  __int64 v17[3]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v18; // [rsp+68h] [rbp-98h]
  _QWORD v19[4]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v20[32]; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v21[4]; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR sourceString[264]; // [rsp+D0h] [rbp-30h] BYREF

  v1 = 0LL;
  *(_QWORD *)&v14 = 0LL;
  v15 = 0LL;
  v16 = 7LL;
  if ( *((_BYTE *)qword_180389808 + 160) )
  {
    RegistryKeyStringValue = std::wstring::wstring((__int64)v17, *((_WORD **)qword_180389808 + 14));
  }
  else
  {
    RegistryKeyStringValue = (__int64)SystemSettings::Personalization::GetRegistryKeyStringValue(
                                        v17,
                                        L"Software\\Microsoft\\TabletTip\\1.7\\UserCustomTheme",
                                        L"KeyboardBackgroundImagePath");
  }
  std::wstring::operator=(&v14, RegistryKeyStringValue);
  std::wstring::_Tidy_deallocate((__int64)v17);
  SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::GetCurrentBackgroundBrightness(
    v3,
    (SystemSettings::Personalization *)&v12,
    v4,
    v5);
  string = 0LL;
  if ( v15 )
  {
    v6 = std::wstring::wstring(v21, (__int64)&v14);
    v7 = (void **)std::to_wstring((__int64)v20, v12);
    v8 = std::operator+<unsigned short>(v19, v7, L";");
    std::operator+<unsigned short>(v17, v8, v6);
    std::wstring::_Tidy_deallocate((__int64)v19);
    std::wstring::_Tidy_deallocate((__int64)v20);
    std::wstring::_Tidy_deallocate((__int64)v21);
    v9 = v17;
    if ( v18 >= 8 )
    {
      v9 = (__int64 *)v17[0];
    }
    SHExpandEnvironmentStringsW((__int64)v9, (__int64)sourceString, 260LL);
    v10 = -1LL;
    do
    {
      ++v10;
    }
    while ( sourceString[v10] );
    WindowsCreateString(sourceString, v10, &string);
    std::wstring::_Tidy_deallocate((__int64)v17);
    v1 = string;
  }
  std::wstring::_Tidy_deallocate((__int64)&v14);
  return v1;
}
