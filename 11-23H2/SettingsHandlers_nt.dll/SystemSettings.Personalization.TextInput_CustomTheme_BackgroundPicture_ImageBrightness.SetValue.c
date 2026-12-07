/*
 * XREFs of ?SetValue@TextInput_CustomTheme_BackgroundPicture_ImageBrightness@Personalization@SystemSettings@@UEAAJK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CustomThemeBrightness56091672@@@details@wil@@QEAA_NXZ
 *     ?Notify@?$CSingletonHelper@W4TouchKeyboardCustomThemeNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEBW4TouchKeyboardCustomThemeNotification@Personalization@3@@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 */

__int64 __fastcall SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ImageBrightness::SetValue(
        _TP_TIMER **pv,
        int a2)
{
  PTP_TIMER ThreadpoolTimer; // rax
  const char *v5; // r9
  _TP_TIMER *v7; // rcx
  RTL_SRWLOCK *v8; // rcx
  RTL_SRWLOCK *v9; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v11; // [rsp+30h] [rbp+8h] BYREF
  _FILETIME pftDueTime; // [rsp+40h] [rbp+18h] BYREF

  if ( !pv[30] )
  {
    ThreadpoolTimer = CreateThreadpoolTimer(
                        SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ImageBrightness::s_TimerCallback,
                        pv,
                        0LL);
    pv[30] = ThreadpoolTimer;
    if ( !ThreadpoolTimer )
    {
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x48E,
               (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardcustomtheme.cpp",
               v5);
    }
  }
  *((_DWORD *)qword_180389808 + 26) = a2;
  *((_BYTE *)qword_180389808 + 158) = 1;
  pftDueTime.dwHighDateTime = -1;
  v7 = pv[30];
  pftDueTime.dwLowDateTime = -5000000;
  SetThreadpoolTimer(v7, &pftDueTime, 0, 0);
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_CustomThemeBrightness56091672>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CustomThemeBrightness56091672>::GetImpl'::`2'::impl) )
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
