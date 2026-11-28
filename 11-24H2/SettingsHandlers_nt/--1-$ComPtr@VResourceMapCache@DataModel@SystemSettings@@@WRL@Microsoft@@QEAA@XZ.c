/*
 * XREFs of ??1?$ComPtr@VResourceMapCache@DataModel@SystemSettings@@@WRL@Microsoft@@QEAA@XZ @ 0x1801532A8
 * Callers:
 *     _std::optional_SystemSettings::Personalization::ThemeHelper_::emplace___::_1_::dtor$1 @ 0x1802B1DEF (_std--optional_SystemSettings--Personalization--ThemeHelper_--emplace___--_1_--dtor$1.c)
 *     _SystemSettings::Personalization::ThemePreviewItemList::ThemePreviewItemList_::_1_::dtor$1 @ 0x1802C4F77 (_SystemSettings--Personalization--ThemePreviewItemList--ThemePreviewItemList_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<SystemSettings::DataModel::ResourceMapCache>::~ComPtr<SystemSettings::DataModel::ResourceMapCache>(
        __int64 *a1)
{
  return Microsoft::WRL::ComPtr<SystemSettings::DataModel::ResourceMapCache>::InternalRelease(a1);
}
