/*
 * XREFs of ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x18000F568
 * Callers:
 *     GetSystemAppDataFolder @ 0x1800012B0 (GetSystemAppDataFolder.c)
 *     GetSecureSystemAppDataFolder @ 0x1800013D0 (GetSecureSystemAppDataFolder.c)
 *     GetAppDataFolder @ 0x180003E10 (GetAppDataFolder.c)
 *     DeleteStateContainer @ 0x180004D00 (DeleteStateContainer.c)
 *     GetPublisherRootFolder @ 0x180005380 (GetPublisherRootFolder.c)
 *     OpenState @ 0x180007840 (OpenState.c)
 *     SharedLocalIsEnabled @ 0x1800084B0 (SharedLocalIsEnabled.c)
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
 *     CloseStateContainer @ 0x1800496C0 (CloseStateContainer.c)
 *     QueryStateContainerCreatedNew @ 0x180069B20 (QueryStateContainerCreatedNew.c)
 *     DeleteStateContainerValue @ 0x18006B6A0 (DeleteStateContainerValue.c)
 *     CloseStateAtom @ 0x180071E40 (CloseStateAtom.c)
 *     CloseState @ 0x180072910 (CloseState.c)
 *     CreateStateAtom @ 0x18007A610 (CreateStateAtom.c)
 *     SubscribeStateChangeNotification @ 0x18007F9E0 (SubscribeStateChangeNotification.c)
 *     OpenStateExplicitForUserSidString @ 0x1800818C0 (OpenStateExplicitForUserSidString.c)
 *     CloseStateChangeNotification @ 0x180083490 (CloseStateChangeNotification.c)
 *     ??1StateChangeNotification@@QEAA@XZ @ 0x1800834F8 (--1StateChangeNotification@@QEAA@XZ.c)
 *     UnsubscribeStateChangeNotification @ 0x180083D40 (UnsubscribeStateChangeNotification.c)
 *     GetStateRootFolderBase @ 0x180084D10 (GetStateRootFolderBase.c)
 *     AcquireStateLock @ 0x1801187F0 (AcquireStateLock.c)
 *     CheckIfStateChangeNotificationExists @ 0x1801188F0 (CheckIfStateChangeNotificationExists.c)
 *     CloseStateLock @ 0x1801189E0 (CloseStateLock.c)
 *     CommitStateAtom @ 0x180118AC0 (CommitStateAtom.c)
 *     CreateStateLock @ 0x180118C30 (CreateStateLock.c)
 *     GetHivePath @ 0x180118D00 (GetHivePath.c)
 *     GetPublisherCacheFolder @ 0x180118DE0 (GetPublisherCacheFolder.c)
 *     GetRoamingLastObservedChangeTime @ 0x180118EC0 (GetRoamingLastObservedChangeTime.c)
 *     GetStateContainerDepth @ 0x180118F70 (GetStateContainerDepth.c)
 *     GetStateSettingsFolder @ 0x180119000 (GetStateSettingsFolder.c)
 *     GetStateVersion @ 0x1801190D0 (GetStateVersion.c)
 *     OverrideRoamingDataModificationTimesInRange @ 0x1801191E0 (OverrideRoamingDataModificationTimesInRange.c)
 *     PublishStateChangeNotification @ 0x1801192B0 (PublishStateChangeNotification.c)
 *     RegisterStateChangeNotification @ 0x180119350 (RegisterStateChangeNotification.c)
 *     RegisterStateLock @ 0x180119440 (RegisterStateLock.c)
 *     ReleaseStateLock @ 0x180119520 (ReleaseStateLock.c)
 *     ResetState @ 0x1801195C0 (ResetState.c)
 *     SetRoamingLastObservedChangeTime @ 0x180119700 (SetRoamingLastObservedChangeTime.c)
 *     SetStateVersion @ 0x1801197F0 (SetStateVersion.c)
 *     UnregisterStateChangeNotification @ 0x1801198A0 (UnregisterStateChangeNotification.c)
 *     UnregisterStateLock @ 0x180119980 (UnregisterStateLock.c)
 *     _lambda_f455da6d52b9b150c14c54fc80aa92fa_::operator() @ 0x18011D660 (_lambda_f455da6d52b9b150c14c54fc80aa92fa_--operator().c)
 * Callees:
 *     ?get@?$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z @ 0x18000F5F0 (-get@-$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x18000F6DC (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x18000F850 (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800131FC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall Logging::LogApiSetError(char *a1, int a2)
{
  _DWORD *v4; // rcx
  int v5; // esi
  int v7; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v9; // [rsp+60h] [rbp+18h] BYREF
  __int64 v10; // [rsp+68h] [rbp+20h] BYREF

  v4 = *(_DWORD **)(wil::details::static_lazy<StateManagerTelemetry>::get(
                      a1,
                      _lambda_5dce0da71e288338b5fb44c2606543f3_::_lambda_invoker_cdecl_)
                  + 8);
  if ( *v4 > 2u )
  {
    LODWORD(v9) = a2;
    v10 = (__int64)a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
      (int)v4,
      (int)&dword_180301DDF,
      (__int64)&v10,
      (__int64)&v9);
  }
  v5 = Logging::LogEvent(&APPMODELSTATE_APISETERROR_EVENT, a1, a2);
  if ( v5 >= 0 )
    return 0LL;
  v7 = a2;
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)0x5C,
    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
    (const char *)(unsigned int)v5,
    (int)"LogEvent %ws hr 0x%0x",
    a1,
    v7);
  return (unsigned int)v5;
}
