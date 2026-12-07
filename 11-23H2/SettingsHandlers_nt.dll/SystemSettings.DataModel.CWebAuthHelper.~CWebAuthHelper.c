/*
 * XREFs of ??1CWebAuthHelper@DataModel@SystemSettings@@QEAA@XZ
 * Callers:
 *     _SystemSettings::DataModel::CHighContrastHelper::GetHighContrastList_::_1_::dtor$4
 *     _SystemSettings::DataModel::CNarratorVoicesSingleton::RetrieveDefaultVoiceInternal_::_1_::dtor$2
 *     _SystemSettings::DataModel::CWebAuthHelper::GetResponseTokenValue_::_1_::dtor$1
 *     _SystemSettings::PenSettings::GetLaunchableAppInfo_::_1_::dtor$0
 *     _SystemSettings::PenSettings::GetLaunchableAppInfo_::_1_::dtor$2
 *     _SystemSettings::Personalization::BackgroundChooseFit::SetValue_::_1_::dtor$0
 *     _SystemSettings::Personalization::BackgroundCustomColors::GetProperty_::_1_::dtor$1
 *     _SystemSettings::Personalization::LockScreenStatusApp::LockScreenStatusApp_::_1_::dtor$1
 *     _SystemSettings::Personalization::LockScreenStatusApp::LockScreenStatusApp_::_1_::dtor$2
 *     _SystemSettings::Personalization::LockScreenStatusApp::LockScreenStatusApp_::_1_::dtor$3
 *     _SystemSettings::Personalization::ThemeHelper::AddThemeToCollection_::_1_::dtor$6
 *     _SystemSettings::Personalization::ThemeHelper::AddThemeToCollection_::_1_::dtor$7
 *     _SystemSettings::Personalization::ThemePreviewItemList::GetSettingsCollection_::_1_::dtor$5
 *     _SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry::CCustomAppToolCollectionEntry_::_1_::dtor$1
 *     _SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry::GetActionSummary_::_1_::dtor$0
 *     _SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool::CDevicesRadialControllerCustomTool_::_1_::dtor$1
 *     _SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolList::CDevicesRadialControllerGlobalToolList_::_1_::dtor$3
 *     _SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::CDevicesRadialControllerGlobalToolSlot_::_1_::dtor$1
 *     _SystemSettings::RadialControllerSettings::CustomActionUtilities::GetCustomActionItem_FromBaseKeyList_::_1_::dtor$0
 *     _SystemSettings::StorageSenseHandlers::CAppInfo::GetLogoPath_::_1_::dtor$7
 *     _SystemSettings::StorageSenseHandlers::CAppPackageList::Evaluate_::_1_::dtor$0
 *     _SystemSettings::StorageSenseHandlers::CPackageInfo::GetName_::_1_::dtor$1
 *     _SystemSettings::WorkplaceHandlers::CAccountEnthusiast::GetProperty_::_1_::dtor$4
 *     _SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::DoWebAuth_::_1_::dtor$9
 *     _ThemeAppModelWrapper::CreateThemeAppxMapping_::_1_::dtor$1
 *     _ThemeAppModelWrapper::FlagThemeInRegistry_::_1_::dtor$0
 *     _ThemeAppModelWrapper::GetPublicFolderForTheme_::_1_::dtor$7
 *     _ThemeAppModelWrapper::GetThemePackFromExtension_::_1_::dtor$6
 *     _ThemeAppModelWrapper::UninstallTheme_::_1_::dtor$1
 *     _ThemeAppModelWrapper::ValidateRegistry_::_1_::dtor$7
 *     _ThemeAppModelWrapper::ValidateRegistry_::_1_::dtor$9
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CWebAuthHelper::~CWebAuthHelper(HSTRING *this)
{
  WindowsDeleteString(*this);
  *this = 0LL;
}
