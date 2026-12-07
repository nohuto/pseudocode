/*
 * XREFs of ?Dispatch@IOCPDispatcher@@QEAAXW4WaitCompletionPacketPurpose@@K@Z
 * Callers:
 *     UserDispatchMITCompletion
 *     UserKSTWait
 * Callees:
 *     ?HandleSensorDispatcherSignal@IOCPDispatcher@@AEAAXI@Z
 *     ?HandleThreadDispatcherSignal@IOCPDispatcher@@AEAAXI@Z
 */

void __fastcall IOCPDispatcher::Dispatch(IOCPDispatcher *a1, int a2, unsigned int a3)
{
  __int64 v3; // [rsp+40h] [rbp-18h]

  if ( a2 == 1 )
  {
    IOCPDispatcher::HandleSensorDispatcherSignal(a1, a3);
  }
  else if ( a2 == 2 )
  {
    IOCPDispatcher::HandleThreadDispatcherSignal(a1, a3);
  }
  else
  {
    LODWORD(v3) = 0;
    DbgkWerCaptureLiveKernelDump((__int64)L"win32kbase.sys", 356LL, a2, a3, 0LL, 0LL, 0LL, 0LL, v3);
  }
}
