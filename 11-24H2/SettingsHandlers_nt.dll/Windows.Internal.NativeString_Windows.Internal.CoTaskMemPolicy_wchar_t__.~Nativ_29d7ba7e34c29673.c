/*
 * XREFs of ??1?$NativeString@V?$CoTaskMemPolicy@_W@Internal@Windows@@@Internal@Windows@@QEAA@XZ
 * Callers:
 *     _SystemSettings::CDPDataModel::MsaIdentityProvider::RequestAuthTicket_::_1_::dtor$15
 *     _SystemSettings::CDPDataModel::MsaIdentityProvider::RequestAuthTicket_::_1_::dtor$9
 *     _SystemSettings::ContinuumSetting::InstallConnectFOD::InstallConnectFOD_::_1_::dtor$1
 *     _SystemSettings::ContinuumSetting::InstallConnectFOD::InstallConnectFOD_::_1_::dtor$2
 *     _SystemSettings::ContinuumSetting::InstallConnectFOD::InstallConnectFOD_::_1_::dtor$3
 *     _SystemSettings::DataModel::CAutoplayKnownDevices::GetValue_::_1_::dtor$3
 *     _SystemSettings::DataModel::CFindMyPenLinkHandler::Invoke_::_1_::dtor$0
 *     _SystemSettings::DataModel::CFindMyPenLinkHandler::Invoke_::_1_::dtor$1
 *     _SystemSettings::DataModel::CFindMyPenLinkHandler::Invoke_::_1_::dtor$13
 *     _SystemSettings::DataModel::CLanguageInstalledInputMethodsCollectionSetting::CLanguageInstalledInputMethodsCollectionSetting_::_1_::dtor$1
 *     _SystemSettings::Input::CInputTouchPadRightClickZoneSize::CInputTouchPadRightClickZoneSize_::_1_::dtor$2
 *     _SystemSettings::PenSettings::CDevicesPenLearnAboutInkWorkspaceLink::Invoke_::_1_::dtor$0
 *     _SystemSettings::Personalization::CBackgroundSingleton::InitializeDefaultBackgroundWallpaperHistory_::_1_::dtor$4
 *     _SystemSettings::Personalization::CBackgroundSingleton::InitializeDefaultBackgroundWallpaperHistory_::_1_::dtor$7
 *     _SystemSettings::Personalization::CSlideshowIncludeCameraRoll::SetValue_::_1_::dtor$2
 *     _SystemSettings::Personalization::CSlideshowSourceManager::_SetAppName_::_1_::dtor$1
 *     _SystemSettings::Personalization::ThemeHelper::AddThemeToCollection_::_1_::dtor$11
 *     _SystemSettings::RadialControllerSettings::CustomActionUtilities::GetPossibleValues_::_1_::dtor$1
 *     _SystemSettings::StorageSenseHandlers::CAppInfo::GetAppId_::_1_::dtor$3
 *     _SystemSettings::StorageSenseHandlers::CAppInfo::GetName_::_1_::dtor$3
 *     _SystemSettings::StorageSenseHandlers::CAppInfo::GetPackageFullName_::_1_::dtor$3
 *     _SystemSettings::StorageSenseHandlers::CAppPackageList::Evaluate_::_1_::dtor$3
 *     _SystemSettings::WindowsDefender::DefenderProvider::GetProperty_::_1_::dtor$1
 *     _SystemSettings::WorkplaceHandlers::CEnrollmentProfileSetting::CEnrollmentProfileSetting_::_1_::dtor$1
 *     _SystemSettings::WorkplaceHandlers::CEnrollmentProfileSetting::CEnrollmentProfileSetting_::_1_::dtor$2
 *     _SystemSettings::WorkplaceHandlers::CEnrollmentProfileSetting::CEnrollmentProfileSetting_::_1_::dtor$3
 *     _SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::CorpDeviceEmailDialog_::_1_::dtor$1
 *     _SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::CorpDeviceEmailDialog_::_1_::dtor$2
 *     _SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::CorpDeviceEmailDialog_::_1_::dtor$3
 *     _SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::CorpDeviceEmailDialog_::_1_::dtor$4
 *     _SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::CorpDeviceEmailDialog_::_1_::dtor$5
 *     _SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::CorpDeviceEmailDialog_::_1_::dtor$6
 *     _SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::CorpDeviceEmailDialog_::_1_::dtor$7
 *     _SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::CorpDeviceEmailDialog_::_1_::dtor$8
 *     _SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::CorpDeviceEmailDialog_::_1_::dtor$9
 *     _SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::DoWebAuth_::_1_::dtor$10
 *     _ThemeAppModelWrapper::Initialize_::_1_::dtor$1
 *     _WindowsInternal::TextInputSettings::GetRegistryPathFromMethodId_::_1_::dtor$0
 * Callees:
 *     <none>
 */

void __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<wchar_t>>::~NativeString<Windows::Internal::CoTaskMemPolicy<wchar_t>>(
        void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    CoTaskMemFree(v2);
    *a1 = 0LL;
  }
  a1[1] = 0LL;
  a1[2] = 0LL;
}
