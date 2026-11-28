/*
 * XREFs of ?SetCurrentTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJH@Z @ 0x18015799C
 * Callers:
 *     ?Invoke@ThemeRevertToCustom@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180132F50 (-Invoke@ThemeRevertToCustom@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?SetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180135600 (-SetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?GetCustomThemeId@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAH@Z @ 0x180152E20 (-GetCustomThemeId@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAH@Z.c)
 *     ?Update@ThemeMRU@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801610E4 (-Update@ThemeMRU@@QEAAXAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SystemSettings::Personalization::ThemeHelper::SetCurrentTheme(
        SystemSettings::Personalization::ThemeHelper *this,
        unsigned int a2)
{
  int CustomThemeId; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rax
  int v7; // eax
  __int64 v8; // rax
  unsigned __int64 v9; // rbx
  int v10; // eax
  int v11; // edi
  __int64 *v13; // [rsp+40h] [rbp-9h] BYREF
  BSTR bstrString; // [rsp+48h] [rbp-1h] BYREF
  int v15; // [rsp+50h] [rbp+7h] BYREF
  __int64 *v16; // [rsp+58h] [rbp+Fh]
  char v17; // [rsp+60h] [rbp+17h]
  char *v18[3]; // [rsp+68h] [rbp+1Fh] BYREF
  unsigned __int64 v19; // [rsp+80h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  LOBYTE(qword_18033D184) = 1;
  v16 = &SystemSettings::Personalization::g_themeHelperSingleton;
  v17 = 1;
  CustomThemeId = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, _DWORD, _DWORD))(*(_QWORD *)qword_18033CF58
                                                                                              + 96LL))(
                    qword_18033CF58,
                    0LL,
                    a2,
                    1LL,
                    0,
                    0);
  v4 = CustomThemeId;
  if ( CustomThemeId < 0 )
  {
    v5 = 140LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)CustomThemeId);
    goto LABEL_26;
  }
  CustomThemeId = SystemSettings::Personalization::ThemeHelper::GetCustomThemeId(
                    (SystemSettings::Personalization::ThemeHelper *)&SystemSettings::Personalization::g_themeHelperSingleton,
                    &v15);
  v4 = CustomThemeId;
  if ( CustomThemeId < 0 )
  {
    v5 = 142LL;
    goto LABEL_5;
  }
  if ( v15 == a2 )
  {
LABEL_25:
    v4 = 0;
    goto LABEL_26;
  }
  BYTE5(qword_18033D184) = 1;
  v13 = 0LL;
  v6 = *(_QWORD *)qword_18033CF58;
  v13 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 **))(v6 + 72))(qword_18033CF58, a2, &v13);
  v4 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x95,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)v7);
    if ( v13 )
      (*(void (__fastcall **)(__int64 *))(*v13 + 16))(v13);
    goto LABEL_26;
  }
  bstrString = 0LL;
  v8 = *v13;
  bstrString = 0LL;
  v9 = -1LL;
  v10 = (*(__int64 (__fastcall **)(__int64 *, __int64, BSTR *))(v8 + 280))(v13, 0xFFFFFFFFLL, &bstrString);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v18[2] = 0LL;
    v19 = 7LL;
    LOWORD(v18[0]) = 0;
    do
      ++v9;
    while ( bstrString[v9] );
    std::wstring::assign(v18, bstrString, v9);
    ThemeMRU::Update((ThemeMRU *)&xmmword_18033D190);
    if ( v19 >= 8 )
      std::_Deallocate<16,0>(v18[0], 2 * v19 + 2);
    if ( bstrString )
      SysFreeString(bstrString);
    if ( v13 )
      (*(void (__fastcall **)(__int64 *))(*v13 + 16))(v13);
    goto LABEL_25;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x97,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
    (const char *)(unsigned int)v10);
  if ( bstrString )
    SysFreeString(bstrString);
  if ( v13 )
    (*(void (__fastcall **)(__int64 *))(*v13 + 16))(v13);
  v4 = v11;
LABEL_26:
  LOBYTE(qword_18033D184) = 0;
  return v4;
}
