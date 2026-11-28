/*
 * XREFs of ??1?$ComPtr@UIShareUIOptions@DataTransfer@ApplicationModel@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1800B0AE4
 * Callers:
 *     _CSharePickerExperienceManager::PersistentShareShow_::_1_::dtor$3 @ 0x1800B5AAF (_CSharePickerExperienceManager--PersistentShareShow_--_1_--dtor$3.c)
 *     ?_DismissView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@@Z @ 0x1802D5F60 (-_DismissView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@@Z.c)
 *     _ModalWindowExperienceManager::_DismissView_::_1_::dtor$0 @ 0x1802D615C (_ModalWindowExperienceManager--_DismissView_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::IShareUIOptions>::~ComPtr<Windows::ApplicationModel::DataTransfer::IShareUIOptions>()
{
  return Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::IShareUIOptions>::InternalRelease();
}
