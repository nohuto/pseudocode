/*
 * XREFs of ??1?$ComPtr@VPrivacyFlyoutHelper@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     _PrivacyFlyoutHelper::CameraStreamStateChangeCallback_::_1_::dtor$0
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<PrivacyFlyoutHelper>::~ComPtr<PrivacyFlyoutHelper>(
        volatile signed __int32 **a1)
{
  return Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease(a1);
}
