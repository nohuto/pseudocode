/*
 * XREFs of ?SetValue@TextInput_CustomTheme_BackgroundPicture_ImageBrightness@Personalization@SystemSettings@@UEAAJK@Z @ 0x180179030
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18001EDA8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CustomThemeBrightness56091672@@@details@wil@@QEAA_NXZ @ 0x18017A170 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_CustomThemeBrightness56091672@@@d.c)
 *     ?Notify@?$CSingletonHelper@W4TouchKeyboardCustomThemeNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEBW4TouchKeyboardCustomThemeNotification@Personalization@3@@Z @ 0x1801935CC (-Notify@-$CSingletonHelper@W4TouchKeyboardCustomThemeNotification@Personalization@SystemSettings.c)
 */

__int64 __fastcall SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ImageBrightness::SetValue(
        _TP_TIMER **pv,
        int a2)
{
  PTP_TIMER ThreadpoolTimer; // rax
  const char *v5; // r9
  _TP_TIMER *v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v11; // [rsp+30h] [rbp+8h] BYREF
  _FILETIME pftDueTime; // [rsp+40h] [rbp+18h] BYREF

  if ( !pv[30] )
  {
    ThreadpoolTimer = CreateThreadpoolTimer(
                        SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ImageBrightness::s_TimerCallback,
                        pv,
                        0LL);
    pv[30] = ThreadpoolTimer;
    if ( !ThreadpoolTimer )
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x48E,
               (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardcustomtheme.cpp",
               v5);
  }
  *((_DWORD *)qword_180389808 + 26) = a2;
  *((_BYTE *)qword_180389808 + 158) = 1;
  pftDueTime.dwHighDateTime = -1;
  v7 = pv[30];
  pftDueTime.dwLowDateTime = -5000000;
  SetThreadpoolTimer(v7, &pftDueTime, 0, 0);
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_CustomThemeBrightness56091672>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_CustomThemeBrightness56091672>::GetImpl'::`2'::impl) )
  {
    v11 = 11;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardCustomThemeNotification>::Notify(
      v8,
      &v11);
    v11 = 16;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardCustomThemeNotification>::Notify(
      v9,
      &v11);
  }
  return 0LL;
}
