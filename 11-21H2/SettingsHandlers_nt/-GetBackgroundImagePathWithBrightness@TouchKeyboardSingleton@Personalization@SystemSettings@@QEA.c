/*
 * XREFs of ?GetBackgroundImagePathWithBrightness@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAPEAUHSTRING__@@K@Z @ 0x18015EF38
 * Callers:
 *     ?GetProperty@TouchKeyboard_ThemeListItem@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18013F040 (-GetProperty@TouchKeyboard_ThemeListItem@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEA.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@0@Z @ 0x180025918 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z @ 0x180025B3C (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180025B3C.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@$$QEAV10@@Z @ 0x180025B8C (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180025B8C.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@K@Z @ 0x18004DE00 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@K@Z.c)
 *     ?GetRegistryKeyDWORDValue@Personalization@SystemSettings@@YAJPEBG0PEAK@Z @ 0x18015B6B0 (-GetRegistryKeyDWORDValue@Personalization@SystemSettings@@YAJPEBG0PEAK@Z.c)
 *     ?GetRegistryKeyStringValue@Personalization@SystemSettings@@YAJPEBG0PEAPEBG@Z @ 0x18015B71C (-GetRegistryKeyStringValue@Personalization@SystemSettings@@YAJPEBG0PEAPEBG@Z.c)
 *     ?IsAppLightTheme@Personalization@SystemSettings@@YA_NXZ @ 0x18015B7BC (-IsAppLightTheme@Personalization@SystemSettings@@YA_NXZ.c)
 */

