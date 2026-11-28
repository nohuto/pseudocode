/*
 * XREFs of ??1?$ComPtr@VPrivacyFlyoutHelper@@@WRL@Microsoft@@QEAA@XZ @ 0x1803D98FC
 * Callers:
 *     _PrivacyFlyoutHelper::CameraStreamStateChangeCallback_::_1_::dtor$0 @ 0x1800FA103 (_PrivacyFlyoutHelper--CameraStreamStateChangeCallback_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<PrivacyFlyoutHelper>::~ComPtr<PrivacyFlyoutHelper>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  return Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease(a1, a2, a3);
}
