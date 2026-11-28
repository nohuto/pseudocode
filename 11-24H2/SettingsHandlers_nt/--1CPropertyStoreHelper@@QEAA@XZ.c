/*
 * XREFs of ??1CPropertyStoreHelper@@QEAA@XZ @ 0x180101340
 * Callers:
 *     _SystemSettings::Personalization::CSlideshowSourceManager::_SetAppName_::_1_::dtor$3 @ 0x1802BF98B (_SystemSettings--Personalization--CSlideshowSourceManager--_SetAppName_--_1_--dtor$3.c)
 *     _SystemSettings::StorageSenseHandlers::CAppPackageList::Evaluate_::_1_::dtor$2 @ 0x1802C885B (_SystemSettings--StorageSenseHandlers--CAppPackageList--Evaluate_--_1_--dtor$2.c)
 *     _SystemSettings::StorageSenseHandlers::CAppInfo::GetAppId_::_1_::dtor$1 @ 0x1802C887F (_SystemSettings--StorageSenseHandlers--CAppInfo--GetAppId_--_1_--dtor$1.c)
 *     _SystemSettings::StorageSenseHandlers::CAppInfo::GetLogoBackground_::_1_::dtor$1 @ 0x1802C8891 (_SystemSettings--StorageSenseHandlers--CAppInfo--GetLogoBackground_--_1_--dtor$1.c)
 *     _SystemSettings::StorageSenseHandlers::CAppInfo::GetName_::_1_::dtor$1 @ 0x1802C88A3 (_SystemSettings--StorageSenseHandlers--CAppInfo--GetName_--_1_--dtor$1.c)
 *     _SystemSettings::StorageSenseHandlers::CAppInfo::GetPackageFullName_::_1_::dtor$1 @ 0x1802C88C7 (_SystemSettings--StorageSenseHandlers--CAppInfo--GetPackageFullName_--_1_--dtor$1.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAXXZ @ 0x180101BC0 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAXXZ.c)
 */

void __fastcall CPropertyStoreHelper::~CPropertyStoreHelper(CPropertyStoreHelper *this)
{
  CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(this);
}
