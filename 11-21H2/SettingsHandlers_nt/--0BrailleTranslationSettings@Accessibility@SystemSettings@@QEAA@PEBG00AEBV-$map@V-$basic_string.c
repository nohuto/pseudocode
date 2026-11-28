/*
 * XREFs of ??0BrailleTranslationSettings@Accessibility@SystemSettings@@QEAA@PEBG00AEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@2@@std@@@2@@std@@@Z @ 0x18002ACA4
 * Callers:
 *     ?OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ @ 0x180043BD0 (-OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024314 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     _anonymous_namespace_::SetStringKey @ 0x1800486AC (_anonymous_namespace_--SetStringKey.c)
 *     ?SetTableInRegistry@BrailleTranslationSettings@Accessibility@SystemSettings@@AEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180048710 (-SetTableInRegistry@BrailleTranslationSettings@Accessibility@SystemSettings@@AEBAJAEBV-$basic_st.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18004B144 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall SystemSettings::Accessibility::BrailleTranslationSettings::BrailleTranslationSettings(
        _QWORD *a1,
        const WCHAR *a2,
        __int64 a3,
        const WCHAR *a4,
        __int64 a5)
{
  char **v7; // rsi
  unsigned __int32 USValueW; // eax
  unsigned __int32 v9; // r14d
  unsigned __int32 v10; // eax
  unsigned __int32 v11; // edi
  unsigned __int64 v12; // rdi
  unsigned __int64 v13; // r8
  int v14; // eax
  int v15; // eax
  int v16; // eax
  unsigned int pcbData; // [rsp+20h] [rbp-E0h]
  unsigned int pcbDataa; // [rsp+20h] [rbp-E0h]
  DWORD v20; // [rsp+40h] [rbp-C0h] BYREF
  DWORD v21; // [rsp+44h] [rbp-BCh] BYREF
  _QWORD *v22; // [rsp+48h] [rbp-B8h]
  _WORD Src[128]; // [rsp+50h] [rbp-B0h] BYREF
  _WORD pvData[128]; // [rsp+150h] [rbp+50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+198h]

  v22 = a1;
  a1[2] = 0LL;
  a1[3] = 7LL;
  *(_WORD *)a1 = 0;
  v7 = (char **)(a1 + 4);
  a1[6] = 0LL;
  a1[7] = 7LL;
  *((_WORD *)a1 + 16) = 0;
  a1[8] = a2;
  a1[9] = a3;
  a1[10] = a4;
  a1[11] = a5;
  v20 = 256;
  USValueW = SHRegGetUSValueW(L"Software\\Microsoft\\Narrator\\NoRoam", a2, 0LL, pvData, &v20, 0, 0LL, 0);
  v9 = USValueW;
  if ( USValueW )
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      (void *)0xB3F,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)USValueW,
      pcbData);
  v21 = 256;
  v10 = SHRegGetUSValueW(L"Software\\Microsoft\\Narrator\\NoRoam", a4, 0LL, Src, &v21, 0, 0LL, 0);
  v11 = v10;
  if ( v10 )
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      (void *)0xB4B,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)v10,
      pcbDataa);
  if ( v9 || v11 )
  {
    std::wstring::assign((char **)a1, L"SystemSettings_Accessibility_Braille_Language_English_UEB", 0x39uLL);
    std::wstring::assign(v7, L"SystemSettings_Accessibility_Braille_TableType_Grade1", 0x35uLL);
    v14 = anonymous_namespace_::SetStringKey(L"Software\\Microsoft\\Narrator\\NoRoam", a1[8], a1);
    if ( v14 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xB57,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)v14);
    v15 = anonymous_namespace_::SetStringKey(L"Software\\Microsoft\\Narrator\\NoRoam", a1[10], v7);
    if ( v15 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xB58,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)v15);
    v16 = SystemSettings::Accessibility::BrailleTranslationSettings::SetTableInRegistry(a1, v7);
    if ( v16 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xB59,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)v16);
  }
  else
  {
    v12 = -1LL;
    v13 = -1LL;
    do
      ++v13;
    while ( Src[v13] );
    std::wstring::assign(v7, Src, v13);
    do
      ++v12;
    while ( pvData[v12] );
    std::wstring::assign((char **)a1, pvData, v12);
  }
  return a1;
}
