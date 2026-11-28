/*
 * XREFs of ?GetCHSIMEBackgroundImagePathWithBrightness@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAPEAUHSTRING__@@XZ @ 0x180192A34
 * Callers:
 *     ?GetNamedValue@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801747D0 (-GetNamedValue@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHST.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D620 (memset_0.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800244B4 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028D70 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180028DCC (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@0@Z @ 0x18002A2A4 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z @ 0x18002A334 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18002A334.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180035F94 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18004F0C0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@K@Z @ 0x180051668 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@K@Z.c)
 *     ?GetRegistryKeyStringValue@Personalization@SystemSettings@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG00@Z @ 0x18018DB80 (-GetRegistryKeyStringValue@Personalization@SystemSettings@@YA-AV-$basic_string@GU-$char_traits@G.c)
 *     ?GetCurrentCHSIMEBackgroundBrightness@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAKXZ @ 0x180192D30 (-GetCurrentCHSIMEBackgroundBrightness@TouchKeyboardCustomThemeSingleton@Personalization@SystemSe.c)
 */

// Hidden C++ exception states: #wind=8
HSTRING __fastcall SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::GetCHSIMEBackgroundImagePathWithBrightness(
        SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *this)
{
  _QWORD *RegistryKeyStringValue; // rax
  __int128 *v2; // rcx
  const char *v3; // r9
  SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *v4; // rcx
  unsigned int CurrentCHSIMEBackgroundBrightness; // edi
  __int64 v6; // rdx
  HRESULT v7; // eax
  _QWORD *v9; // rbx
  void *v10; // rax
  _QWORD *v11; // rax
  __int128 *v12; // rcx
  const char *v13; // r9
  __int64 v14; // rdx
  HRESULT v15; // eax
  HSTRING v16; // rbx
  HSTRING string; // [rsp+28h] [rbp-E0h] BYREF
  __int128 v18; // [rsp+30h] [rbp-D8h] BYREF
  __m128i si128; // [rsp+40h] [rbp-C8h]
  _QWORD v20[4]; // [rsp+50h] [rbp-B8h] BYREF
  _BYTE v21[32]; // [rsp+70h] [rbp-98h] BYREF
  _QWORD v22[5]; // [rsp+90h] [rbp-78h] BYREF
  WCHAR sourceString[264]; // [rsp+B8h] [rbp-50h] BYREF
  WCHAR v24[264]; // [rsp+2C8h] [rbp+1C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4F0h] [rbp+3E8h]

  memset_0(sourceString, 0, 0x208uLL);
  *(_QWORD *)&v18 = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  if ( *((_BYTE *)qword_180389808 + 253) )
    RegistryKeyStringValue = std::wstring::wstring(v20, *((_QWORD *)qword_180389808 + 29));
  else
    RegistryKeyStringValue = SystemSettings::Personalization::GetRegistryKeyStringValue(
                               v20,
                               L"Software\\Microsoft\\TabletTip\\1.7\\UserCustomTheme",
                               L"ChineseSimplifiedImeBackgroundImagePath");
  std::wstring::operator=(&v18, (__int64)RegistryKeyStringValue);
  std::wstring::_Tidy_deallocate((__int64)v20);
  v2 = &v18;
  if ( si128.m128i_i64[1] >= 8uLL )
    v2 = (__int128 *)v18;
  if ( !(unsigned int)SHExpandEnvironmentStringsW(v2, sourceString, 260LL) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x35D,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardcustomthemesingleton.cpp",
      v3);
  std::wstring::_Tidy_deallocate((__int64)&v18);
  CurrentCHSIMEBackgroundBrightness = SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::GetCurrentCHSIMEBackgroundBrightness(v4);
  if ( CurrentCHSIMEBackgroundBrightness == 50 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( sourceString[v6] );
    v7 = WindowsCreateString(sourceString, v6, &string);
    if ( v7 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        869LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardcustomthemesingleton.cpp",
        (const char *)(unsigned int)v7,
        (int)string);
    return string;
  }
  else
  {
    v9 = std::wstring::wstring(v22, (__int64)sourceString);
    v10 = (void *)std::to_wstring((__int64)v21, CurrentCHSIMEBackgroundBrightness);
    v11 = std::operator+<unsigned short>(v20, v10, (__int64)L";");
    std::operator+<unsigned short>((__int64)&v18, (__int64)v11, (__int64)v9);
    std::wstring::_Tidy_deallocate((__int64)v20);
    std::wstring::_Tidy_deallocate((__int64)v21);
    std::wstring::_Tidy_deallocate((__int64)v22);
    memset_0(v24, 0, 0x208uLL);
    v12 = &v18;
    if ( si128.m128i_i64[1] >= 8uLL )
      v12 = (__int128 *)v18;
    if ( !(unsigned int)SHExpandEnvironmentStringsW(v12, v24, 260LL) )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x36C,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardcustomthemesingleton.cpp",
        v13);
    v14 = -1LL;
    do
      ++v14;
    while ( v24[v14] );
    v15 = WindowsCreateString(v24, v14, &string);
    if ( v15 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        879LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardcustomthemesingleton.cpp",
        (const char *)(unsigned int)v15,
        (int)string);
    v16 = string;
    std::wstring::_Tidy_deallocate((__int64)&v18);
    return v16;
  }
}
