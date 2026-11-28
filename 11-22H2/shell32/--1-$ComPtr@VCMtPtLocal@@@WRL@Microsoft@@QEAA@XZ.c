/*
 * XREFs of ??1?$ComPtr@VCMtPtLocal@@@WRL@Microsoft@@QEAA@XZ @ 0x1802981B8
 * Callers:
 *     _IsRemovableDevicePathHelper_::_1_::dtor$2 @ 0x180187429 (_IsRemovableDevicePathHelper_--_1_--dtor$2.c)
 *     _CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition::IsOSVolumeProvisioned_::_1_::dtor$0 @ 0x1803CA616 (_CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition--IsOSVolumeProvisioned_--_1_--dtor$0.c)
 *     _CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition::IsOSVolumeProvisioned_::_1_::dtor$1 @ 0x1803CA622 (_CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition--IsOSVolumeProvisioned_--_1_--dtor$1.c)
 *     _CControlPanelFolder::_IsBitLockerOrDeviceEncryptionSupported_::_1_::dtor$0 @ 0x1804B1D62 (_CControlPanelFolder--_IsBitLockerOrDeviceEncryptionSupported_--_1_--dtor$0.c)
 *     _CControlPanelFolder::_IsBitLockerOrDeviceEncryptionSupported_::_1_::dtor$1 @ 0x1804B1D6E (_CControlPanelFolder--_IsBitLockerOrDeviceEncryptionSupported_--_1_--dtor$1.c)
 *     _CMountPoint::HandleMountPointLocalEvent_::_1_::dtor$0 @ 0x180573044 (_CMountPoint--HandleMountPointLocalEvent_--_1_--dtor$0.c)
 *     _CMountPoint::OnMountPointArrival_::_1_::dtor$2 @ 0x180573AF8 (_CMountPoint--OnMountPointArrival_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall Microsoft::WRL::ComPtr<CMtPtLocal>::~ComPtr<CMtPtLocal>(CMountPoint **a1)
{
  return Microsoft::WRL::ComPtr<CMtPtLocal>::InternalRelease(a1);
}
