/*
 * XREFs of ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180214EE0
 * Callers:
 *     _OOPContextMenuWrapper::StoreHBITMAPsCreatedDuringRemoteCalls_::_1_::catch$4 @ 0x1801178AF (_OOPContextMenuWrapper--StoreHBITMAPsCreatedDuringRemoteCalls_--_1_--catch$4.c)
 *     _IsPublisherSignatureValidForType_::_1_::catch$38 @ 0x18011B575 (_IsPublisherSignatureValidForType_--_1_--catch$38.c)
 *     _StateRepoHelpers::CreateStateRepoProgidArray_::_1_::catch$13 @ 0x180150CFE (_StateRepoHelpers--CreateStateRepoProgidArray_--_1_--catch$13.c)
 *     _GetPidlsFromTaskbarLayout_::_1_::catch$64 @ 0x180152EFE (_GetPidlsFromTaskbarLayout_--_1_--catch$64.c)
 *     _StateRepoHelpers::CreateStateRepositoryQuerySource_::_1_::catch$1 @ 0x180212122 (_StateRepoHelpers--CreateStateRepositoryQuerySource_--_1_--catch$1.c)
 *     _StateRepoHelpers::GetQueryAssociationBrokerService_::_1_::catch$2 @ 0x180212BF8 (_StateRepoHelpers--GetQueryAssociationBrokerService_--_1_--catch$2.c)
 *     _ResolveHostShellExecute_::_1_::catch$42 @ 0x180214E40 (_ResolveHostShellExecute_--_1_--catch$42.c)
 *     _IsRemovableDevicePathHelper_::_1_::catch$10 @ 0x180258D4C (_IsRemovableDevicePathHelper_--_1_--catch$10.c)
 *     _CApplicationAssociationRegistration::ClearUserAssociations_::_1_::catch$14 @ 0x1802F6E38 (_CApplicationAssociationRegistration--ClearUserAssociations_--_1_--catch$14.c)
 *     _CApplicationAssociationRegistration::[IApplicationAssociationRegistration]::SetAppAsDefault_::_1_::catch$44 @ 0x1802F8F1B (_CApplicationAssociationRegistration--[IApplicationAssociationRegistration]--SetAppAsDefault_--_.c)
 *     _CDefaultAssociationsProfileHandler::_ExpandFilePathAndApply_::_1_::catch$10 @ 0x180467A14 (_CDefaultAssociationsProfileHandler--_ExpandFilePathAndApply_--_1_--catch$10.c)
 *     _CDefaultAssociationsProfileHandler::_ExpandFilePathAndReapply_::_1_::catch$11 @ 0x180467C70 (_CDefaultAssociationsProfileHandler--_ExpandFilePathAndReapply_--_1_--catch$11.c)
 *     _CAutoDestItemsList::v_AddItemToDestItemCollection_::_1_::catch$2 @ 0x18049BD70 (_CAutoDestItemsList--v_AddItemToDestItemCollection_--_1_--catch$2.c)
 *     _SetDescriptionAndOpensWithBtn_::_1_::catch$0 @ 0x180507EC1 (_SetDescriptionAndOpensWithBtn_--_1_--catch$0.c)
 *     _CAutoDestItemsList::GetItemByIndex_::_1_::catch$0 @ 0x180542B2B (_CAutoDestItemsList--GetItemByIndex_--_1_--catch$0.c)
 *     _CreateAndInitializeNewMenu_::_1_::catch$8 @ 0x18054762B (_CreateAndInitializeNewMenu_--_1_--catch$8.c)
 *     _IconLayoutEngine::UpdateSpotlightIconPosition_::_1_::catch$33 @ 0x18060564F (_IconLayoutEngine--UpdateSpotlightIconPosition_--_1_--catch$33.c)
 * Callees:
 *     ??$ReportFailure_CaughtException@$00@details@wil@@YAJPEAXIPEBD110W4SupportedExceptions@1@@Z @ 0x1801EC6F0 (--$ReportFailure_CaughtException@$00@details@wil@@YAJPEAXIPEBD110W4SupportedExceptions@1@@Z.c)
 */

__int64 __fastcall wil::details::in1diag3::Return_CaughtException(
        wil::details::in1diag3 *this,
        void *a2,
        int a3,
        const char *a4)
{
  return wil::details::ReportFailure_CaughtException<1>((int)this, (int)a2, a3);
}
