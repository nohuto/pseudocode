/*
 * XREFs of _CControlPanelFolder::_IsBitLockerOrDeviceEncryptionSupported_::_1_::dtor$1 @ 0x1804B16DE
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CControlPanelFolder::_IsBitLockerOrDeviceEncryptionSupported_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  return Microsoft::WRL::ComPtr<CMtPtLocal>::~ComPtr<CMtPtLocal>((CMountPoint **)(a2 + 48));
}
