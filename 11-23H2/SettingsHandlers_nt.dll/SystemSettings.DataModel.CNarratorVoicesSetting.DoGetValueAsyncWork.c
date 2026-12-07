/*
 * XREFs of ?DoGetValueAsyncWork@CNarratorVoicesSetting@DataModel@SystemSettings@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetCurrentActiveVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z
 *     ?_RetrieveVoiceList@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJXZ
 *     ?FetchVoices@OnecoreVoiceInformation@DataModel@SystemSettings@@QEAAXXZ
 *     ?GetOnecoreVoiceInformation@CNarratorVoicesSingleton@DataModel@SystemSettings@@QEAAPEAVOnecoreVoiceInformation@23@XZ
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     ?Register@?$CSingletonHelper@W4ActivationCompletionType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z
 *     ?RoInitialize@wil@@YA?AV?$unique_call@P6AXXZ$1?RoUninitialize@@YAXXZ$00@1@W4RO_INIT_TYPE@@@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CNarratorVoicesSetting::DoGetValueAsyncWork(RTL_SRWLOCK *this)
{
  SystemSettings::DataModel::CNarratorVoicesSingleton *v2; // rcx
  __int64 **OnecoreVoiceInformation; // rax
  HKEY v4; // r8
  wil::details::runtime_init_wrapper *v5; // rcx
  char v6; // [rsp+30h] [rbp+8h] BYREF

  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ActivationCompletionType>::Register(
    *((char **)this[11].Ptr + 3),
    (unsigned __int64)&this[27] & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
  wil::RoInitialize(&v6);
  OnecoreVoiceInformation = (__int64 **)SystemSettings::DataModel::CNarratorVoicesSingleton::GetOnecoreVoiceInformation(v2);
  SystemSettings::DataModel::OnecoreVoiceInformation::FetchVoices(OnecoreVoiceInformation);
  SystemSettings::DataModel::CNarratorVoicesSetting::_RetrieveVoiceList(this);
  SystemSettings::DataModel::CNarratorVoicesSetting::_GetCurrentActiveVoice(
    (SystemSettings::DataModel::CNarratorVoicesSetting *)this,
    0LL,
    v4);
  LODWORD(this[35].Ptr) = 1;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CSettingBase *)this,
    L"PossibleValues");
  SystemSettings::DataModel::CSettingBase::OnValueChanged((SystemSettings::DataModel::CSettingBase *)this, L"Value");
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CSettingBase *)this,
    (const unsigned __int16 *)&stru_1802D18C8);
  if ( v6 )
  {
    RoUninitialize(v5);
  }
}
