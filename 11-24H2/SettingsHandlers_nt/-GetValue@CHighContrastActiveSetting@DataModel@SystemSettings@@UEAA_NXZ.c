/*
 * XREFs of ?GetValue@CHighContrastActiveSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x1800AF420
 * Callers:
 *     ?GetValue@CMagnifierContrastActiveSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x1800AF560 (-GetValue@CMagnifierContrastActiveSetting@DataModel@SystemSettings@@UEAA_NXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DE1C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetInitResultWait@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x1800AE9D8 (-GetInitResultWait@-$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@Sys.c)
 */

bool __fastcall SystemSettings::DataModel::CHighContrastActiveSetting::GetValue(
        SystemSettings::DataModel::CHighContrastActiveSetting *this)
{
  int InitResultWait; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  InitResultWait = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::GetInitResultWait((__int64)this);
  if ( InitResultWait < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1040LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
      (const char *)(unsigned int)InitResultWait);
  return HIBYTE(word_1803F61BC);
}
