/*
 * XREFs of ?GetCHSIMEBackgroundImagePathWithBrightness@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAPEAUHSTRING__@@XZ
 * Callers:
 *     ?GetNamedValue@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@0@Z
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?GetCurrentCHSIMEBackgroundBrightness@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAKXZ
 *     ?GetRegistryKeyStringValue@Personalization@SystemSettings@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG00@Z
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@K@Z
 *     __security_check_cookie
 *     memset_0
 */

// Hidden C++ exception states: #wind=8
HSTRING __fastcall SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::GetCHSIMEBackgroundImagePathWithBrightness(
        SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *this)
{
  __int64 RegistryKeyStringValue; // rax
  __int128 *v2; // rcx
  const char *v3; // r9
  const unsigned __int16 *v4; // rdx
  SystemSettings::Personalization *v5; // rcx
  __int64 v6; // r8
  unsigned int *v7; // r9
  unsigned int CurrentCHSIMEBackgroundBrightness; // edi
  __int64 v9; // rdx
  HRESULT v10; // eax
  _QWORD *v12; // rbx
  void **v13; // rax
  _QWORD *v14; // rax
  __int128 *v15; // rcx
  const char *v16; // r9
  __int64 v17; // rdx
  HRESULT v18; // eax
  HSTRING v19; // rbx
  HSTRING string; // [rsp+28h] [rbp-E0h] BYREF
  __int128 v21; // [rsp+30h] [rbp-D8h] BYREF
  __m128i si128; // [rsp+40h] [rbp-C8h]
  _OWORD v23[2]; // [rsp+50h] [rbp-B8h] BYREF
  _BYTE v24[32]; // [rsp+70h] [rbp-98h] BYREF
  _BYTE v25[40]; // [rsp+90h] [rbp-78h] BYREF
  WCHAR sourceString[264]; // [rsp+B8h] [rbp-50h] BYREF
  WCHAR v27[264]; // [rsp+2C8h] [rbp+1C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4F0h] [rbp+3E8h]

  memset_0(sourceString, 0, 0x208uLL);
  *(_QWORD *)&v21 = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  if ( *((_BYTE *)qword_180389808 + 253) )
  {
    RegistryKeyStringValue = std::wstring::wstring((__int64)v23, *((_WORD **)qword_180389808 + 29));
  }
  else
  {
    RegistryKeyStringValue = (__int64)SystemSettings::Personalization::GetRegistryKeyStringValue(
                                        v23,
                                        L"Software\\Microsoft\\TabletTip\\1.7\\UserCustomTheme",
                                        L"ChineseSimplifiedImeBackgroundImagePath");
  }
  std::wstring::operator=(&v21, RegistryKeyStringValue);
  std::wstring::_Tidy_deallocate((__int64)v23);
  v2 = &v21;
  if ( si128.m128i_i64[1] >= 8uLL )
  {
    v2 = (__int128 *)v21;
  }
  if ( !(unsigned int)SHExpandEnvironmentStringsW((__int64)v2, (__int64)sourceString, 260LL) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x35D,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardcustomthemesingleton.cpp",
      v3);
  }
  std::wstring::_Tidy_deallocate((__int64)&v21);
  CurrentCHSIMEBackgroundBrightness = SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::GetCurrentCHSIMEBackgroundBrightness(
                                        v5,
                                        v4,
                                        v6,
                                        v7);
  if ( CurrentCHSIMEBackgroundBrightness == 50 )
  {
    v9 = -1LL;
    do
    {
      ++v9;
    }
    while ( sourceString[v9] );
    v10 = WindowsCreateString(sourceString, v9, &string);
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        869LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardcustomthemesingleton.cpp",
        (const char *)(unsigned int)v10,
        (int)string);
    }
    return string;
  }
  else
  {
    v12 = (_QWORD *)std::wstring::wstring((__int64)v25, sourceString);
    v13 = (void **)std::to_wstring((__int64)v24, CurrentCHSIMEBackgroundBrightness);
    v14 = std::operator+<unsigned short>(v23, v13, L";");
    std::operator+<unsigned short>((__int64 *)&v21, v14, v12);
    std::wstring::_Tidy_deallocate((__int64)v23);
    std::wstring::_Tidy_deallocate((__int64)v24);
    std::wstring::_Tidy_deallocate((__int64)v25);
    memset_0(v27, 0, 0x208uLL);
    v15 = &v21;
    if ( si128.m128i_i64[1] >= 8uLL )
    {
      v15 = (__int128 *)v21;
    }
    if ( !(unsigned int)SHExpandEnvironmentStringsW((__int64)v15, (__int64)v27, 260LL) )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x36C,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardcustomthemesingleton.cpp",
        v16);
    }
    v17 = -1LL;
    do
    {
      ++v17;
    }
    while ( v27[v17] );
    v18 = WindowsCreateString(v27, v17, &string);
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        879LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardcustomthemesingleton.cpp",
        (const char *)(unsigned int)v18,
        (int)string);
    }
    v19 = string;
    std::wstring::_Tidy_deallocate((__int64)&v21);
    return v19;
  }
}
