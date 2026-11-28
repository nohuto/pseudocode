/*
 * XREFs of ?UpdateChildProcessReady@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1801EC5EC
 * Callers:
 *     ?GetChildProcessToReadyState@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801EB2E4 (-GetChildProcessToReadyState@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?HandleChildProcessExit@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801EBA60 (-HandleChildProcessExit@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?RestartChildProcess@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXVRestartChildProcessReason@EnumDetails@23@@Z @ 0x1801EC358 (-RestartChildProcess@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXVRestartChildProcessRea.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180048360 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 */

void __fastcall Microsoft::Diagnostics::RemoteAggregatorManager::UpdateChildProcessReady(
        Microsoft::Diagnostics::RemoteAggregatorManager *this,
        char a2)
{
  struct _Mtx_internal_imp_t *v2; // rbx
  ULONGLONG UbiTime; // rax
  __int64 v6; // rsi
  unsigned __int8 v7; // di
  unsigned __int64 v8; // rbp

  v2 = (Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1480);
  std::_Mutex_base::lock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1480));
  UbiTime = Microsoft::Diagnostics::Utils::Time::QueryUbiTime();
  v6 = *((_QWORD *)this + 196);
  v7 = *((_BYTE *)this + 1560);
  *((_BYTE *)this + 1560) = a2;
  v8 = UbiTime / 0x2710;
  *((_QWORD *)this + 196) = UbiTime / 0x2710;
  _Mtx_unlock(v2);
  Microsoft::Diagnostics::RemoteAggregatorManager::UpdateChildProcessReadyHeartbeatData(this, v7, v8 - v6);
}
