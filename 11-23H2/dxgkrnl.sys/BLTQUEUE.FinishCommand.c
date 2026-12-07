/*
 * XREFs of ?FinishCommand@BLTQUEUE@@AEAAXJ@Z
 * Callers:
 *     ?BltQueueWorker@BLTQUEUE@@QEAAXXZ
 *     ?DiscardPendingPresent@BLTQUEUE@@AEAAXXZ
 *     ?ProcessBltQueue@BLTQUEUE@@AEAAJW4_QUEUEEVENT@1@PEAU__BLTWAITINFO@1@@Z
 *     ?ResetWorker@BLTQUEUE@@AEAAXXZ
 *     ?UpdateDisplayModeInfoWorker@BLTQUEUE@@AEAAXXZ
 * Callees:
 *     <none>
 */

void __fastcall BLTQUEUE::FinishCommand(BLTQUEUE *this, int a2)
{
  *((_DWORD *)this + 150) = a2;
  *((LARGE_INTEGER *)this + 104) = KeQueryPerformanceCounter(0LL);
  KeSetEvent((PRKEVENT)((char *)this + 544), 0, 0);
}
