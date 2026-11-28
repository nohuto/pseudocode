/*
 * XREFs of ??0?$unique_lock@Vmutex@std@@@std@@QEAA@AEAVmutex@1@@Z @ 0x1800E5430
 * Callers:
 *     ?_DeregisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenRegistration@23@@Z @ 0x180054B80 (-_DeregisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenReg.c)
 *     ?_Wait@_Task_impl_base@details@Concurrency@@QEAA?AW4task_group_status@3@XZ @ 0x180055A10 (-_Wait@_Task_impl_base@details@Concurrency@@QEAA-AW4task_group_status@3@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800776E4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?DrainQueuedSyntheticEvents@AsimovEventSerializer@Diagnostics@Microsoft@@SAXXZ @ 0x18017F8C4 (-DrainQueuedSyntheticEvents@AsimovEventSerializer@Diagnostics@Microsoft@@SAXXZ.c)
 *     ?CaptureState@LifetimeManager@Diagnostics@Microsoft@@SAXXZ @ 0x18019C4BC (-CaptureState@LifetimeManager@Diagnostics@Microsoft@@SAXXZ.c)
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801AB068 (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     wil::details::lambda_call__lambda_78ab32c1a7cb78bfc3ccba6f5fdddf43___::_lambda_call__lambda_78ab32c1a7cb78bfc3ccba6f5fdddf43___ @ 0x18020A570 (wil--details--lambda_call__lambda_78ab32c1a7cb78bfc3ccba6f5fdddf43___--_lambda_call__lambda_78ab.c)
 *     ?CancelInProgressHostApiCalls@AgentUtcApiManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18020A714 (-CancelInProgressHostApiCalls@AgentUtcApiManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SetHRESULTForAgentMessageType@AgentUtcApiManager@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@J@Z @ 0x18020AE58 (-SetHRESULTForAgentMessageType@AgentUtcApiManager@Diagnostics@Microsoft@@QEAAJVAgentMessageType@.c)
 *     ?WaitForHostEvent@AgentUtcApiManager@Diagnostics@Microsoft@@AEAAJVAgentMessageType@23@@Z @ 0x18020C100 (-WaitForHostEvent@AgentUtcApiManager@Diagnostics@Microsoft@@AEAAJVAgentMessageType@23@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::unique_lock<std::mutex>::unique_lock<std::mutex>(__int64 a1, struct _Mtx_internal_imp_t *a2)
{
  int v3; // eax

  *(_QWORD *)a1 = a2;
  *(_BYTE *)(a1 + 8) = 0;
  v3 = _Mtx_lock(a2);
  if ( v3 )
  {
    std::_Throw_C_error(v3);
    __debugbreak();
    JUMPOUT(0x1800E5470LL);
  }
  *(_BYTE *)(a1 + 8) = 1;
  return a1;
}
