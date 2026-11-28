/*
 * XREFs of sub_1800183EC @ 0x1800183EC
 * Callers:
 *     DeleteStateContainer @ 0x180003DB0 (DeleteStateContainer.c)
 *     SharedLocalIsEnabled @ 0x180004780 (SharedLocalIsEnabled.c)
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
 *     CloseStateContainer @ 0x180032D20 (CloseStateContainer.c)
 *     DeleteStateContainerValue @ 0x18005EEA0 (DeleteStateContainerValue.c)
 *     QueryStateContainerCreatedNew @ 0x1800694E0 (QueryStateContainerCreatedNew.c)
 *     OpenState @ 0x18006E330 (OpenState.c)
 *     GetAppDataFolder @ 0x18006EAF0 (GetAppDataFolder.c)
 *     GetSystemAppDataFolder @ 0x18006EC10 (GetSystemAppDataFolder.c)
 *     GetSecureSystemAppDataFolder @ 0x18006EE90 (GetSecureSystemAppDataFolder.c)
 *     CreateStateChangeNotification @ 0x18006F730 (CreateStateChangeNotification.c)
 *     CloseStateAtom @ 0x1800701B0 (CloseStateAtom.c)
 *     CloseState @ 0x180076BD0 (CloseState.c)
 *     CreateStateAtom @ 0x18007B0D0 (CreateStateAtom.c)
 *     GetStateRootFolder @ 0x18007C340 (GetStateRootFolder.c)
 *     GetPublisherRootFolder @ 0x180080630 (GetPublisherRootFolder.c)
 *     OpenStateExplicitForUserSid @ 0x180081890 (OpenStateExplicitForUserSid.c)
 *     GetStateRootFolderBase @ 0x180082520 (GetStateRootFolderBase.c)
 *     OpenStateExplicitForUserSidString @ 0x180083C70 (OpenStateExplicitForUserSidString.c)
 *     SubscribeStateChangeNotification @ 0x180084D40 (SubscribeStateChangeNotification.c)
 *     CloseStateChangeNotification @ 0x180089710 (CloseStateChangeNotification.c)
 *     sub_180089778 @ 0x180089778 (sub_180089778.c)
 *     UnsubscribeStateChangeNotification @ 0x180089B10 (UnsubscribeStateChangeNotification.c)
 *     RegisterStateChangeNotification @ 0x1800A7080 (RegisterStateChangeNotification.c)
 *     RegisterStateLock @ 0x1800A90A0 (RegisterStateLock.c)
 *     UnregisterStateLock @ 0x1800A91B0 (UnregisterStateLock.c)
 *     CloseStateLock @ 0x1800A9240 (CloseStateLock.c)
 *     CreateStateLock @ 0x1800A92E0 (CreateStateLock.c)
 *     AcquireStateLock @ 0x1800A9560 (AcquireStateLock.c)
 *     GetHivePath @ 0x1800A9E20 (GetHivePath.c)
 *     UnregisterStateChangeNotification @ 0x1800AA040 (UnregisterStateChangeNotification.c)
 *     CheckIfStateChangeNotificationExists @ 0x1800AB380 (CheckIfStateChangeNotificationExists.c)
 *     ReleaseStateLock @ 0x1800AB470 (ReleaseStateLock.c)
 *     CommitStateAtom @ 0x180151AF0 (CommitStateAtom.c)
 *     GetPublisherCacheFolder @ 0x180151C70 (GetPublisherCacheFolder.c)
 *     GetRoamingLastObservedChangeTime @ 0x180151D50 (GetRoamingLastObservedChangeTime.c)
 *     GetSharedLocalFolder @ 0x180151E00 (GetSharedLocalFolder.c)
 *     GetStateContainerDepth @ 0x180151ED0 (GetStateContainerDepth.c)
 *     GetStateSettingsFolder @ 0x180151F60 (GetStateSettingsFolder.c)
 *     GetStateVersion @ 0x180152030 (GetStateVersion.c)
 *     OverrideRoamingDataModificationTimesInRange @ 0x180152120 (OverrideRoamingDataModificationTimesInRange.c)
 *     PublishStateChangeNotification @ 0x1801521F0 (PublishStateChangeNotification.c)
 *     ResetState @ 0x180152290 (ResetState.c)
 *     SetRoamingLastObservedChangeTime @ 0x1801523B0 (SetRoamingLastObservedChangeTime.c)
 *     SetStateVersion @ 0x180152480 (SetStateVersion.c)
 *     sub_180154928 @ 0x180154928 (sub_180154928.c)
 * Callees:
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_180018474 @ 0x180018474 (sub_180018474.c)
 *     sub_18001855C @ 0x18001855C (sub_18001855C.c)
 *     sub_1800186A0 @ 0x1800186A0 (sub_1800186A0.c)
 */

__int64 __fastcall sub_1800183EC(__int64 a1, int a2)
{
  _DWORD *v4; // rcx
  int v5; // esi
  int v7; // [rsp+30h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v9; // [rsp+60h] [rbp+18h] BYREF
  __int64 v10; // [rsp+68h] [rbp+20h] BYREF

  v4 = *(_DWORD **)(sub_180018474(a1, sub_180152530) + 8);
  if ( *v4 > 2u )
  {
    LODWORD(v9) = a2;
    v10 = a1;
    sub_18001855C((int)v4, (int)&dword_180344E33, (__int64)&v10, (__int64)&v9);
  }
  v5 = sub_1800186A0(&stru_18029ACF0);
  if ( v5 >= 0 )
    return 0LL;
  v7 = a2;
  sub_180015A00(
    (int)retaddr,
    92,
    (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
    v5,
    "LogEvent %ws hr 0x%0x",
    a1,
    v7);
  return (unsigned int)v5;
}
