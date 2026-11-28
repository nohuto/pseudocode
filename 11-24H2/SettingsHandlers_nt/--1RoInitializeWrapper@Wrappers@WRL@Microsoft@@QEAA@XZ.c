/*
 * XREFs of ??1RoInitializeWrapper@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1800E88E0
 * Callers:
 *     _SystemSettings::DataModel::CDefaultInputMethodListSetting::DoGetValueAsyncWork_::_1_::dtor$0 @ 0x1802BC205 (_SystemSettings--DataModel--CDefaultInputMethodListSetting--DoGetValueAsyncWork_--_1_--dtor$0.c)
 *     _SystemSettings::WindowsDefender::DefenderProviderList::DoGetValueAsyncWork_::_1_::dtor$0 @ 0x1802BC77C (_SystemSettings--WindowsDefender--DefenderProviderList--DoGetValueAsyncWork_--_1_--dtor$0.c)
 *     _SystemSettings::NotificationsDataModel::CTrayIconListItem::DoGenericAsyncWork_::_1_::dtor$0 @ 0x1802BC84F (_SystemSettings--NotificationsDataModel--CTrayIconListItem--DoGenericAsyncWork_--_1_--dtor$0.c)
 *     _SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting::DisableManagement_::_1_::dtor$1 @ 0x1802C61E0 (_SystemSettings--WorkplaceHandlers--CEnrollmentRemoveProfileSetting--DisableManagem_ea_1802C61E0.c)
 *     _SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection::DoGetValueAsyncWork_::_1_::dtor$0 @ 0x1802C61F2 (_SystemSettings--WorkplaceHandlers--CCorpDeviceManagementEnrollmentCollection--DoGe_ea_1802C61F2.c)
 *     _SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::EnableManagement_::_1_::dtor$0 @ 0x1802C625E (_SystemSettings--WorkplaceHandlers--CorpDeviceEmailDialog--EnableManagement_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CUserTileAppList::DoGetValueAsyncWork_::_1_::dtor$0 @ 0x1802C6892 (_SystemSettings--DataModel--CUserTileAppList--DoGetValueAsyncWork_--_1_--dtor$0.c)
 *     _SystemSettings::WindowsDefender::DefenderHero::Evaluate_::_1_::dtor$0 @ 0x1802C6C1E (_SystemSettings--WindowsDefender--DefenderHero--Evaluate_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::RoInitializeWrapper::~RoInitializeWrapper(
        Microsoft::WRL::Wrappers::RoInitializeWrapper *this)
{
  if ( *(int *)this >= 0 )
    RoUninitialize(this);
}
