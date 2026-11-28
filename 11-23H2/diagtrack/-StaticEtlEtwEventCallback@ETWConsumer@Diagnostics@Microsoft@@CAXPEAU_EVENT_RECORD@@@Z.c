/*
 * XREFs of ?StaticEtlEtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z @ 0x18005EB60
 * Callers:
 *     <none>
 * Callees:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x18003CA68 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 *     ?SetEtwCallbackFinished@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x18003D2CC (-SetEtwCallbackFinished@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetUtcWatchdog@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUtcWatchdog@23@XZ @ 0x18003D314 (-GetUtcWatchdog@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUtcWatchdog@23@XZ.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x18003D354 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?Input@?$ModeEstimator@U_GUID@@@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z @ 0x18005ECC8 (-Input@-$ModeEstimator@U_GUID@@@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z.c)
 *     ?GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18005EE58 (-GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 */

void __fastcall Microsoft::Diagnostics::ETWConsumer::StaticEtlEtwEventCallback(
        struct _EVENT_RECORD *a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  Microsoft::Diagnostics::UtcWatchdog *UtcWatchdog; // rax
  __int64 v6; // rbx
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // r8
  const char *v9; // r9
  __int64 v10; // rax
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // rax
  Microsoft::Diagnostics::UtcWatchdog *v13; // rax
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // r8
  __int16 v16; // [rsp+20h] [rbp-38h] BYREF
  __int64 v17; // [rsp+28h] [rbp-30h]
  unsigned __int64 CurrentThreadCycleTime; // [rsp+30h] [rbp-28h]
  struct _EVENT_RECORD *v19; // [rsp+38h] [rbp-20h]
  int v20[6]; // [rsp+40h] [rbp-18h] BYREF

  UtcWatchdog = Microsoft::Diagnostics::LifetimeManager::GetUtcWatchdog(
                  (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                  a2,
                  a3,
                  a4);
  Microsoft::Diagnostics::UtcWatchdog::SetEtwCallbackFinished(UtcWatchdog);
  v6 = *((_QWORD *)a1 + 13);
  CurrentThreadCycleTime = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
  v17 = v6 + 1368;
  v19 = a1;
  v16 = 1;
  Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, v20, 0);
  v20[1] = 0;
  Microsoft::Diagnostics::ETWConsumer::EtwEventCallback(
    (Microsoft::Diagnostics::ETWConsumer *)v6,
    (struct Microsoft::Diagnostics::EtwCallBackContext *)&v16);
  ++*(_DWORD *)(v6 + 320);
  Microsoft::Diagnostics::ModeEstimator<_GUID>::Input(v6 + 328, (char *)a1 + 24);
  v10 = *((_QWORD *)a1 + 3) - *(_QWORD *)&EventTraceGuid.Data1;
  if ( !v10 )
    v10 = *((_QWORD *)a1 + 4) - *(_QWORD *)EventTraceGuid.Data4;
  if ( v10 )
  {
    v9 = (const char *)*(unsigned __int8 *)(v6 + 1400);
    v11 = *((_QWORD *)a1 + 2);
    if ( (_BYTE)v9 )
    {
      v14 = v11 * *(_QWORD *)(v6 + 1392);
      v15 = (v11 * (unsigned __int128)*(unsigned __int64 *)(v6 + 1392)) >> 64;
      if ( (unsigned __int8)v9 < 0x40u )
        v11 = (v14 >> (char)v9) | (v15 << (64 - (unsigned __int8)v9));
      else
        v11 = v15 >> ((unsigned __int8)v9 - 64);
    }
    v8 = *(_QWORD *)(v6 + 1384) + v11;
    ++*(_DWORD *)(v6 + 320);
    v12 = v8;
    v7 = *(_QWORD *)(v6 + 368);
    if ( v8 >= v7 )
      v12 = *(_QWORD *)(v6 + 368);
    *(_QWORD *)(v6 + 368) = v12;
    if ( *(_QWORD *)(v6 + 376) >= v8 )
      v8 = *(_QWORD *)(v6 + 376);
    *(_QWORD *)(v6 + 376) = v8;
  }
  v13 = Microsoft::Diagnostics::LifetimeManager::GetUtcWatchdog(
          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
          v7,
          v8,
          v9);
  Microsoft::Diagnostics::UtcWatchdog::SetEtwCallbackFinished(v13);
}
