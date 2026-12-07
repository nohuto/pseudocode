/*
 * XREFs of NtAlertThreadByThreadId
 * Callers:
 *     <none>
 * Callees:
 *     KeAlertThreadByThreadId
 *     ObfDereferenceObject
 *     PsLookupThreadByThreadId
 */

NTSTATUS NtAlertThreadByThreadId(HANDLE ThreadId)
{
  struct _KTHREAD *CurrentThread; // rbx
  NTSTATUS v2; // edi
  NTSTATUS result; // eax
  _KPROCESS *Process; // rax
  PETHREAD v5; // rbx
  PETHREAD Thread; // [rsp+38h] [rbp+10h] BYREF

  CurrentThread = KeGetCurrentThread();
  v2 = 0;
  Thread = 0LL;
  result = PsLookupThreadByThreadId(ThreadId, &Thread);
  if ( result >= 0 )
  {
    Process = CurrentThread->Process;
    v5 = Thread;
    if ( Thread->Process == Process )
    {
      KeAlertThreadByThreadId((__int64)Thread);
    }
    else
    {
      v2 = STATUS_ACCESS_DENIED;
    }
    ObfDereferenceObject(v5);
    return v2;
  }
  return result;
}
