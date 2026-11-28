/*
 * XREFs of ?DoGetValue@CNarratorPauseForPunctuationBoolSetting@DataModel@SystemSettings@@EEAAXPEA_N@Z @ 0x180079490
 * Callers:
 *     <none>
 * Callees:
 *     ?IsCurrentVoiceNeural@CNarratorVoicesSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x18007C080 (-IsCurrentVoiceNeural@CNarratorVoicesSingleton@DataModel@SystemSettings@@QEAA_NXZ.c)
 *     ?DoGetValue@CInBoxATRegBoolSetting@DataModel@SystemSettings@@MEAAXPEA_N@Z @ 0x180080600 (-DoGetValue@CInBoxATRegBoolSetting@DataModel@SystemSettings@@MEAAXPEA_N@Z.c)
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
