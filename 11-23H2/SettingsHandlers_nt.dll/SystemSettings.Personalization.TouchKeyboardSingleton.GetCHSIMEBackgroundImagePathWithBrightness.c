/*
 * XREFs of ?GetCHSIMEBackgroundImagePathWithBrightness@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAPEAUHSTRING__@@AEBVTouchKeyboardThemeItemModel@23@@Z
 * Callers:
 *     ?GetNamedValue@TextInput_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@0@Z
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@$$QEAV10@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?GetCurrentCHSIMEBackgroundBrightnessUnvalidated@Personalization@SystemSettings@@YAKPEBG@Z
 *     ?GetRegistryKeyStringValue@Personalization@SystemSettings@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG00@Z
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@K@Z
 *     __security_check_cookie
 *     memset_0
 */

// Hidden C++ exception states: #wind=13
HSTRING __fastcall SystemSettings::Personalization::TouchKeyboardSingleton::GetCHSIMEBackgroundImagePathWithBrightness(
        SystemSettings::Personalization::TouchKeyboardSingleton *this,
        const struct SystemSettings::Personalization::TouchKeyboardThemeItemModel *a2)
{
  __int64 v3; // rbx
  _OWORD *RegistryKeyStringValue; // rax
  __int128 *v5; // rcx
  const unsigned __int16 *v6; // rdx
  __int64 v7; // r8
  char *v8; // r9
  unsigned int CurrentCHSIMEBackgroundBrightnessUnvalidated; // esi
  HSTRING v10; // rbx
  _QWORD *v11; // rbx
  void **v12; // rax
  _QWORD *v13; // rax
  __int64 *v14; // rcx
  const char *v15; // r9
  __int64 v16; // rbx
  _BYTE *v17; // rcx
  _WORD *v18; // rdx
  __int64 v19; // rax
  void **v20; // rax
  _QWORD *v21; // rax
  __int128 *v22; // rcx
  const char *v23; // r9
  HSTRING string; // [rsp+20h] [rbp-E0h] BYREF
  HSTRING v26; // [rsp+28h] [rbp-D8h] BYREF
  HSTRING v27; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v28; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v29; // [rsp+48h] [rbp-B8h]
  unsigned __int64 v30; // [rsp+50h] [rbp-B0h]
  __int64 v31[3]; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int64 v32; // [rsp+70h] [rbp-90h]
  _BYTE v33[32]; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v34[4]; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v35[32]; // [rsp+B8h] [rbp-48h] BYREF
  _QWORD v36[5]; // [rsp+D8h] [rbp-28h] BYREF
  WCHAR sourceString[264]; // [rsp+100h] [rbp+0h] BYREF
  WCHAR v38[264]; // [rsp+310h] [rbp+210h] BYREF
  WCHAR v39[264]; // [rsp+520h] [rbp+420h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+758h] [rbp+658h]

  std::wstring::wstring((__int64)&v28, &pszDefault);
  v3 = -1LL;
  if ( *((_BYTE *)a2 + 137) )
  {
    std::wstring::wstring((__int64)v35, &pszDefault);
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
      {
        v5 = (__int128 *)v28;
      }
      if ( !(unsigned int)SHExpandEnvironmentStringsW((__int64)v5, (__int64)sourceString, 260LL) )
      {
        wil::details::in1diag3::Throw_GetLastError(
          retaddr,
          (void *)0x1CA,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardsingleton.cpp",
          v8);
      }
      CurrentCHSIMEBackgroundBrightnessUnvalidated = SystemSettings::Personalization::GetCurrentCHSIMEBackgroundBrightnessUnvalidated(
                                                       retaddr,
                                                       v6,
                                                       v7,
                                                       (unsigned int *)v8);
      if ( CurrentCHSIMEBackgroundBrightnessUnvalidated == 50 )
      {
        do
        {
          ++v3;
        }
        while ( sourceString[v3] );
        WindowsCreateString(sourceString, v3, &string);
        v10 = string;
      }
      else
      {
        v11 = (_QWORD *)std::wstring::wstring((__int64)v34, sourceString);
        v12 = (void **)std::to_wstring((__int64)v33, CurrentCHSIMEBackgroundBrightnessUnvalidated);
        v13 = std::operator+<unsigned short>(v36, v12, L";");
        std::operator+<unsigned short>(v31, v13, v11);
        std::wstring::_Tidy_deallocate((__int64)v36);
        std::wstring::_Tidy_deallocate((__int64)v33);
        std::wstring::_Tidy_deallocate((__int64)v34);
        memset_0(v38, 0, 0x208uLL);
        v14 = v31;
        if ( v32 >= 8 )
        {
          v14 = (__int64 *)v31[0];
        }
        if ( !(unsigned int)SHExpandEnvironmentStringsW((__int64)v14, (__int64)v38, 260LL) )
        {
          wil::details::in1diag3::Throw_GetLastError(
            retaddr,
            (void *)0x1DF,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardsingleton.cpp",
            v15);
        }
        v16 = -1LL;
        do
        {
          ++v16;
        }
        while ( v38[v16] );
        WindowsCreateString(v38, v16, &v26);
        v10 = v26;
        std::wstring::_Tidy_deallocate((__int64)v31);
      }
      std::wstring::_Tidy_deallocate((__int64)v35);
      goto LABEL_28;
    }
    v17 = v35;
  }
  else
  {
    v18 = (_WORD *)*((_QWORD *)a2 + 13);
    if ( !v18 )
    {
      goto LABEL_23;
    }
    v19 = -1LL;
    do
    {
      ++v19;
    }
    while ( v18[v19] );
    if ( !v19 )
    {
      goto LABEL_23;
    }
    v20 = (void **)std::wstring::wstring((__int64)v33, v18);
    v21 = std::operator+<unsigned short>(v34, (__int64)SystemSettings::Personalization::c_touchkeyboardImagePath, v20);
    std::wstring::operator=(&v28, (__int64)v21);
    std::wstring::_Tidy_deallocate((__int64)v34);
    v17 = v33;
  }
  std::wstring::_Tidy_deallocate((__int64)v17);
LABEL_23:
  memset_0(v39, 0, 0x208uLL);
  v22 = &v28;
  if ( v30 >= 8 )
  {
    v22 = (__int128 *)v28;
  }
  if ( !(unsigned int)SHExpandEnvironmentStringsW((__int64)v22, (__int64)v39, 260LL) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x1EF,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardsingleton.cpp",
      v23);
  }
  do
  {
    ++v3;
  }
  while ( v39[v3] );
  WindowsCreateString(v39, v3, &v27);
  v10 = v27;
LABEL_28:
  std::wstring::_Tidy_deallocate((__int64)&v28);
  return v10;
}
