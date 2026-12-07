/*
 * XREFs of ?TerminateMonitorInWorkerThread@CMonitor@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Terminate@CMonitor@@AEAAX_NPEAU_TP_CALLBACK_INSTANCE@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CMonitor::TerminateMonitorInWorkerThread(
        PTP_CALLBACK_INSTANCE Instance,
        CMonitor *Context,
        PTP_WORK Work)
{
  CMonitor::Terminate(Context, 0, Instance);
  (*(void (__fastcall **)(CMonitor *))(*(_QWORD *)Context + 16LL))(Context);
}
