/*
 * XREFs of _SystemSettings::DataModel::CNarratorVoicesSetting::_RetrieveVoiceList_::_1_::dtor$2 @ 0x1802640DF
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::DataModel::CNarratorVoicesSetting::_RetrieveVoiceList_::_1_::dtor_2(
        __int64 a1,
        __int64 a2)
{
  return std::unique_ptr<SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice>::~unique_ptr<SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice>(
           (SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice **)(a2 + 48),
           a2);
}
