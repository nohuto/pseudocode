/*
 * XREFs of ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 * Callers:
 *     __lambda_81e0bf097adecc523a638eed3673b419_::operator()_::_1_::catch$59
 *     _CApplicationAssociationRegistration::[IApplicationAssociationRegistration]::SetAppAsDefault_::_1_::catch$19
 *     _CApplicationAssociationRegistration::ClearUserAssociations_::_1_::catch$11
 *     _CAutoDestItemsList::_AddItemToDestItemCollectionEx_::_1_::catch$1
 *     _CAutoDestItemsList::GetItemByIndex_::_1_::catch$0
 *     _CAutoDestItemsList::v_AddItemToDestItemCollection_::_1_::catch$4
 *     _CDefaultAssociationsProfileHandler::_ExpandFilePathAndReapply_::_1_::catch$8
 *     _CDVDropTarget::DragEnter_::_1_::catch$16
 *     _CEnumTask::FilterGraphItems_::_1_::catch$38
 *     _CEnumTask::RemoveCloudItems_::_1_::catch$5
 *     _CEnumTask::RemoveDuplicateItems_::_1_::catch$61
 *     _CFSTransfer::GetTransferResult_::_1_::catch$28
 *     _CFSTransfer::SetTransferResult_::_1_::catch$14
 *     _CreateAndInitializeNewMenu_::_1_::catch$8
 *     _CRecycleBinManager::_CacheRecentQueryDetails_::_1_::catch$9
 *     _CRecycleBinManager::_GetCachedRecentQueryDetails_::_1_::catch$18
 *     _FileExplorerSessionWatcher::RecordEventThroughSite_::_1_::catch$2
 *     _ForceRefreshGraphItems_::_1_::catch$0
 *     _GetAppUserModelId_::_1_::catch$6
 *     _GetPidlsFromTaskbarLayout_::_1_::catch$49
 *     _IconLayoutEngine::UpdateSpotlightIconPosition_::_1_::catch$33
 *     _IsPublisherSignatureValidForType_::_1_::catch$42
 *     _IsRemovableDevicePathHelper_::_1_::catch$11
 *     _LibraryQueryFolder::NotifyExecuteFailure_::_1_::catch$2
 *     _LibraryQueryFolder::TranslateIDs_::_1_::catch$20
 *     _OOPContextMenuWrapper::StoreHBITMAPsCreatedDuringRemoteCalls_::_1_::catch$4
 *     _PassThroughDropTarget::DragEnter_::_1_::catch$16
 *     _PassThroughDropTarget::DragOver_::_1_::catch$16
 *     _ResolveHostShellExecute_::_1_::catch$37
 *     _SetDescriptionAndOpensWithBtn_::_1_::catch$0
 *     _StateRepoHelpers::CreateStateRepoProgidArray_::_1_::catch$13
 *     _StateRepoHelpers::CreateStateRepositoryQuerySource_::_1_::catch$1
 *     _StateRepoHelpers::GetQueryAssociationBrokerService_::_1_::catch$2
 * Callees:
 *     ??$ReportFailure_CaughtException@$00@details@wil@@YAJPEAXIPEBD110W4SupportedExceptions@1@@Z
 */

__int64 __fastcall wil::details::in1diag3::Return_CaughtException(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  int v5; // [rsp+20h] [rbp-28h]
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  return wil::details::ReportFailure_CaughtException<1>((__int64)this, (int)a2, a3, (__int64)a4, v5, retaddr);
}
