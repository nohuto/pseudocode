/*
 * XREFs of ?GetCHSIMEBackgroundImagePathWithBrightness@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAPEAUHSTRING__@@AEBVTouchKeyboardThemeItemModel@23@@Z @ 0x180190C2C
 * Callers:
 *     ?GetNamedValue@TextInput_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180166BF0 (-GetNamedValue@TextInput_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAP.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D620 (memset_0.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800244B4 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180028DCC (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@0@Z @ 0x18002A2A4 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z @ 0x18002A334 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18002A334.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@$$QEAV10@@Z @ 0x18002A3A0 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18002A3A0.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180035F94 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18004F0C0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@K@Z @ 0x180051668 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@K@Z.c)
 *     ?GetCurrentCHSIMEBackgroundBrightnessUnvalidated@Personalization@SystemSettings@@YAKPEBG@Z @ 0x18018D1A0 (-GetCurrentCHSIMEBackgroundBrightnessUnvalidated@Personalization@SystemSettings@@YAKPEBG@Z.c)
 *     ?GetRegistryKeyStringValue@Personalization@SystemSettings@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG00@Z @ 0x18018DB80 (-GetRegistryKeyStringValue@Personalization@SystemSettings@@YA-AV-$basic_string@GU-$char_traits@G.c)
 */

// Hidden C++ exception states: #wind=13
HSTRING __fastcall SystemSettings::Personalization::TouchKeyboardSingleton::GetCHSIMEBackgroundImagePathWithBrightness(
        SystemSettings::Personalization::TouchKeyboardSingleton *this,
        const struct SystemSettings::Personalization::TouchKeyboardThemeItemModel *a2)
{
  __int64 v3; // rbx
  _QWORD *RegistryKeyStringValue; // rax
  __int128 *v5; // rcx
  const unsigned __int16 *v6; // rdx
  __int64 v7; // r8
  char *v8; // r9
  unsigned int CurrentCHSIMEBackgroundBrightnessUnvalidated; // esi
  HSTRING v10; // rbx
  _QWORD *v11; // rbx
  void *v12; // rax
  _QWORD *v13; // rax
  _QWORD *v14; // rcx
  const char *v15; // r9
  __int64 v16; // rbx
  _QWORD *v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rax
  _QWORD *v20; // rax
  _QWORD *v21; // rax
  __int128 *v22; // rcx
  const char *v23; // r9
  HSTRING string; // [rsp+20h] [rbp-E0h] BYREF
  HSTRING v26; // [rsp+28h] [rbp-D8h] BYREF
  HSTRING v27; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v28; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v29; // [rsp+48h] [rbp-B8h]
  unsigned __int64 v30; // [rsp+50h] [rbp-B0h]
  _QWORD v31[4]; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v32[4]; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v33[4]; // [rsp+98h] [rbp-68h] BYREF
  _QWORD v34[4]; // [rsp+B8h] [rbp-48h] BYREF
  _QWORD v35[5]; // [rsp+D8h] [rbp-28h] BYREF
  WCHAR sourceString[264]; // [rsp+100h] [rbp+0h] BYREF
  WCHAR v37[264]; // [rsp+310h] [rbp+210h] BYREF
  WCHAR v38[264]; // [rsp+520h] [rbp+420h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+758h] [rbp+658h]

  std::wstring::wstring(&v28, (__int64)&pszDefault);
  v3 = -1LL;
  if ( *((_BYTE *)a2 + 137) )
  {
    std::wstring::wstring(v34, (__int64)&pszDefault);
    RegistryKeyStringValue = SystemSettings::Personalization::GetRegistryKeyStringValue(
                               v31,
                               L"Software\\Microsoft\\TabletTip\\1.7\\UserCustomTheme",
                               L"ChineseSimplifiedImeBackgroundImagePath");
    std::wstring::operator=(&v28, (__int64)RegistryKeyStringValue);
    std::wstring::_Tidy_deallocate((__int64)v31);
    if ( v29 )
    {
      memset_0(sourceString, 0, 0x208uLL);
      v5 = &v28;
      if ( v30 >= 8 )
        v5 = (__int128 *)v28;
      if ( !(unsigned int)SHExpandEnvironmentStringsW(v5, sourceString, 260LL) )
        wil::details::in1diag3::Throw_GetLastError(
          retaddr,
          (void *)0x1CA,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardsingleton.cpp",
          v8);
      CurrentCHSIMEBackgroundBrightnessUnvalidated = SystemSettings::Personalization::GetCurrentCHSIMEBackgroundBrightnessUnvalidated(
                                                       retaddr,
                                                       v6,
                                                       v7,
                                                       (unsigned int *)v8);
      if ( CurrentCHSIMEBackgroundBrightnessUnvalidated == 50 )
      {
        do
          ++v3;
        while ( sourceString[v3] );
        WindowsCreateString(sourceString, v3, &string);
        v10 = string;
      }
      else
      {
        v11 = std::wstring::wstring(v33, (__int64)sourceString);
        v12 = (void *)std::to_wstring((__int64)v32, CurrentCHSIMEBackgroundBrightnessUnvalidated);
        v13 = std::operator+<unsigned short>(v35, v12, (__int64)L";");
        std::operator+<unsigned short>((__int64)v31, (__int64)v13, (__int64)v11);
        std::wstring::_Tidy_deallocate((__int64)v35);
        std::wstring::_Tidy_deallocate((__int64)v32);
        std::wstring::_Tidy_deallocate((__int64)v33);
        memset_0(v37, 0, 0x208uLL);
        v14 = v31;
        if ( v31[3] >= 8uLL )
          v14 = (_QWORD *)v31[0];
        if ( !(unsigned int)SHExpandEnvironmentStringsW(v14, v37, 260LL) )
          wil::details::in1diag3::Throw_GetLastError(
            retaddr,
            (void *)0x1DF,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardsingleton.cpp",
            v15);
        v16 = -1LL;
        do
          ++v16;
        while ( v37[v16] );
        WindowsCreateString(v37, v16, &v26);
        v10 = v26;
        std::wstring::_Tidy_deallocate((__int64)v31);
      }
      std::wstring::_Tidy_deallocate((__int64)v34);
      goto LABEL_28;
    }
    v17 = v34;
  }
  else
  {
    v18 = *((_QWORD *)a2 + 13);
    if ( !v18 )
      goto LABEL_23;
    v19 = -1LL;
    do
      ++v19;
    while ( *(_WORD *)(v18 + 2 * v19) );
    if ( !v19 )
      goto LABEL_23;
    v20 = std::wstring::wstring(v32, v18);
    v21 = std::operator+<unsigned short>(v33, (__int64)&SystemSettings::Personalization::c_touchkeyboardImagePath, v20);
    std::wstring::operator=(&v28, (__int64)v21);
    std::wstring::_Tidy_deallocate((__int64)v33);
    v17 = v32;
  }
  std::wstring::_Tidy_deallocate((__int64)v17);
LABEL_23:
  memset_0(v38, 0, 0x208uLL);
  v22 = &v28;
  if ( v30 >= 8 )
    v22 = (__int128 *)v28;
  if ( !(unsigned int)SHExpandEnvironmentStringsW(v22, v38, 260LL) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x1EF,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardsingleton.cpp",
      v23);
  do
    ++v3;
  while ( v38[v3] );
  WindowsCreateString(v38, v3, &v27);
  v10 = v27;
LABEL_28:
  std::wstring::_Tidy_deallocate((__int64)&v28);
  return v10;
}
