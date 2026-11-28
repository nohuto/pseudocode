/*
 * XREFs of ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x1800183EC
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
 *     DeleteStateContainerValue @ 0x18005ED90 (DeleteStateContainerValue.c)
 *     QueryStateContainerCreatedNew @ 0x1800693D0 (QueryStateContainerCreatedNew.c)
 *     OpenState @ 0x18006E220 (OpenState.c)
 *     GetAppDataFolder @ 0x18006E9E0 (GetAppDataFolder.c)
 *     GetSystemAppDataFolder @ 0x18006EB00 (GetSystemAppDataFolder.c)
 *     GetSecureSystemAppDataFolder @ 0x18006ED80 (GetSecureSystemAppDataFolder.c)
 *     CreateStateChangeNotification @ 0x18006F620 (CreateStateChangeNotification.c)
 *     CloseStateAtom @ 0x1800700A0 (CloseStateAtom.c)
 *     CloseState @ 0x180076AC0 (CloseState.c)
 *     CreateStateAtom @ 0x18007AFC0 (CreateStateAtom.c)
 *     GetStateRootFolder @ 0x18007C230 (GetStateRootFolder.c)
 *     GetPublisherRootFolder @ 0x180080520 (GetPublisherRootFolder.c)
 *     OpenStateExplicitForUserSid @ 0x180081780 (OpenStateExplicitForUserSid.c)
 *     GetStateRootFolderBase @ 0x180082410 (GetStateRootFolderBase.c)
 *     OpenStateExplicitForUserSidString @ 0x180083B60 (OpenStateExplicitForUserSidString.c)
 *     SubscribeStateChangeNotification @ 0x180084C30 (SubscribeStateChangeNotification.c)
 *     CloseStateChangeNotification @ 0x180089600 (CloseStateChangeNotification.c)
 *     ??1StateChangeNotification@@QEAA@XZ @ 0x180089668 (--1StateChangeNotification@@QEAA@XZ.c)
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
 *     ReleaseStateLock @ 0x1800AB360 (ReleaseStateLock.c)
 *     CommitStateAtom @ 0x18014A430 (CommitStateAtom.c)
 *     GetPublisherCacheFolder @ 0x18014A5B0 (GetPublisherCacheFolder.c)
 *     GetRoamingLastObservedChangeTime @ 0x18014A690 (GetRoamingLastObservedChangeTime.c)
 *     GetSharedLocalFolder @ 0x18014A740 (GetSharedLocalFolder.c)
 *     GetStateContainerDepth @ 0x18014A810 (GetStateContainerDepth.c)
 *     GetStateSettingsFolder @ 0x18014A8A0 (GetStateSettingsFolder.c)
 *     GetStateVersion @ 0x18014A970 (GetStateVersion.c)
 *     OverrideRoamingDataModificationTimesInRange @ 0x18014AA60 (OverrideRoamingDataModificationTimesInRange.c)
 *     PublishStateChangeNotification @ 0x18014AB30 (PublishStateChangeNotification.c)
 *     ResetState @ 0x18014ABD0 (ResetState.c)
 *     SetRoamingLastObservedChangeTime @ 0x18014ACF0 (SetRoamingLastObservedChangeTime.c)
 *     SetStateVersion @ 0x18014ADC0 (SetStateVersion.c)
 *     _lambda_f455da6d52b9b150c14c54fc80aa92fa_::operator() @ 0x18014D268 (_lambda_f455da6d52b9b150c14c54fc80aa92fa_--operator().c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180015A00 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?get@?$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z @ 0x180018474 (-get@-$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x18001855C (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x1800186A0 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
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
      (int)&dword_18033D253,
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
    (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
    (const char *)(unsigned int)v5,
    (unsigned __int64)"LogEvent %ws hr 0x%0x",
    a1,
    v7);
  return (unsigned int)v5;
}
