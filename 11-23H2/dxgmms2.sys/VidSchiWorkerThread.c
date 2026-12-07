/*
 * XREFs of VidSchiWorkerThread
 * Callers:
 *     <none>
 * Callees:
 *     VidSchiRun_PriorityTable
 *     VidSchiSetSchedulerStatus
 */

void __fastcall __noreturn VidSchiWorkerThread(_QWORD *StartContext)
{
  int ThreadInformation; // [rsp+48h] [rbp+10h] BYREF

  StartContext[21] = KeGetCurrentThread();
  KeSetActualBasePriorityThread((__int64)KeGetCurrentThread(), 16LL);
  *((_DWORD *)StartContext + 55) = 16;
  ThreadInformation = 1;
  ZwSetInformationThread(
    (HANDLE)0xFFFFFFFFFFFFFFFELL,
    ThreadCpuAccountingInformation|ThreadIsIoPending,
    &ThreadInformation,
    4u);
  DpiSetSchedulerCallbackState(*(_QWORD *)(StartContext[2] + 216LL), 3LL);
  StartContext[159] = SharedUserData.TickCountQuad;
  KeWaitForSingleObject(StartContext + 156, Executive, 0, 0, 0LL);
  VidSchiSetSchedulerStatus((__int64)StartContext, 1, 1);
  while ( 1 )
  {
    VidSchiRun_PriorityTable((struct _VIDSCH_GLOBAL *)StartContext);
  }
}
