/*
 * XREFs of ??1RoInitializeWrapper@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180088F38
 * Callers:
 *     _SystemSettings::DataModel::CDefaultInputMethodListSetting::DoGetValueAsyncWork_::_1_::dtor$0 @ 0x180265101 (_SystemSettings--DataModel--CDefaultInputMethodListSetting--DoGetValueAsyncWork_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CWindowsDefenderSecurityCenterProviderCollection::DoGetValueAsyncWork_::_1_::dtor$0 @ 0x1802660AB (_SystemSettings--DataModel--CWindowsDefenderSecurityCenterProviderCollection--DoGetValueAsyncWor.c)
 *     _SystemSettings::NotificationsDataModel::CTrayIconListItem::DoGenericAsyncWork_::_1_::dtor$0 @ 0x180266A76 (_SystemSettings--NotificationsDataModel--CTrayIconListItem--DoGenericAsyncWork_--_1_--dtor$0.c)
 *     _SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting::DisableManagement_::_1_::dtor$1 @ 0x180272DC6 (_SystemSettings--WorkplaceHandlers--CEnrollmentRemoveProfileSetting--DisableManagem_ea_180272DC6.c)
 *     _SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection::DoGetValueAsyncWork_::_1_::dtor$0 @ 0x180272DEA (_SystemSettings--WorkplaceHandlers--CCorpDeviceManagementEnrollmentCollection--DoGe_ea_180272DEA.c)
 *     _SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::EnableManagement_::_1_::dtor$0 @ 0x180272EB0 (_SystemSettings--WorkplaceHandlers--CorpDeviceEmailDialog--EnableManagement_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CUserTileAppList::DoGetValueAsyncWork_::_1_::dtor$0 @ 0x180273FBA (_SystemSettings--DataModel--CUserTileAppList--DoGetValueAsyncWork_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::RoInitializeWrapper::~RoInitializeWrapper(
        Microsoft::WRL::Wrappers::RoInitializeWrapper *this)
{
  if ( *(int *)this >= 0 )
    RoUninitialize(this);
}
