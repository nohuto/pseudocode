/*
 * XREFs of ??1?$ComPtr@UICondition@@@WRL@Microsoft@@QEAA@XZ @ 0x1802168CC
 * Callers:
 *     _SystemSettings::StorageSenseHandlers::CAppInfo::Create_::_1_::dtor$2 @ 0x180278546 (_SystemSettings--StorageSenseHandlers--CAppInfo--Create_--_1_--dtor$2.c)
 *     _SystemSettings::StorageSenseHandlers::CAppPackageList::_EnumerateAppsByExtensionList_::_1_::dtor$3 @ 0x180278924 (_SystemSettings--StorageSenseHandlers--CAppPackageList--_EnumerateAppsByExtensionLi_ea_180278924.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<ICondition>::~ComPtr<ICondition>(__int64 *a1)
{
  return Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(a1);
}
