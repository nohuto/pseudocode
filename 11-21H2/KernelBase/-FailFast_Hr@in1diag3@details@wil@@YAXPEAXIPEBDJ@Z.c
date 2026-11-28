/*
 * XREFs of ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18011879C
 * Callers:
 *     GetSystemAppDataFolder @ 0x1800012B0 (GetSystemAppDataFolder.c)
 *     GetSecureSystemAppDataFolder @ 0x1800013D0 (GetSecureSystemAppDataFolder.c)
 *     ?Delete@TipRegistryStorage@details@tip@@QEAAXIU_GUID@@@Z @ 0x180002DC4 (-Delete@TipRegistryStorage@details@tip@@QEAAXIU_GUID@@@Z.c)
 *     ?OpenTestKey@TipRegistryStorage@details@tip@@AEAA?AVkey_cache@123@IU_GUID@@W4OpenMode@123@@Z @ 0x1800034AC (-OpenTestKey@TipRegistryStorage@details@tip@@AEAA-AVkey_cache@123@IU_GUID@@W4OpenMode@123@@Z.c)
 *     GetAppDataFolder @ 0x180003E10 (GetAppDataFolder.c)
 *     DeleteStateContainer @ 0x180004D00 (DeleteStateContainer.c)
 *     GetPublisherRootFolder @ 0x180005380 (GetPublisherRootFolder.c)
 *     OpenState @ 0x180007840 (OpenState.c)
 *     CreateStateChangeNotification @ 0x180009950 (CreateStateChangeNotification.c)
 *     GetSharedLocalFolder @ 0x18000A050 (GetSharedLocalFolder.c)
 *     GetStateRootFolder @ 0x18000A210 (GetStateRootFolder.c)
 *     GetSystemAppDataKey @ 0x18000B400 (GetSystemAppDataKey.c)
 *     DeleteStateAtomValue @ 0x18000B7C0 (DeleteStateAtomValue.c)
 *     GetSerializedAtomBytes @ 0x18000BA90 (GetSerializedAtomBytes.c)
 *     WriteStateContainerValue @ 0x18000C0A0 (WriteStateContainerValue.c)
 *     WriteStateAtomValue @ 0x18000C200 (WriteStateAtomValue.c)
 *     GetStateFolder @ 0x18000C760 (GetStateFolder.c)
 *     OpenStateAtom @ 0x18000CAB0 (OpenStateAtom.c)
 *     EnumerateStateContainerItems @ 0x18000CBF0 (EnumerateStateContainerItems.c)
 *     QueryStateAtomValueInfo @ 0x18000D880 (QueryStateAtomValueInfo.c)
 *     CreateStateContainer @ 0x18000D9F0 (CreateStateContainer.c)
 *     ReadStateAtomValue @ 0x18000DCC0 (ReadStateAtomValue.c)
 *     ReadStateContainerValue @ 0x18000DF40 (ReadStateContainerValue.c)
 *     QueryStateContainerItemInfo @ 0x18000E0F0 (QueryStateContainerItemInfo.c)
 *     CreateStateSubcontainer @ 0x18000EE10 (CreateStateSubcontainer.c)
 *     EnumerateStateAtomValues @ 0x180014390 (EnumerateStateAtomValues.c)
 *     OpenStateExplicitForUserSid @ 0x1800192A0 (OpenStateExplicitForUserSid.c)
 *     OpenStateExplicit @ 0x18001AB40 (OpenStateExplicit.c)
 *     ?OpenTestCaseKey@TipRegistryStorage@details@tip@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@I@Z @ 0x18002ADA8 (-OpenTestCaseKey@TipRegistryStorage@details@tip@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$reso.c)
 *     ?RtlAllocateFastFailOnErr@details_abi@tip@@YAPEAX_K@Z @ 0x180034F64 (-RtlAllocateFastFailOnErr@details_abi@tip@@YAPEAX_K@Z.c)
 *     ??0TipRegistryStorage@details@tip@@QEAA@XZ @ 0x180034F9C (--0TipRegistryStorage@details@tip@@QEAA@XZ.c)
 *     ?_get_root_key@TipRegistryAggregateResultsStorage@details@tip@@CA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x180060EF4 (-_get_root_key@TipRegistryAggregateResultsStorage@details@tip@@CA-AV-$unique_any_t@V-$unique_sto.c)
 *     ?allocate@?$allocator@UAggregateReport@details@tip@@@details_abi@tip@@QEAAPEAUAggregateReport@details@3@_K@Z @ 0x180061280 (-allocate@-$allocator@UAggregateReport@details@tip@@@details_abi@tip@@QEAAPEAUAggregateReport@de.c)
 *     DeleteStateContainerValue @ 0x18006B6A0 (DeleteStateContainerValue.c)
 *     SubscribeStateChangeNotification @ 0x18007F9E0 (SubscribeStateChangeNotification.c)
 *     OpenStateExplicitForUserSidString @ 0x1800818C0 (OpenStateExplicitForUserSidString.c)
 *     UnsubscribeStateChangeNotification @ 0x180083D40 (UnsubscribeStateChangeNotification.c)
 *     ?allocate@?$allocator@I@details_abi@tip@@QEAAPEAI_K@Z @ 0x1800845E8 (-allocate@-$allocator@I@details_abi@tip@@QEAAPEAI_K@Z.c)
 *     GetStateRootFolderBase @ 0x180084D10 (GetStateRootFolderBase.c)
 *     DuplicateStateContainerHandle @ 0x180090CB0 (DuplicateStateContainerHandle.c)
 *     AcquireStateLock @ 0x1801187F0 (AcquireStateLock.c)
 *     CheckIfStateChangeNotificationExists @ 0x1801188F0 (CheckIfStateChangeNotificationExists.c)
 *     CloseStateLock @ 0x1801189E0 (CloseStateLock.c)
 *     CommitStateAtom @ 0x180118AC0 (CommitStateAtom.c)
 *     CreateStateLock @ 0x180118C30 (CreateStateLock.c)
 *     GetHivePath @ 0x180118D00 (GetHivePath.c)
 *     GetPublisherCacheFolder @ 0x180118DE0 (GetPublisherCacheFolder.c)
 *     GetRoamingLastObservedChangeTime @ 0x180118EC0 (GetRoamingLastObservedChangeTime.c)
 *     GetStateSettingsFolder @ 0x180119000 (GetStateSettingsFolder.c)
 *     GetStateVersion @ 0x1801190D0 (GetStateVersion.c)
 *     OverrideRoamingDataModificationTimesInRange @ 0x1801191E0 (OverrideRoamingDataModificationTimesInRange.c)
 *     PublishStateChangeNotification @ 0x1801192B0 (PublishStateChangeNotification.c)
 *     RegisterStateChangeNotification @ 0x180119350 (RegisterStateChangeNotification.c)
 *     RegisterStateLock @ 0x180119440 (RegisterStateLock.c)
 *     ResetState @ 0x1801195C0 (ResetState.c)
 *     SetRoamingLastObservedChangeTime @ 0x180119700 (SetRoamingLastObservedChangeTime.c)
 *     SetStateVersion @ 0x1801197F0 (SetStateVersion.c)
 *     UnregisterStateChangeNotification @ 0x1801198A0 (UnregisterStateChangeNotification.c)
 *     UnregisterStateLock @ 0x180119980 (UnregisterStateLock.c)
 *     ??$_Emplace_reallocate@UTestIdentifier@details@tip@@@?$vector@UTestIdentifier@details@tip@@U?$allocator@UTestIdentifier@details@tip@@@details_abi@3@@std@@QEAAPEAUTestIdentifier@details@tip@@QEAU234@$$QEAU234@@Z @ 0x18013E960 (--$_Emplace_reallocate@UTestIdentifier@details@tip@@@-$vector@UTestIdentifier@details@tip@@U-$al.c)
 *     ??$_Emplace_reallocate@UTestIdentifierAndProps@details@tip@@@?$vector@UTestIdentifierAndProps@details@tip@@U?$allocator@UTestIdentifierAndProps@details@tip@@@details_abi@3@@std@@QEAAPEAUTestIdentifierAndProps@details@tip@@QEAU234@$$QEAU234@@Z @ 0x18013EAB0 (--$_Emplace_reallocate@UTestIdentifierAndProps@details@tip@@@-$vector@UTestIdentifierAndProps@de.c)
 *     ?allocate@?$allocator@G@details_abi@tip@@QEAAPEAG_K@Z @ 0x180140F1C (-allocate@-$allocator@G@details_abi@tip@@QEAAPEAG_K@Z.c)
 * Callees:
 *     ??$ReportFailure_Hr@$02@details@wil@@YAXPEAXIPEBD110J@Z @ 0x18010098C (--$ReportFailure_Hr@$02@details@wil@@YAXPEAXIPEBD110J@Z.c)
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
