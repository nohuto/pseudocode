/*
 * XREFs of ??1?$ComPtr@VCMtPtLocal@@@WRL@Microsoft@@QEAA@XZ @ 0x1802557E8
 * Callers:
 *     _CControlPanelFolder::_IsBitLockerOrDeviceEncryptionSupported_::_1_::dtor$0 @ 0x180151359 (_CControlPanelFolder--_IsBitLockerOrDeviceEncryptionSupported_--_1_--dtor$0.c)
 *     _CControlPanelFolder::_IsBitLockerOrDeviceEncryptionSupported_::_1_::dtor$1 @ 0x18015136B (_CControlPanelFolder--_IsBitLockerOrDeviceEncryptionSupported_--_1_--dtor$1.c)
 *     _IsRemovableDevicePathHelper_::_1_::dtor$2 @ 0x180258D40 (_IsRemovableDevicePathHelper_--_1_--dtor$2.c)
 *     _CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition::IsOSVolumeProvisioned_::_1_::dtor$0 @ 0x18034694E (_CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition--IsOSVolumeProvisioned_--_1_--dtor$0.c)
 *     _CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition::IsOSVolumeProvisioned_::_1_::dtor$1 @ 0x18034695A (_CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition--IsOSVolumeProvisioned_--_1_--dtor$1.c)
 *     _CMountPoint::HandleMountPointLocalEvent_::_1_::dtor$0 @ 0x1804D9730 (_CMountPoint--HandleMountPointLocalEvent_--_1_--dtor$0.c)
 *     _CMountPoint::OnMountPointArrival_::_1_::dtor$2 @ 0x1804DA350 (_CMountPoint--OnMountPointArrival_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<CMtPtLocal>::~ComPtr<CMtPtLocal>(CMountPoint **a1)
{
  return Microsoft::WRL::ComPtr<CMtPtLocal>::InternalRelease(a1);
}
