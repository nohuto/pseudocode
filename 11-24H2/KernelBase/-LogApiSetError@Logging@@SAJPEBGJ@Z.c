/*
 * XREFs of ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x1800AED54
 * Callers:
 *     SharedLocalIsEnabled @ 0x180005260 (SharedLocalIsEnabled.c)
 *     WriteStateAtomValue @ 0x1800A48B0 (WriteStateAtomValue.c)
 *     DeleteStateAtomValue @ 0x1800A4990 (DeleteStateAtomValue.c)
 *     ReadStateContainerValue @ 0x1800A4AE0 (ReadStateContainerValue.c)
 *     WriteStateContainerValue @ 0x1800AEC10 (WriteStateContainerValue.c)
 *     CloseStateContainer @ 0x1800E6E50 (CloseStateContainer.c)
 *     QueryStateContainerCreatedNew @ 0x1800ED550 (QueryStateContainerCreatedNew.c)
 *     CloseState @ 0x1800F4EF0 (CloseState.c)
 *     OpenStateAtom @ 0x1800F68A0 (OpenStateAtom.c)
 *     CloseStateAtom @ 0x1800F76B0 (CloseStateAtom.c)
 *     DeleteStateContainer @ 0x1801017A0 (DeleteStateContainer.c)
 *     CreateStateAtom @ 0x180102DE0 (CreateStateAtom.c)
 *     RegisterStateChangeNotification @ 0x180103CF0 (RegisterStateChangeNotification.c)
 *     SubscribeStateChangeNotification @ 0x180105E90 (SubscribeStateChangeNotification.c)
 *     UnsubscribeStateChangeNotification @ 0x18010CF60 (UnsubscribeStateChangeNotification.c)
 *     CloseStateChangeNotification @ 0x18010D940 (CloseStateChangeNotification.c)
 *     AcquireStateLock @ 0x18010EC50 (AcquireStateLock.c)
 *     CreateStateLock @ 0x18010ECF0 (CreateStateLock.c)
 *     ??1StateChangeNotification@@QEAA@XZ @ 0x18010EE88 (--1StateChangeNotification@@QEAA@XZ.c)
 *     CloseStateLock @ 0x1801113D0 (CloseStateLock.c)
 *     CheckIfStateChangeNotificationExists @ 0x180111EF0 (CheckIfStateChangeNotificationExists.c)
 *     ReleaseStateLock @ 0x180113650 (ReleaseStateLock.c)
 *     CreateStateChangeNotification @ 0x180118790 (CreateStateChangeNotification.c)
 *     CreateStateContainer @ 0x1801188D0 (CreateStateContainer.c)
 *     CreateStateSubcontainer @ 0x180118A40 (CreateStateSubcontainer.c)
 *     DeleteStateContainerValue @ 0x180118BB0 (DeleteStateContainerValue.c)
 *     EnumerateStateAtomValues @ 0x180118CE0 (EnumerateStateAtomValues.c)
 *     EnumerateStateContainerItems @ 0x180118DA0 (EnumerateStateContainerItems.c)
 *     GetAppDataFolder @ 0x180118E70 (GetAppDataFolder.c)
 *     GetHivePath @ 0x180118F30 (GetHivePath.c)
 *     GetPublisherCacheFolder @ 0x180119000 (GetPublisherCacheFolder.c)
 *     GetPublisherRootFolder @ 0x1801190D0 (GetPublisherRootFolder.c)
 *     GetSecureSystemAppDataFolder @ 0x180119190 (GetSecureSystemAppDataFolder.c)
 *     GetSerializedAtomBytes @ 0x180119250 (GetSerializedAtomBytes.c)
 *     GetStateFolder @ 0x180119310 (GetStateFolder.c)
 *     GetStateRootFolder @ 0x1801193E0 (GetStateRootFolder.c)
 *     GetStateRootFolderBase @ 0x1801194A0 (GetStateRootFolderBase.c)
 *     GetSystemAppDataFolder @ 0x180119560 (GetSystemAppDataFolder.c)
 *     GetSystemAppDataKey @ 0x180119620 (GetSystemAppDataKey.c)
 *     OpenState @ 0x1801196F0 (OpenState.c)
 *     OpenStateExplicit @ 0x180119810 (OpenStateExplicit.c)
 *     OpenStateExplicitForUserSid @ 0x180119930 (OpenStateExplicitForUserSid.c)
 *     OpenStateExplicitForUserSidString @ 0x180119A50 (OpenStateExplicitForUserSidString.c)
 *     QueryStateAtomValueInfo @ 0x180119B70 (QueryStateAtomValueInfo.c)
 *     QueryStateContainerItemInfo @ 0x180119C30 (QueryStateContainerItemInfo.c)
 *     ReadStateAtomValue @ 0x180119CF0 (ReadStateAtomValue.c)
 *     CommitStateAtom @ 0x18013EE60 (CommitStateAtom.c)
 *     GetRoamingLastObservedChangeTime @ 0x18013EFB0 (GetRoamingLastObservedChangeTime.c)
 *     GetSharedLocalFolder @ 0x18013F060 (GetSharedLocalFolder.c)
 *     GetStateContainerDepth @ 0x18013F120 (GetStateContainerDepth.c)
 *     GetStateSettingsFolder @ 0x18013F1D0 (GetStateSettingsFolder.c)
 *     GetStateVersion @ 0x18013F290 (GetStateVersion.c)
 *     OverrideRoamingDataModificationTimesInRange @ 0x18013F410 (OverrideRoamingDataModificationTimesInRange.c)
 *     PublishStateChangeNotification @ 0x18013F4D0 (PublishStateChangeNotification.c)
 *     RegisterStateLock @ 0x18013F570 (RegisterStateLock.c)
 *     ResetState @ 0x18013F610 (ResetState.c)
 *     SetRoamingLastObservedChangeTime @ 0x18013F6B0 (SetRoamingLastObservedChangeTime.c)
 *     SetStateVersion @ 0x18013F760 (SetStateVersion.c)
 *     UnregisterStateChangeNotification @ 0x18013F8B0 (UnregisterStateChangeNotification.c)
 *     UnregisterStateLock @ 0x18013F950 (UnregisterStateLock.c)
 *     _lambda_916ea640f776214d277633b805c5ccb2_::operator() @ 0x180143160 (_lambda_916ea640f776214d277633b805c5ccb2_--operator().c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF4C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Provider@StateManagerTelemetry@@SAPEBU_tlgProvider_t@@XZ @ 0x1800AF308 (-Provider@StateManagerTelemetry@@SAPEBU_tlgProvider_t@@XZ.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x1800AF7B0 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800B0998 (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t.c)
 */

__int64 __fastcall Logging::LogApiSetError(char *a1, int a2)
{
  const struct _tlgProvider_t *v4; // rax
  int v5; // r8d
  int v6; // r9d
  int v7; // esi
  int v9; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v11; // [rsp+60h] [rbp+18h] BYREF
  char *v12; // [rsp+68h] [rbp+20h] BYREF

  v4 = StateManagerTelemetry::Provider();
  if ( *(_DWORD *)v4 > 2u )
  {
    v11 = a2;
    v12 = a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
      (_DWORD)v4,
      (unsigned int)&unk_180369FA2,
      v5,
      v6,
      (__int64)&v12,
      (__int64)&v11);
  }
  v7 = Logging::LogEvent(&APPMODELSTATE_APISETERROR_EVENT, a1, a2);
  if ( v7 >= 0 )
    return 0LL;
  v9 = a2;
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)0x5D,
    (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
    (const char *)(unsigned int)v7,
    (unsigned __int64)"LogEvent %ws hr 0x%0x",
    a1,
    v9);
  return (unsigned int)v7;
}
