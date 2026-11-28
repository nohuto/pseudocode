/*
 * XREFs of ??1CWebAuthHelper@DataModel@SystemSettings@@QEAA@XZ @ 0x1800208DC
 * Callers:
 *     _ThemeAppModelWrapper::ValidateRegistry_::_1_::dtor$9 @ 0x18023615D (_ThemeAppModelWrapper--ValidateRegistry_--_1_--dtor$9.c)
 *     _SystemSettings::PenSettings::GetLaunchableAppInfo_::_1_::dtor$2 @ 0x1802361E7 (_SystemSettings--PenSettings--GetLaunchableAppInfo_--_1_--dtor$2.c)
 *     _ThemeAppModelWrapper::UninstallTheme_::_1_::dtor$1 @ 0x1802374C7 (_ThemeAppModelWrapper--UninstallTheme_--_1_--dtor$1.c)
 *     _SystemSettings::StorageSenseHandlers::CAppPackageList::_InsertApp_::_1_::dtor$0 @ 0x1802375C3 (_SystemSettings--StorageSenseHandlers--CAppPackageList--_InsertApp_--_1_--dtor$0.c)
 *     _SystemSettings::RadialControllerSettings::InitializeCustomToolWithDefaults_::_1_::dtor$0 @ 0x180238D88 (_SystemSettings--RadialControllerSettings--InitializeCustomToolWithDefaults_--_1_--dtor$0.c)
 *     _SystemSettings::PenSettings::GetLaunchableAppInfo_::_1_::dtor$0 @ 0x180239254 (_SystemSettings--PenSettings--GetLaunchableAppInfo_--_1_--dtor$0.c)
 *     _SystemSettings::RadialControllerSettings::CustomActionUtilities::GetCustomActionItem_FromModifierKeyList_::_1_::dtor$0 @ 0x18023B44B (_SystemSettings--RadialControllerSettings--CustomActionUtilities--GetCustomActionItem_FromModifi.c)
 *     _SystemSettings::DataModel::CHighContrast::GetValue_::_1_::dtor$1 @ 0x18023B4CF (_SystemSettings--DataModel--CHighContrast--GetValue_--_1_--dtor$1.c)
 *     _ThemeAppModelWrapper::InstallThemePackFromExtension_::_1_::dtor$11 @ 0x18023B5EA (_ThemeAppModelWrapper--InstallThemePackFromExtension_--_1_--dtor$11.c)
 *     _SystemSettings::RadialControllerSettings::CustomActionUtilities::GetCustomActionItem_FromBaseKeyList_::_1_::dtor$0 @ 0x18023BF0C (_SystemSettings--RadialControllerSettings--CustomActionUtilities--GetCustomActionItem_FromBaseKe.c)
 *     _ThemeAppModelWrapper::InstallThemePackFromExtension_::_1_::dtor$7 @ 0x18023C9FC (_ThemeAppModelWrapper--InstallThemePackFromExtension_--_1_--dtor$7.c)
 *     _SystemSettings::StorageSenseHandlers::CAppTileData::GetNamedValue_::_1_::dtor$1 @ 0x18023CA0E (_SystemSettings--StorageSenseHandlers--CAppTileData--GetNamedValue_--_1_--dtor$1.c)
 *     _CImageWithHistorySetting::UpdateHistory_::_1_::dtor$7 @ 0x18023CA6E (_CImageWithHistorySetting--UpdateHistory_--_1_--dtor$7.c)
 *     _ThemeAppModelWrapper::GetPublicFolderForTheme_::_1_::dtor$6 @ 0x18023CA92 (_ThemeAppModelWrapper--GetPublicFolderForTheme_--_1_--dtor$6.c)
 *     _SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::DoWebAuth_::_1_::dtor$5 @ 0x18023F86C (_SystemSettings--WorkplaceHandlers--CorpDeviceEmailDialog--DoWebAuth_--_1_--dtor$5.c)
 *     _SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::SetProperty_::_1_::dtor$4 @ 0x180240C8D (_SystemSettings--WorkplaceHandlers--CorpDeviceEmailDialog--SetProperty_--_1_--dtor$4.c)
 *     _SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::DoWebAuth_::_1_::dtor$9 @ 0x1802458F9 (_SystemSettings--WorkplaceHandlers--CorpDeviceEmailDialog--DoWebAuth_--_1_--dtor$9.c)
 *     _SystemSettings::DataModel::CRadioInstanceListBase::GetRadioInstanceIndex_::_1_::dtor$2 @ 0x180246694 (_SystemSettings--DataModel--CRadioInstanceListBase--GetRadioInstanceIndex_--_1_--dtor$2.c)
 *     _SystemSettings::RadialControllerSettings::CCustomAppToolCollection::CCustomAppToolCollection_::_1_::dtor$2 @ 0x180247D76 (_SystemSettings--RadialControllerSettings--CCustomAppToolCollection--CCustomAppTool_ea_180247D76.c)
 *     _SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolList::CDevicesRadialControllerGlobalToolList_::_1_::dtor$2 @ 0x180247DF2 (_SystemSettings--RadialControllerSettings--CDevicesRadialControllerGlobalToolList--_ea_180247DF2.c)
 *     _SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::CDevicesRadialControllerGlobalToolSlot_::_1_::dtor$1 @ 0x180247E2F (_SystemSettings--RadialControllerSettings--CDevicesRadialControllerGlobalToolSlot--_ea_180247E2F.c)
 *     _SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry::CCustomAppToolCollectionEntry_::_1_::dtor$1 @ 0x180249526 (_SystemSettings--RadialControllerSettings--CCustomAppToolCollectionEntry--CCustomAp_ea_180249526.c)
 *     _ThemeAppModelWrapper::CreateThemeAppxMapping_::_1_::dtor$1 @ 0x18024C394 (_ThemeAppModelWrapper--CreateThemeAppxMapping_--_1_--dtor$1.c)
 *     _ThemeAppModelWrapper::ValidateRegistry_::_1_::dtor$7 @ 0x18024C6B5 (_ThemeAppModelWrapper--ValidateRegistry_--_1_--dtor$7.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CWebAuthHelper::~CWebAuthHelper(HSTRING *this)
{
  WindowsDeleteString(*this);
  *this = 0LL;
}
