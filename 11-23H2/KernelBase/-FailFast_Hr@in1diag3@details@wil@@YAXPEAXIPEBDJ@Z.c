/*
 * XREFs of ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A3DC
 * Callers:
 *     DeleteStateContainer @ 0x180003DB0 (DeleteStateContainer.c)
 *     EnumerateStateAtomValues @ 0x180013460 (EnumerateStateAtomValues.c)
 *     GetStateFolder @ 0x180016DE0 (GetStateFolder.c)
 *     GetSystemAppDataKey @ 0x180017180 (GetSystemAppDataKey.c)
 *     GetSerializedAtomBytes @ 0x180017220 (GetSerializedAtomBytes.c)
 *     WriteStateContainerValue @ 0x180017350 (WriteStateContainerValue.c)
 *     WriteStateAtomValue @ 0x1800174B0 (WriteStateAtomValue.c)
 *     EnumerateStateContainerItems @ 0x1800179F0 (EnumerateStateContainerItems.c)
 *     OpenStateAtom @ 0x180017DD0 (OpenStateAtom.c)
 *     CreateStateContainer @ 0x180018920 (CreateStateContainer.c)
 *     ReadStateContainerValue @ 0x180018C90 (ReadStateContainerValue.c)
 *     QueryStateContainerItemInfo @ 0x180018D60 (QueryStateContainerItemInfo.c)
 *     QueryStateAtomValueInfo @ 0x180019090 (QueryStateAtomValueInfo.c)
 *     ReadStateAtomValue @ 0x180019200 (ReadStateAtomValue.c)
 *     CreateStateSubcontainer @ 0x180019A90 (CreateStateSubcontainer.c)
 *     DeleteStateAtomValue @ 0x18001ACD0 (DeleteStateAtomValue.c)
 *     OpenStateExplicit @ 0x18001B780 (OpenStateExplicit.c)
 *     DeleteStateContainerValue @ 0x18005ED90 (DeleteStateContainerValue.c)
 *     DuplicateStateContainerHandle @ 0x180067DD0 (DuplicateStateContainerHandle.c)
 *     OpenState @ 0x18006E220 (OpenState.c)
 *     GetAppDataFolder @ 0x18006E9E0 (GetAppDataFolder.c)
 *     GetSystemAppDataFolder @ 0x18006EB00 (GetSystemAppDataFolder.c)
 *     GetSecureSystemAppDataFolder @ 0x18006ED80 (GetSecureSystemAppDataFolder.c)
 *     CreateStateChangeNotification @ 0x18006F620 (CreateStateChangeNotification.c)
 *     GetStateRootFolder @ 0x18007C230 (GetStateRootFolder.c)
 *     GetPublisherRootFolder @ 0x180080520 (GetPublisherRootFolder.c)
 *     OpenStateExplicitForUserSid @ 0x180081780 (OpenStateExplicitForUserSid.c)
 *     GetStateRootFolderBase @ 0x180082410 (GetStateRootFolderBase.c)
 *     OpenStateExplicitForUserSidString @ 0x180083B60 (OpenStateExplicitForUserSidString.c)
 *     SubscribeStateChangeNotification @ 0x180084C30 (SubscribeStateChangeNotification.c)
 *     UnsubscribeStateChangeNotification @ 0x180089A00 (UnsubscribeStateChangeNotification.c)
 *     RegisterStateChangeNotification @ 0x1800A6F70 (RegisterStateChangeNotification.c)
 *     RegisterStateLock @ 0x1800A8F90 (RegisterStateLock.c)
 *     UnregisterStateLock @ 0x1800A90A0 (UnregisterStateLock.c)
 *     CloseStateLock @ 0x1800A9130 (CloseStateLock.c)
 *     CreateStateLock @ 0x1800A91D0 (CreateStateLock.c)
 *     AcquireStateLock @ 0x1800A9450 (AcquireStateLock.c)
 *     GetHivePath @ 0x1800A9D10 (GetHivePath.c)
 *     UnregisterStateChangeNotification @ 0x1800A9F30 (UnregisterStateChangeNotification.c)
 *     CheckIfStateChangeNotificationExists @ 0x1800AB270 (CheckIfStateChangeNotificationExists.c)
 *     ??$_Emplace_reallocate@UTestIdentifier@details@tip2@@@?$vector@UTestIdentifier@details@tip2@@U?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@std@@QEAAPEAUTestIdentifier@details@tip2@@QEAU234@$$QEAU234@@Z @ 0x1800CF114 (--$_Emplace_reallocate@UTestIdentifier@details@tip2@@@-$vector@UTestIdentifier@details@tip2@@U-$.c)
 *     ??$_Emplace_reallocate@UTestIdentifierAndProps@details@tip2@@@?$vector@UTestIdentifierAndProps@details@tip2@@U?$allocator@UTestIdentifierAndProps@details@tip2@@@details_abi@3@@std@@QEAAPEAUTestIdentifierAndProps@details@tip2@@QEAU234@$$QEAU234@@Z @ 0x1800CF270 (--$_Emplace_reallocate@UTestIdentifierAndProps@details@tip2@@@-$vector@UTestIdentifierAndProps@d.c)
 *     ??0PersistedRegistryKeyPath@details@tip2@@QEAA@PEBG@Z @ 0x1800D1278 (--0PersistedRegistryKeyPath@details@tip2@@QEAA@PEBG@Z.c)
 *     ?Delete@TipRegistryStorage@details@tip2@@QEAAXIU_GUID@@@Z @ 0x1800D2458 (-Delete@TipRegistryStorage@details@tip2@@QEAAXIU_GUID@@@Z.c)
 *     ?OpenTestCaseKey@TipRegistryStorage@details@tip2@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@I@Z @ 0x1800D8028 (-OpenTestCaseKey@TipRegistryStorage@details@tip2@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$res.c)
 *     ?OpenTestKey@TipRegistryStorage@details@tip2@@AEAA?AVkey_cache@123@IU_GUID@@W4OpenMode@123@@Z @ 0x1800D80E8 (-OpenTestKey@TipRegistryStorage@details@tip2@@AEAA-AVkey_cache@123@IU_GUID@@W4OpenMode@123@@Z.c)
 *     ?allocate@?$allocator@G@details_abi@tip2@@QEAAPEAG_K@Z @ 0x1800DDE6C (-allocate@-$allocator@G@details_abi@tip2@@QEAAPEAG_K@Z.c)
 *     ?allocate@?$allocator@I@details_abi@tip2@@QEAAPEAI_K@Z @ 0x1800DDEB8 (-allocate@-$allocator@I@details_abi@tip2@@QEAAPEAI_K@Z.c)
 *     ?allocate@?$allocator@UAggregateReport@tip2@@@details_abi@tip2@@QEAAPEAUAggregateReport@3@_K@Z @ 0x1800DDF08 (-allocate@-$allocator@UAggregateReport@tip2@@@details_abi@tip2@@QEAAPEAUAggregateReport@3@_K@Z.c)
 *     ?RtlAllocateFastFailOnErr@details_abi@tip2@@YAPEAX_K@Z @ 0x1800DFEFC (-RtlAllocateFastFailOnErr@details_abi@tip2@@YAPEAX_K@Z.c)
 *     CommitStateAtom @ 0x18014A430 (CommitStateAtom.c)
 *     GetPublisherCacheFolder @ 0x18014A5B0 (GetPublisherCacheFolder.c)
 *     GetRoamingLastObservedChangeTime @ 0x18014A690 (GetRoamingLastObservedChangeTime.c)
 *     GetSharedLocalFolder @ 0x18014A740 (GetSharedLocalFolder.c)
 *     GetStateSettingsFolder @ 0x18014A8A0 (GetStateSettingsFolder.c)
 *     GetStateVersion @ 0x18014A970 (GetStateVersion.c)
 *     OverrideRoamingDataModificationTimesInRange @ 0x18014AA60 (OverrideRoamingDataModificationTimesInRange.c)
 *     PublishStateChangeNotification @ 0x18014AB30 (PublishStateChangeNotification.c)
 *     ResetState @ 0x18014ABD0 (ResetState.c)
 *     SetRoamingLastObservedChangeTime @ 0x18014ACF0 (SetRoamingLastObservedChangeTime.c)
 *     SetStateVersion @ 0x18014ADC0 (SetStateVersion.c)
 * Callees:
 *     ??$ReportFailure_Hr@$02@details@wil@@YAXPEAXIPEBD110J@Z @ 0x18012F8A0 (--$ReportFailure_Hr@$02@details@wil@@YAXPEAXIPEBD110J@Z.c)
 */

void __fastcall __noreturn wil::details::in1diag3::FailFast_Hr(
        wil::details::in1diag3 *this,
        __int64 a2,
        __int64 a3,
        const char *a4,
        int a5)
{
  int v5; // [rsp+20h] [rbp-28h]
  wil::details *v6; // [rsp+30h] [rbp-18h]
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  LODWORD(v6) = (_DWORD)a4;
  wil::details::ReportFailure_Hr<3>((__int64)this, a2, a3, (__int64)a4, v5, retaddr, v6);
}
