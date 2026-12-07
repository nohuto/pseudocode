/*
 * XREFs of ??1?$ComPtr@UIPackageCatalog@ApplicationModel@Windows@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     _AtmosCheck::AtmosCheck_::_1_::dtor$1
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPolicyConfig@@@WRL@Microsoft@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<Windows::ApplicationModel::IPackageCatalog>::~ComPtr<Windows::ApplicationModel::IPackageCatalog>(
        __int64 *a1)
{
  return Microsoft::WRL::ComPtr<IPolicyConfig>::InternalRelease(a1);
}
