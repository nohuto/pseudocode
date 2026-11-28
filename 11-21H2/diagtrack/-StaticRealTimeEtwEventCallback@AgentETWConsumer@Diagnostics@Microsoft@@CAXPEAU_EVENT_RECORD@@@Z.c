/*
 * XREFs of ?StaticRealTimeEtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z @ 0x1802711A0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x180047268 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180077624 (-GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x18026F428 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::AgentETWConsumer::StaticRealTimeEtwEventCallback(struct _EVENT_RECORD *a1)
{
  Microsoft::Diagnostics::AgentETWConsumer *v1; // rdi
  __int16 v3; // [rsp+20h] [rbp-38h] BYREF
  char *v4; // [rsp+28h] [rbp-30h]
  unsigned __int64 CurrentThreadCycleTime; // [rsp+30h] [rbp-28h]
  struct _EVENT_RECORD *v6; // [rsp+38h] [rbp-20h]
  int v7[6]; // [rsp+40h] [rbp-18h] BYREF

  v1 = (Microsoft::Diagnostics::AgentETWConsumer *)*((_QWORD *)a1 + 13);
  CurrentThreadCycleTime = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
  v4 = (char *)v1 + 656;
  v6 = a1;
  v3 = 0;
  Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, v7, 0);
  v7[1] = 0;
  Microsoft::Diagnostics::AgentETWConsumer::EtwEventCallback(
    v1,
    (struct Microsoft::Diagnostics::EtwCallBackContext *)&v3);
}
