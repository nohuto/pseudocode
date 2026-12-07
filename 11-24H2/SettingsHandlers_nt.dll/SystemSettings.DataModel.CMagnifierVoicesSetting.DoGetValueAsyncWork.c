/*
 * XREFs of ?DoGetValueAsyncWork@CMagnifierVoicesSetting@DataModel@SystemSettings@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetCurrentActiveVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z
 *     ?_RetrieveVoiceList@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAJXZ
 *     ?FetchVoices@OnecoreVoiceInformation@DataModel@SystemSettings@@QEAAXXZ
 *     ?GetOnecoreVoiceInformation@CMagnifierVoicesSingleton@DataModel@SystemSettings@@QEAAPEAVOnecoreVoiceInformation@23@XZ
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     ?Register@?$CSingletonHelper@W4KeyboardSettings@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z
 *     ?RoInitialize@wil@@YA?AV?$unique_call@P6AXXZ$1?RoUninitialize@@YAXXZ$00@1@W4RO_INIT_TYPE@@@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CMagnifierVoicesSetting::DoGetValueAsyncWork(RTL_SRWLOCK *this)
{
  SystemSettings::DataModel::CMagnifierVoicesSingleton *v2; // rcx
  SystemSettings::DataModel::OnecoreVoiceInformation *OnecoreVoiceInformation; // rax
  wil::details::runtime_init_wrapper *v4; // rcx
  char v5; // [rsp+30h] [rbp+8h] BYREF

  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardSettings>::Register(
    *((char **)this[11].Ptr + 3),
    (unsigned __int64)&this[27] & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
  wil::RoInitialize(&v5);
  OnecoreVoiceInformation = SystemSettings::DataModel::CMagnifierVoicesSingleton::GetOnecoreVoiceInformation(v2);
  SystemSettings::DataModel::OnecoreVoiceInformation::FetchVoices(OnecoreVoiceInformation);
  SystemSettings::DataModel::CMagnifierVoicesSetting::_RetrieveVoiceList(this);
  SystemSettings::DataModel::CMagnifierVoicesSetting::_GetCurrentActiveVoice(
    (SystemSettings::DataModel::CMagnifierVoicesSetting *)this,
    0LL);
  LODWORD(this[35].Ptr) = 1;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CSettingBase *)this,
    L"PossibleValues");
  SystemSettings::DataModel::CSettingBase::OnValueChanged((SystemSettings::DataModel::CSettingBase *)this, L"Value");
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CSettingBase *)this,
    (const unsigned __int16 *)&stru_180347370);
  if ( v5 )
  {
    RoUninitialize(v4);
  }
}
