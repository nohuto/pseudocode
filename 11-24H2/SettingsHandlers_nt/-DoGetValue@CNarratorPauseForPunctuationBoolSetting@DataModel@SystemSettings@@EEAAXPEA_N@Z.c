/*
 * XREFs of ?DoGetValue@CNarratorPauseForPunctuationBoolSetting@DataModel@SystemSettings@@EEAAXPEA_N@Z @ 0x1800D25C0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsCurrentVoiceNeural@CNarratorVoicesSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x1800D4BDC (-IsCurrentVoiceNeural@CNarratorVoicesSingleton@DataModel@SystemSettings@@QEAA_NXZ.c)
 *     ?DoGetValue@CInBoxATRegBoolSetting@DataModel@SystemSettings@@MEAAXPEA_N@Z @ 0x1800DF8A0 (-DoGetValue@CInBoxATRegBoolSetting@DataModel@SystemSettings@@MEAAXPEA_N@Z.c)
 */

void __fastcall SystemSettings::DataModel::CNarratorPauseForPunctuationBoolSetting::DoGetValue(
        SystemSettings::DataModel::CNarratorPauseForPunctuationBoolSetting *this,
        bool *a2)
{
  if ( SystemSettings::DataModel::CNarratorVoicesSingleton::IsCurrentVoiceNeural(this) )
    *a2 = 1;
  else
    SystemSettings::DataModel::CInBoxATRegBoolSetting::DoGetValue(this, a2);
}
