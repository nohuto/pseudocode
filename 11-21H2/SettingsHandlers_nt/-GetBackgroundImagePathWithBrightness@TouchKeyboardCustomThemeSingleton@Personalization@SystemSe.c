/*
 * XREFs of ?GetBackgroundImagePathWithBrightness@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAPEAUHSTRING__@@XZ @ 0x18015DC6C
 * Callers:
 *     ?GetProperty@TouchKeyboard_CustomTheme_PreviewAndPivotItems@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180139790 (-GetProperty@TouchKeyboard_CustomTheme_PreviewAndPivotItems@Personalization@SystemSettings@@UEAA.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@0@Z @ 0x180025918 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z @ 0x180025B3C (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180025B3C.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@K@Z @ 0x18004DE00 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@K@Z.c)
 *     ?GetRegistryKeyStringValue@Personalization@SystemSettings@@YAJPEBG0PEAPEBG@Z @ 0x18015B71C (-GetRegistryKeyStringValue@Personalization@SystemSettings@@YAJPEBG0PEAPEBG@Z.c)
 *     ?GetCurrentBackgroundBrightness@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXPEAK@Z @ 0x18015DE9C (-GetCurrentBackgroundBrightness@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings.c)
 */

// Hidden C++ exception states: #wind=3
HSTRING __fastcall SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::GetBackgroundImagePathWithBrightness(
        SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *this,
        const unsigned __int16 *a2,
        __int64 a3,
        const unsigned __int16 **a4)
{
  SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *v4; // rcx
  int RegistryKeyStringValue; // eax
  HSTRING v6; // rcx
  __int64 v7; // rbx
  unsigned __int64 v8; // rax
  char **v10; // rax
  _QWORD *v11; // rax
  char **v12; // rcx
  HSTRING v13; // rbx
  HSTRING string; // [rsp+28h] [rbp-E0h] BYREF
  HSTRING v15; // [rsp+30h] [rbp-D8h] BYREF
  char *v16[3]; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int64 v17; // [rsp+50h] [rbp-B8h]
  char *v18[3]; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int64 v19; // [rsp+70h] [rbp-98h]
  char *v20[3]; // [rsp+78h] [rbp-90h] BYREF
  unsigned __int64 v21; // [rsp+90h] [rbp-78h]
  char *v22[3]; // [rsp+98h] [rbp-70h] BYREF
  unsigned __int64 v23; // [rsp+B0h] [rbp-58h]
  WCHAR sourceString[264]; // [rsp+B8h] [rbp-50h] BYREF
  WCHAR v25[264]; // [rsp+2C8h] [rbp+1C0h] BYREF

  if ( *((_BYTE *)qword_180336DE8 + 160) )
  {
    SHExpandEnvironmentStringsW(*((_QWORD *)qword_180336DE8 + 15), sourceString, 260LL);
  }
  else
  {
    RegistryKeyStringValue = SystemSettings::Personalization::GetRegistryKeyStringValue(
                               qword_180336DE8,
                               a2,
                               (unsigned __int16 *)&string,
                               a4);
    v6 = (HSTRING)&pszDefault;
    if ( RegistryKeyStringValue >= 0 )
      v6 = string;
    SHExpandEnvironmentStringsW(v6, sourceString, 260LL);
  }
  SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::GetCurrentBackgroundBrightness(
    v4,
    (unsigned int *)&string);
  v7 = -1LL;
  v8 = -1LL;
  do
    ++v8;
  while ( sourceString[v8] );
  if ( (_DWORD)string == 50 )
  {
    WindowsCreateString(sourceString, v8, &string);
    return string;
  }
  else
  {
    v16[2] = 0LL;
    v17 = 7LL;
    LOWORD(v16[0]) = 0;
    std::wstring::assign(v16, sourceString, v8);
    v10 = std::to_wstring(v20, (unsigned int)string);
    v11 = (_QWORD *)std::operator+<unsigned short>((__int64)v18, v10, L";");
    std::operator+<unsigned short>((__int64 *)v22, v11, v16);
    if ( v19 >= 8 )
      std::_Deallocate<16,0>(v18[0], 2 * v19 + 2);
    v18[2] = 0LL;
    v19 = 7LL;
    LOWORD(v18[0]) = 0;
    if ( v21 >= 8 )
      std::_Deallocate<16,0>(v20[0], 2 * v21 + 2);
    v20[2] = 0LL;
    v21 = 7LL;
    LOWORD(v20[0]) = 0;
    if ( v17 >= 8 )
      std::_Deallocate<16,0>(v16[0], 2 * v17 + 2);
    v12 = v22;
    if ( v23 >= 8 )
      v12 = (char **)v22[0];
    SHExpandEnvironmentStringsW(v12, v25, 260LL);
    do
      ++v7;
    while ( v25[v7] );
    WindowsCreateString(v25, v7, &v15);
    v13 = v15;
    if ( v23 >= 8 )
      std::_Deallocate<16,0>(v22[0], 2 * v23 + 2);
    return v13;
  }
}
