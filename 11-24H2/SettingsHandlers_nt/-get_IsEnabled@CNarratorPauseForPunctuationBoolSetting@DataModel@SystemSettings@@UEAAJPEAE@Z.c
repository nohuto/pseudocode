/*
 * XREFs of ?get_IsEnabled@CNarratorPauseForPunctuationBoolSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800D7970
 * Callers:
 *     <none>
 * Callees:
 *     ?IsCurrentVoiceNeural@CNarratorVoicesSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x1800D4BDC (-IsCurrentVoiceNeural@CNarratorVoicesSingleton@DataModel@SystemSettings@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNarratorPauseForPunctuationBoolSetting::get_IsEnabled(
        SystemSettings::DataModel::CNarratorPauseForPunctuationBoolSetting *this,
        bool *a2,
        __int64 a3,
        __int64 a4)
{
  *a2 = !SystemSettings::DataModel::CNarratorVoicesSingleton::IsCurrentVoiceNeural(this, (__int64)a2, a3, a4);
  return 0LL;
}
