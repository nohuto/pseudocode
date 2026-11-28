/*
 * XREFs of ??1?$ComPtr@VResourceMapCache@DataModel@SystemSettings@@@WRL@Microsoft@@QEAA@XZ @ 0x1800F7694
 * Callers:
 *     _SystemSettings::Personalization::ThemeHelper::ThemeHelper_::_1_::dtor$1 @ 0x1802697D6 (_SystemSettings--Personalization--ThemeHelper--ThemeHelper_--_1_--dtor$1.c)
 *     _SystemSettings::Personalization::ThemePreviewItemList::ThemePreviewItemList_::_1_::dtor$1 @ 0x1802715FE (_SystemSettings--Personalization--ThemePreviewItemList--ThemePreviewItemList_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 Microsoft::WRL::ComPtr<SystemSettings::DataModel::ResourceMapCache>::~ComPtr<SystemSettings::DataModel::ResourceMapCache>()
{
  return Microsoft::WRL::ComPtr<SystemSettings::DataModel::ResourceMapCache>::InternalRelease();
}
