/*
 * XREFs of ?StaticRealTimeEtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z @ 0x1800468F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003EDF8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x180046A4C (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x180047268 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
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
  const char *v8; // r9
  __int64 v9; // rbx
  __int16 v10; // [rsp+20h] [rbp-48h] BYREF
  char *v11; // [rsp+28h] [rbp-40h]
  unsigned __int64 v12; // [rsp+30h] [rbp-38h]
  struct _EVENT_RECORD *v13; // [rsp+38h] [rbp-30h]
  _BYTE v14[4]; // [rsp+40h] [rbp-28h] BYREF
  int v15; // [rsp+44h] [rbp-24h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  ULONGLONG UnbiasedTime; // [rsp+78h] [rbp+10h] BYREF
  unsigned __int64 CycleTime; // [rsp+80h] [rbp+18h] BYREF

  if ( !_InterlockedCompareExchange64((_QWORD *)&xmmword_180404B00 + 1, 0LL, 0LL) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x6D,
      (int)"onecore\\Base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
      a4);
  v5 = *((_QWORD *)&xmmword_180404B00 + 1);
  UnbiasedTime = 0LL;
  QueryUnbiasedInterruptTime(&UnbiasedTime);
  *(_QWORD *)(v5 + 272) = UnbiasedTime / 0x2710;
  v6 = (Microsoft::Diagnostics::ETWConsumer *)*((_QWORD *)a1 + 13);
  CurrentThread = GetCurrentThread();
  CycleTime = 0LL;
  QueryThreadCycleTime(CurrentThread, &CycleTime);
  v10 = 0;
  v11 = (char *)v6 + 880;
  v12 = CycleTime;
  v13 = a1;
  Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo(&gs_lifetimeManager, v14, 0LL);
  v15 = 0;
  Microsoft::Diagnostics::ETWConsumer::EtwEventCallback(v6, (struct Microsoft::Diagnostics::EtwCallBackContext *)&v10);
  if ( !_InterlockedCompareExchange64((_QWORD *)&xmmword_180404B00 + 1, 0LL, 0LL) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x6D,
      (int)"onecore\\Base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
      v8);
  v9 = *((_QWORD *)&xmmword_180404B00 + 1);
  UnbiasedTime = 0LL;
  QueryUnbiasedInterruptTime(&UnbiasedTime);
  *(_QWORD *)(v9 + 272) = UnbiasedTime / 0x2710;
}
