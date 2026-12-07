/*
 * XREFs of WheaInitializeServices
 * Callers:
 *     InitBootProcessor
 * Callees:
 *     WheapInitializeInUsePageOfflineNotifications
 *     WheapSetDefaultErrorSourceConfiguration
 */

PVOID *WheaInitializeServices()
{
  signed __int32 v1[10]; // [rsp+0h] [rbp-28h] BYREF

  WheapSetDefaultErrorSourceConfiguration();
  WheapPfaLock = 0LL;
  qword_140D17878 = (__int64)&WheapPfaList;
  WheapPfaList = &WheapPfaList;
  _InterlockedOr(v1, 0);
  WheapPfaInitialized = 1;
  unk_140C2A988 = &qword_140C2A980;
  qword_140C2A980 = &qword_140C2A980;
  unk_140C2A9A8 = &WheapLiveDumpRecordList;
  WheapLiveDumpRecordList = &WheapLiveDumpRecordList;
  qword_140C2CB18 = (__int64)WheapDeferredRecoveryServiceDpcRoutine;
  WheaDrsWorkItem.WorkerRoutine = (void (__fastcall *)(void *))WheapDeferredRecoveryServiceWorker;
  WheapLiveDumpLock.Count = 1;
  unk_140C2A968 = 0LL;
  unk_140C2A970 = 0;
  unk_140C2A978 = 1;
  unk_140C2A97A = 6;
  unk_140C2A97C = 0;
  WheaPassiveDrsListLock = 0LL;
  LODWORD(WheaDrsDpc) = 275;
  qword_140C2CB20 = 0LL;
  qword_140C2CB38 = 0LL;
  qword_140C2CB10 = 0LL;
  WheaDrsWorkItem.Parameter = 0LL;
  WheaDrsWorkItem.List.Flink = 0LL;
  _InterlockedOr(v1, 0);
  WheaDrsInitialized = 1;
  return WheapInitializeInUsePageOfflineNotifications();
}
