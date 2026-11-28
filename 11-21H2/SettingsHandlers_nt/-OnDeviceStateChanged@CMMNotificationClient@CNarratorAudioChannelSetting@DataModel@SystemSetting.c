/*
 * XREFs of ?OnDeviceStateChanged@CMMNotificationClient@CNarratorAudioChannelSetting@DataModel@SystemSettings@@UEAAJPEBGK@Z @ 0x18007B300
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18002283C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNarratorAudioChannelSetting::CMMNotificationClient::OnDeviceStateChanged(
        SystemSettings::DataModel::CNarratorAudioChannelSetting::CMMNotificationClient *this,
        const unsigned __int16 *a2,
        unsigned int a3)
{
  SystemSettings::DataModel::CSettingBase *v3; // rbx
  unsigned int v4; // r8d

  v3 = (SystemSettings::DataModel::CSettingBase *)*((_QWORD *)this + 2);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"PossibleValues", a3);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"Value", v4);
  return 0LL;
}
