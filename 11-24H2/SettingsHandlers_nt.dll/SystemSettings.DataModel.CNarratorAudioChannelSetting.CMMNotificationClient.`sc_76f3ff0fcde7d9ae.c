/*
 * XREFs of ??_GCMMNotificationClient@CNarratorAudioChannelSetting@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMMNotificationClient@CNarratorAudioChannelSetting@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::DataModel::CNarratorAudioChannelSetting::CMMNotificationClient *__fastcall SystemSettings::DataModel::CNarratorAudioChannelSetting::CMMNotificationClient::`scalar deleting destructor'(
        SystemSettings::DataModel::CNarratorAudioChannelSetting::CMMNotificationClient *this,
        char a2)
{
  SystemSettings::DataModel::CNarratorAudioChannelSetting::CMMNotificationClient::~CMMNotificationClient(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
