/*
 * XREFs of ?SetSystemDefaultTheme@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAJXZ @ 0x1801EBD58
 * Callers:
 *     ?SetValue@TextInput_ThemeList@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1801C99A0 (-SetValue@TextInput_ThemeList@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectab.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DE1C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchKeyboardSystemDefaultTheme@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801CA6F8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TouchKeyboardSystemDefaultTheme@@.c)
 *     ?ResetTouchKeyboardLightAndDarkThemeRegKeys@Personalization@SystemSettings@@YAXXZ @ 0x1801E872C (-ResetTouchKeyboardLightAndDarkThemeRegKeys@Personalization@SystemSettings@@YAXXZ.c)
 *     ?SetKeyboardThemeUpdating@Personalization@SystemSettings@@YAJK@Z @ 0x1801E916C (-SetKeyboardThemeUpdating@Personalization@SystemSettings@@YAJK@Z.c)
 *     _lambda_d75d2c9fcb9dcecf8dc6a0807f0414ae_::operator() @ 0x1801EAD74 (_lambda_d75d2c9fcb9dcecf8dc6a0807f0414ae_--operator().c)
 */

__int64 __fastcall SystemSettings::Personalization::TouchKeyboardSingleton::SetSystemDefaultTheme(
        SystemSettings::Personalization::TouchKeyboardSingleton *this)
{
  int v2; // eax
  SystemSettings::Personalization *v3; // rcx
  unsigned int v4; // ebx
  __int64 v6; // rcx
  LSTATUS v7; // edi
  __int64 v8; // rcx
  LSTATUS v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardSystemDefaultTheme>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardSystemDefaultTheme>::GetImpl'::`2'::impl);
  v2 = SystemSettings::Personalization::SetKeyboardThemeUpdating((SystemSettings::Personalization *)1);
  v4 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x68,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardsingleton.cpp",
      (const char *)(unsigned int)v2);
    return v4;
  }
  SystemSettings::Personalization::ResetTouchKeyboardLightAndDarkThemeRegKeys(v3);
  v7 = lambda_d75d2c9fcb9dcecf8dc6a0807f0414ae_::operator()(v6, L"SelectedThemeIndex");
  v9 = lambda_d75d2c9fcb9dcecf8dc6a0807f0414ae_::operator()(v8, L"SelectedThemeName");
  v4 = v9;
  if ( v7 >= 0 )
  {
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7F,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardsingleton.cpp",
        (const char *)(unsigned int)v9);
      v11 = SystemSettings::Personalization::SetKeyboardThemeUpdating(0LL);
      if ( v11 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          108LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardsingleton.cpp",
          (const char *)(unsigned int)v11);
      return v4;
    }
    *((_BYTE *)this + 236) = 0;
    v12 = SystemSettings::Personalization::SetKeyboardThemeUpdating(0LL);
    if ( v12 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        108LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardsingleton.cpp",
        (const char *)(unsigned int)v12);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7E,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardsingleton.cpp",
      (const char *)(unsigned int)v7);
    v10 = SystemSettings::Personalization::SetKeyboardThemeUpdating(0LL);
    if ( v10 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        108LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardsingleton.cpp",
        (const char *)(unsigned int)v10);
    return (unsigned int)v7;
  }
}
