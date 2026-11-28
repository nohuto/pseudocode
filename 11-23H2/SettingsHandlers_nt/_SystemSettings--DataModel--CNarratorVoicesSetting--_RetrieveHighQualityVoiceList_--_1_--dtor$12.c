/*
 * XREFs of _SystemSettings::DataModel::CNarratorVoicesSetting::_RetrieveHighQualityVoiceList_::_1_::dtor$12 @ 0x18026407C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::DataModel::CNarratorVoicesSetting::_RetrieveHighQualityVoiceList_::_1_::dtor_12(
        __int64 a1,
        __int64 a2)
{
  return std::unique_ptr<SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice>::~unique_ptr<SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice>(
           (SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice **)(a2 + 88),
           a2);
}
