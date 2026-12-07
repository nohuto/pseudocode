/*
 * XREFs of ??1?$ComPtr@UIShareUIOptions@DataTransfer@ApplicationModel@Windows@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     ?_DismissView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@@Z
 *     _CSharePickerExperienceManager::PersistentShareShow_::_1_::dtor$3
 *     _ModalWindowExperienceManager::_DismissView_::_1_::dtor$0
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShareUIOptions@DataTransfer@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::IShareUIOptions>::~ComPtr<Windows::ApplicationModel::DataTransfer::IShareUIOptions>(
        __int64 *a1)
{
  return Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::IShareUIOptions>::InternalRelease(a1);
}
