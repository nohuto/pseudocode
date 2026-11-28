/*
 * XREFs of ?WaitForAsyncSwitchDesktop@CSession@@QEAAXXZ @ 0x140007724
 * Callers:
 *     ?WLGeneric_NotifyTerminateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400088E0 (-WLGeneric_NotifyTerminateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x14002D4A0 (-ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 *     ?MonitorOffWorkerCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x140041110 (-MonitorOffWorkerCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CSession::WaitForAsyncSwitchDesktop(CSession *this)
{
  _TP_WORK *v2; // rcx

  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
  v2 = (_TP_WORK *)*((_QWORD *)this + 26);
  if ( v2 )
  {
    TpWaitForWork(v2, 0);
    TpReleaseWork(*((PTP_WORK *)this + 26));
    *((_QWORD *)this + 26) = 0LL;
  }
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
}
