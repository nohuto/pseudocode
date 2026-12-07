/*
 * XREFs of ??1SSpeechVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@QEAA@XZ
 * Callers:
 *     ??_GSSpeechVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@QEAAPEAXI@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 */

void __fastcall SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice::~SSpeechVoice(
        SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice *this)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 48);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 24);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this);
}
