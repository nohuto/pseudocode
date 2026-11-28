/*
 * XREFs of ?GetBackgroundImagePathWithBrightness@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAPEAUHSTRING__@@AEBVTouchKeyboardThemeItemModel@23@@Z @ 0x1801EAE2C
 * Callers:
 *     ?GetNamedValue@TextInput_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801C2710 (-GetNamedValue@TextInput_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAP.c)
 *     ?GetProperty@TextInput_ThemeListItem@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801C4710 (-GetProperty@TextInput_ThemeListItem@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAU.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180012C00 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z @ 0x180037290 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CD00 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@AEBV10@@Z @ 0x18006F938 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18006F938.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@0@Z @ 0x18006FA14 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18006FA14.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18007807C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@K@Z @ 0x180091C84 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@K@Z.c)
 *     ?GetCurrentBackgroundBrightnessUnvalidated@Personalization@SystemSettings@@YAXPEAK@Z @ 0x1801E789C (-GetCurrentBackgroundBrightnessUnvalidated@Personalization@SystemSettings@@YAXPEAK@Z.c)
 *     ?GetRegistryKeyStringValue@Personalization@SystemSettings@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG00@Z @ 0x1801E8290 (-GetRegistryKeyStringValue@Personalization@SystemSettings@@YA-AV-$basic_string@GU-$char_traits@G.c)
 */

// Hidden C++ exception states: #wind=4
HSTRING __fastcall SystemSettings::Personalization::TouchKeyboardSingleton::GetBackgroundImagePathWithBrightness(
        SystemSettings::Personalization::TouchKeyboardSingleton *this,
        const struct SystemSettings::Personalization::TouchKeyboardThemeItemModel *a2)
{
  HSTRING v3; // rbx
  _QWORD *RegistryKeyStringValue; // rax
  void **v5; // rcx
  unsigned int *v6; // rdx
  __int64 v7; // r8
  unsigned int *v8; // r9
  unsigned int *v9; // rdx
  __int64 v10; // r8
  unsigned int *v11; // r9
  _QWORD *v12; // rax
  _QWORD *v13; // rax
  __int64 v14; // rax
  void *v15; // rax
  void **v16; // rcx
  __int64 v17; // rdx
  unsigned int v19; // [rsp+20h] [rbp-E0h] BYREF
  HSTRING string; // [rsp+28h] [rbp-D8h] BYREF
  void *v21[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v22; // [rsp+40h] [rbp-C0h]
  unsigned __int64 v23; // [rsp+48h] [rbp-B8h]
  void *v24[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v25; // [rsp+60h] [rbp-A0h]
  void *v26[4]; // [rsp+70h] [rbp-90h] BYREF
  void *v27[4]; // [rsp+90h] [rbp-70h] BYREF
  void *v28[4]; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR sourceString[264]; // [rsp+D0h] [rbp-30h] BYREF

  std::wstring::wstring(v21, &LocaleName);
  v3 = 0LL;
  if ( *((_BYTE *)a2 + 137) )
  {
    RegistryKeyStringValue = SystemSettings::Personalization::GetRegistryKeyStringValue(
                               v24,
                               L"Software\\Microsoft\\TabletTip\\1.7\\UserCustomTheme",
                               L"KeyboardBackgroundImagePath");
    std::wstring::operator=((__int64)v21, (__int64)RegistryKeyStringValue);
    std::wstring::_Tidy_deallocate(v24);
    if ( !v22 )
    {
      string = 0LL;
      goto LABEL_17;
    }
    v5 = v21;
    if ( v23 > 7 )
      v5 = (void **)v21[0];
    SHExpandEnvironmentStringsW(v5, sourceString, 260LL);
    v19 = 0;
    SystemSettings::Personalization::GetCurrentBackgroundBrightnessUnvalidated(
      (SystemSettings::Personalization *)&v19,
      v6,
      v7,
      v8);
    std::wstring::wstring(v24, sourceString);
    if ( v25 )
    {
      SystemSettings::Personalization::GetCurrentBackgroundBrightnessUnvalidated(
        (SystemSettings::Personalization *)&v19,
        v9,
        v10,
        v11);
      v12 = std::to_wstring(v26, v19);
      v13 = (_QWORD *)std::operator+<unsigned short>((__int64)v28, v12, L";");
      v14 = std::operator+<unsigned short>((__int64)v27, v13, v24);
      std::wstring::operator=((__int64)v21, v14);
      std::wstring::_Tidy_deallocate(v27);
      std::wstring::_Tidy_deallocate(v28);
      std::wstring::_Tidy_deallocate(v26);
    }
  }
  else
  {
    std::wstring::wstring(v24, *((_WORD **)a2 + 13));
    if ( v25 )
    {
      v15 = std::operator+<unsigned short>(
              v26,
              (__int64)&SystemSettings::Personalization::c_touchkeyboardImagePath,
              v24);
      std::wstring::operator=((__int64)v21, (__int64)v15);
      std::wstring::_Tidy_deallocate(v26);
    }
  }
  std::wstring::_Tidy_deallocate(v24);
  string = 0LL;
  if ( v22 )
  {
    v16 = v21;
    if ( v23 > 7 )
      v16 = (void **)v21[0];
    SHExpandEnvironmentStringsW(v16, sourceString, 260LL);
    v17 = -1LL;
    do
      ++v17;
    while ( sourceString[v17] );
    WindowsCreateString(sourceString, v17, &string);
    v3 = string;
  }
LABEL_17:
  std::wstring::_Tidy_deallocate(v21);
  return v3;
}
