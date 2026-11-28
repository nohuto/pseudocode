/*
 * XREFs of ??1CMMNotificationClient@CNarratorAudioChannelSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180077244
 * Callers:
 *     ??_GCMMNotificationClient@CNarratorAudioChannelSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180077DA0 (--_GCMMNotificationClient@CNarratorAudioChannelSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::DataModel::CNarratorAudioChannelSetting::CMMNotificationClient::~CMMNotificationClient(
        SystemSettings::DataModel::CNarratorAudioChannelSetting::CMMNotificationClient *this)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 2);
  if ( v2 )
  {
    *((_QWORD *)this + 2) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  *((_DWORD *)this + 3) = -1073741823;
}
