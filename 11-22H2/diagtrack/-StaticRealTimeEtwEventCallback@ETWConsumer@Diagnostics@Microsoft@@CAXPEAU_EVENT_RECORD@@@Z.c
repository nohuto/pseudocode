/*
 * XREFs of ?StaticRealTimeEtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z @ 0x18003C970
 * Callers:
 *     <none>
 * Callees:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x18003CA68 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 *     ?SetEtwCallbackFinished@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x18003D2CC (-SetEtwCallbackFinished@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetUtcWatchdog@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUtcWatchdog@23@XZ @ 0x18003D314 (-GetUtcWatchdog@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUtcWatchdog@23@XZ.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x18003D354 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180133BB0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall Microsoft::Diagnostics::ETWConsumer::StaticRealTimeEtwEventCallback(
        struct _EVENT_RECORD *a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // rbx
  Microsoft::Diagnostics::ETWConsumer *v6; // rbx
  HANDLE CurrentThread; // rax
  Microsoft::Diagnostics::UtcWatchdog *UtcWatchdog; // rax
  __int16 v9; // [rsp+20h] [rbp-30h] BYREF
  char *v10; // [rsp+28h] [rbp-28h]
  ULONGLONG v11; // [rsp+30h] [rbp-20h]
  struct _EVENT_RECORD *v12; // [rsp+38h] [rbp-18h]
  _BYTE v13[4]; // [rsp+40h] [rbp-10h] BYREF
  int v14; // [rsp+44h] [rbp-Ch]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  ULONGLONG UnbiasedTime; // [rsp+78h] [rbp+28h] BYREF

  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180459220, 0LL, 0LL) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x74,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
      a4);
  v5 = xmmword_180459220;
  UnbiasedTime = 0LL;
  QueryUnbiasedInterruptTime(&UnbiasedTime);
  *(_QWORD *)(v5 + 272) = UnbiasedTime / 0x2710;
  v6 = (Microsoft::Diagnostics::ETWConsumer *)*((_QWORD *)a1 + 13);
  CurrentThread = GetCurrentThread();
  UnbiasedTime = 0LL;
  QueryThreadCycleTime(CurrentThread, &UnbiasedTime);
  v9 = 0;
  v10 = (char *)v6 + 872;
  v11 = UnbiasedTime;
  v12 = a1;
  Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo(&gs_lifetimeManager, v13, 0LL);
  v14 = 0;
  Microsoft::Diagnostics::ETWConsumer::EtwEventCallback(v6, (struct Microsoft::Diagnostics::EtwCallBackContext *)&v9);
  UtcWatchdog = Microsoft::Diagnostics::LifetimeManager::GetUtcWatchdog((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
  Microsoft::Diagnostics::UtcWatchdog::SetEtwCallbackFinished(UtcWatchdog);
}
