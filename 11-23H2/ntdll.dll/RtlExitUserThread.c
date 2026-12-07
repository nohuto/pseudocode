/*
 * XREFs of RtlExitUserThread
 * Callers:
 *     DbgUiRemoteBreakin
 *     EtwpLogger
 *     RtlpExtendedHeapInformationWorkerThread
 *     RtlpQueryProcessDebugInformationRemote
 *     RtlpSetProcessDebugInformationRemote
 *     RtlUserFiberStart
 *     RtlUserThreadStart
 *     TppWorkerThread
 * Callees:
 *     LdrShutdownThread
 *     NtTerminateThread
 *     RtlExitUserProcess
 *     TpCheckTerminateWorker
 *     ZwQueryInformationThread
 */

void __noreturn RtlExitUserThread(NTSTATUS ExitStatus)
{
  int ThreadInformation; // [rsp+48h] [rbp+10h] BYREF

  ThreadInformation = 0;
  if ( ZwQueryInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadAmILastThread, &ThreadInformation, 4u, 0LL) < 0
    || !ThreadInformation )
  {
    LdrShutdownThread();
    TpCheckTerminateWorker(0LL);
    NtTerminateThread(0LL, ExitStatus);
  }
  RtlExitUserProcess(ExitStatus);
  JUMPOUT(0x18005B045LL);
}
