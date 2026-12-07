/*
 * XREFs of ?GetValue@CHighContrastActiveSetting@DataModel@SystemSettings@@UEAA_NXZ
 * Callers:
 *     ?GetValue@CMagnifierContrastActiveSetting@DataModel@SystemSettings@@UEAA_NXZ
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetInitResultWait@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ
 */

bool __fastcall SystemSettings::DataModel::CHighContrastActiveSetting::GetValue(
        SystemSettings::DataModel::CHighContrastActiveSetting *this)
{
  int InitResultWait; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  InitResultWait = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::GetInitResultWait((__int64)this);
  if ( InitResultWait < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1040LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
      (const char *)(unsigned int)InitResultWait);
  }
  return HIBYTE(word_1803F61BC);
}
