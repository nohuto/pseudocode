/*
 * XREFs of ??1?$ComPtr@VCMtPtLocal@@@WRL@Microsoft@@QEAA@XZ @ 0x180298168
 * Callers:
 *     _IsRemovableDevicePathHelper_::_1_::dtor$2 @ 0x180188447 (_IsRemovableDevicePathHelper_--_1_--dtor$2.c)
 *     _CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition::IsOSVolumeProvisioned_::_1_::dtor$0 @ 0x1803C9DF6 (_CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition--IsOSVolumeProvisioned_--_1_--dtor$0.c)
 *     _CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition::IsOSVolumeProvisioned_::_1_::dtor$1 @ 0x1803C9E02 (_CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition--IsOSVolumeProvisioned_--_1_--dtor$1.c)
 *     _CControlPanelFolder::_IsBitLockerOrDeviceEncryptionSupported_::_1_::dtor$0 @ 0x1804B16D2 (_CControlPanelFolder--_IsBitLockerOrDeviceEncryptionSupported_--_1_--dtor$0.c)
 *     _CControlPanelFolder::_IsBitLockerOrDeviceEncryptionSupported_::_1_::dtor$1 @ 0x1804B16DE (_CControlPanelFolder--_IsBitLockerOrDeviceEncryptionSupported_--_1_--dtor$1.c)
 *     _CMountPoint::HandleMountPointLocalEvent_::_1_::dtor$0 @ 0x180572764 (_CMountPoint--HandleMountPointLocalEvent_--_1_--dtor$0.c)
 *     _CMountPoint::OnMountPointArrival_::_1_::dtor$2 @ 0x180573218 (_CMountPoint--OnMountPointArrival_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall Microsoft::WRL::ComPtr<CMtPtLocal>::~ComPtr<CMtPtLocal>(CMountPoint **a1)
{
  return Microsoft::WRL::ComPtr<CMtPtLocal>::InternalRelease(a1);
}
