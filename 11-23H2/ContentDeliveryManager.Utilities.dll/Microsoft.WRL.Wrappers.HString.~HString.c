/*
 * XREFs of ??1HString@Wrappers@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     __lambda_12e028b79b04ba515e9d372c1a557575_::operator()_::_1_::dtor$1
 *     __lambda_201f500c0b3e8aa9f89acabd232435e5_::operator()_::_1_::dtor$4
 *     __lambda_7779f375762769ec339d0b17f2cf373b_::operator()_::_1_::dtor$0
 *     __lambda_9bf169d33d4e1f2aada1302272b1c7f2_::operator()_::_1_::dtor$0
 *     _ContentManagement::AppManager::ConvertFromStoreRecords_::_1_::dtor$2
 *     _ContentManagement::IdentityManager::TryGetSecondaryMSATicketAsync_::_1_::dtor$0
 *     _CopyFaviconToEdge_::_1_::dtor$4
 *     _CreativeFramework::Actions::AddTileToCollectionService::GetHashedTileAlias_::_1_::dtor$9
 *     _CreativeFramework::Actions::AddTileToCollectionService::RemoveTileFromCollection_::_1_::dtor$0
 *     _CreativeFramework::Actions::InstallAppByStoreId_::_1_::dtor$3
 *     _CreativeFramework::Actions::PinnedWebsiteManager::CreateLaunchArgumentsFromUrl_::_1_::dtor$0
 *     _CreativeFramework::Actions::SwapStartTileService::EnumerateAliasMap_::_1_::dtor$4
 *     _CreativeFramework::TargetedContentLayoutHelpers::LayoutResolver::FindLayout_::_1_::dtor$4
 *     _CreativeFramework::TargetedContentLayoutHelpers::LayoutResolver::LayoutResolver_::_1_::dtor$0
 *     _CreativeFramework::TargetedContentLayoutHelpers::LayoutResolver::LayoutResolver_::_1_::dtor$1
 *     _CreativeFramework::TargetedContentLayoutHelpers::TargetedContentLayoutXmlUtilities::EnumerateTargetedContentNodes_::_1_::dtor$1
 *     _CreativeFramework::TargetedContentLayoutHelpers::TargetedContentLayoutXmlUtilities::GetNodeTileId_::_1_::dtor$2
 *     _StartDocked::Internal::GetUdkTileIdFromUnifiedTileIdentifier_::_1_::dtor$1
 *     _Windows::Services::TargetedContent::Internal::CreateTriggerKey_::_1_::dtor$2
 *     _Windows::Services::TargetedContent::Internal::CreateTriggerKey_::_1_::dtor$5
 *     _Windows::Services::TargetedContent::Internal::CreateTriggerRegistrationFromSetting_::_1_::dtor$3
 *     _Windows::Services::TargetedContent::Internal::ExecuteActionOnTrigger__lambda_fc3a11eeb0da6e3c467e92bcd23893db____::_1_::dtor$4
 *     _Windows::Services::TargetedContent::Internal::ExecuteActionOnTrigger__lambda_fc3a11eeb0da6e3c467e92bcd23893db____::_1_::dtor$5
 *     _Windows::Services::TargetedContent::Internal::GetBase64StringFromBytes_::_1_::dtor$2
 *     _Windows::Services::TargetedContent::Internal::GetNameForTrigger_::_1_::dtor$0
 *     _Windows::Services::TargetedContent::Internal::GetTriggerStateTransitionsFromSetting_::_1_::dtor$0
 *     _Windows::Services::TargetedContent::Internal::SetTriggerRegistration_::_1_::dtor$9
 *     _Windows::Services::TargetedContent::Internal::SetTriggerState_::_1_::dtor$1
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::HString::~HString(HSTRING *this)
{
  WindowsDeleteString(*this);
  *this = 0LL;
}
