/*
 * XREFs of _CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition::IsOSVolumeProvisioned_::_1_::dtor$1 @ 0x1803CA622
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition::IsOSVolumeProvisioned_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  return Microsoft::WRL::ComPtr<CMtPtLocal>::~ComPtr<CMtPtLocal>((CMountPoint **)(a2 + 48));
}
