/*
 * XREFs of ??1SSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@QEAA@XZ
 * Callers:
 *     ??_GSSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@QEAAPEAXI@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 */

void __fastcall SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice::~SSpeechVoice(
        SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice *this)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 48);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 24);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this);
}