// Hidden C++ exception states: #wind=6
HSTRING __fastcall SystemSettings::Personalization::TouchKeyboardSingleton::GetBackgroundImagePathWithBrightness(
        SystemSettings::Personalization::TouchKeyboardSingleton *this,
        const unsigned __int16 *a2,
        __int64 a3,
        const unsigned __int16 **a4)
{
  __int64 v4; // rdi
  unsigned int *v5; // r9
  int RegistryKeyDWORDValue; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdi
  unsigned __int64 v9; // rax
  char **v11; // rax
  _QWORD *v12; // rax
  char **v13; // rcx
  HSTRING v14; // rbx
  __int64 v15; // rbx
  bool IsAppLightTheme; // al
  unsigned __int64 v17; // r8
  _WORD *v18; // rdx
  _QWORD *v19; // rax
  _QWORD *v20; // r14
  char v21; // bl
  _WORD *v22; // rdx
  HSTRING string; // [rsp+28h] [rbp-E0h] BYREF
  HSTRING v24; // [rsp+30h] [rbp-D8h] BYREF
  char *v25[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v26; // [rsp+48h] [rbp-C0h]
  unsigned __int64 v27; // [rsp+50h] [rbp-B8h]
  char *v28[2]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v29; // [rsp+68h] [rbp-A0h]
  unsigned __int64 v30; // [rsp+70h] [rbp-98h]
  char *v31[2]; // [rsp+78h] [rbp-90h] BYREF
  __int64 v32; // [rsp+88h] [rbp-80h]
  unsigned __int64 v33; // [rsp+90h] [rbp-78h]
  char *v34[3]; // [rsp+98h] [rbp-70h] BYREF
  unsigned __int64 v35; // [rsp+B0h] [rbp-58h]
  WCHAR sourceString[264]; // [rsp+B8h] [rbp-50h] BYREF
  WCHAR v37[264]; // [rsp+2C8h] [rbp+1C0h] BYREF
  WCHAR v38[264]; // [rsp+4D8h] [rbp+3D0h] BYREF

  LODWORD(string) = 0;
  v4 = -1LL;
  if ( (_DWORD)a2 != SystemSettings::Personalization::c_customThemeIndex )
  {
    v15 = 18LL * (int)a2;
    IsAppLightTheme = SystemSettings::Personalization::IsAppLightTheme(this);
    v17 = -1LL;
    if ( IsAppLightTheme )
    {
      v18 = (_WORD *)*((_QWORD *)&off_180335A90 + v15);
      v29 = 0LL;
      v30 = 7LL;
      LOWORD(v28[0]) = 0;
      do
        ++v17;
      while ( v18[v17] );
      std::wstring::assign(v28, v18, v17);
      LODWORD(string) = 1;
      v19 = (_QWORD *)std::operator+<unsigned short>(
                        (__int64)v31,
                        (__int64)&SystemSettings::Personalization::c_touchkeyboardImagePath,
                        v28);
      v20 = v19;
      v21 = 3;
    }
    else
    {
      v22 = (_WORD *)*((_QWORD *)&off_180336420 + v15);
      v26 = 0LL;
      v27 = 7LL;
      LOWORD(v25[0]) = 0;
      do
        ++v17;
      while ( v22[v17] );
      std::wstring::assign(v25, v22, v17);
      LODWORD(string) = 4;
      v19 = (_QWORD *)std::operator+<unsigned short>(
                        (__int64)v34,
                        (__int64)&SystemSettings::Personalization::c_touchkeyboardImagePath,
                        v25);
      v20 = v19;
      v21 = 12;
    }
    if ( v19[3] >= 8uLL )
      v20 = (_QWORD *)*v19;
    if ( (v21 & 8) != 0 )
    {
      v21 &= ~8u;
      if ( v35 >= 8 )
        std::_Deallocate<16,0>(v34[0], 2 * v35 + 2);
      v34[2] = 0LL;
      v35 = 7LL;
      LOWORD(v34[0]) = 0;
    }
    if ( (v21 & 4) != 0 )
    {
      v21 &= ~4u;
      if ( v27 >= 8 )
        std::_Deallocate<16,0>(v25[0], 2 * v27 + 2);
      v26 = 0LL;
      v27 = 7LL;
      LOWORD(v25[0]) = 0;
    }
    if ( (v21 & 2) != 0 )
    {
      v21 &= ~2u;
      if ( v33 >= 8 )
        std::_Deallocate<16,0>(v31[0], 2 * v33 + 2);
      v32 = 0LL;
      v33 = 7LL;
      LOWORD(v31[0]) = 0;
    }
    if ( (v21 & 1) != 0 && v30 >= 8 )
      std::_Deallocate<16,0>(v28[0], 2 * v30 + 2);
    SHExpandEnvironmentStringsW(v20, v38, 260LL);
    goto LABEL_48;
  }
  if ( SystemSettings::Personalization::GetRegistryKeyStringValue(this, a2, (unsigned __int16 *)&string, a4) < 0 )
  {
    SHExpandEnvironmentStringsW(&pszDefault, v38, 260LL);
    do
LABEL_48:
      ++v4;
    while ( v38[v4] );
    WindowsCreateString(v38, v4, &v24);
    return v24;
  }
  SHExpandEnvironmentStringsW(string, sourceString, 260LL);
  RegistryKeyDWORDValue = SystemSettings::Personalization::GetRegistryKeyDWORDValue(
                            L"Software\\Microsoft\\TabletTip\\1.7\\UserCustomTheme",
                            L"KeyboardBackgroundImageOpacity",
                            (unsigned __int16 *)&string,
                            v5);
  v7 = (unsigned int)string;
  if ( RegistryKeyDWORDValue < 0 )
    v7 = 50;
  v8 = -1LL;
  v9 = -1LL;
  do
    ++v9;
  while ( sourceString[v9] );
  if ( v7 == 50 )
  {
    WindowsCreateString(sourceString, v9, &string);
    return string;
  }
  else
  {
    v26 = 0LL;
    v27 = 7LL;
    LOWORD(v25[0]) = 0;
    std::wstring::assign(v25, sourceString, v9);
    v11 = std::to_wstring(v31, v7);
    v12 = (_QWORD *)std::operator+<unsigned short>((__int64)v28, v11, L";");
    std::operator+<unsigned short>((__int64 *)v34, v12, v25);
    if ( v30 >= 8 )
      std::_Deallocate<16,0>(v28[0], 2 * v30 + 2);
    v29 = 0LL;
    v30 = 7LL;
    LOWORD(v28[0]) = 0;
    if ( v33 >= 8 )
      std::_Deallocate<16,0>(v31[0], 2 * v33 + 2);
    v32 = 0LL;
    v33 = 7LL;
    LOWORD(v31[0]) = 0;
    if ( v27 >= 8 )
      std::_Deallocate<16,0>(v25[0], 2 * v27 + 2);
    v13 = v34;
    if ( v35 >= 8 )
      v13 = (char **)v34[0];
    SHExpandEnvironmentStringsW(v13, v37, 260LL);
    do
      ++v8;
    while ( v37[v8] );
    WindowsCreateString(v37, v8, &string);
    v14 = string;
    if ( v35 >= 8 )
      std::_Deallocate<16,0>(v34[0], 2 * v35 + 2);
    return v14;
  }
}
