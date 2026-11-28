/*
 * XREFs of ?SetValue@WindowsSpeechRecognitionEnabled@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x18009AB80
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180050054 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WSRIF@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800997D4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_WSRIF@@@details@wil@@QEAAX_NW4ReportingKi.c)
 *     ?SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z @ 0x18027A214 (-SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::WindowsSpeechRecognitionEnabled::SetValue(
        SystemSettings::DataModel::WindowsSpeechRecognitionEnabled *this,
        char a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v6; // rdx
  int v7; // eax
  unsigned int v8; // r8d
  unsigned int v9; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_WSRIF>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_WSRIF>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  if ( !a2 )
    SystemParametersInfoW(0x104Bu, 0, 0LL, 3u);
  LOBYTE(v6) = a2;
  v7 = SetRunningState(5LL, v6, 0LL, 0LL);
  v9 = v7;
  if ( v7 >= 0 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value", v8);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA19,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
      (const char *)(unsigned int)v7);
    return v9;
  }
}
