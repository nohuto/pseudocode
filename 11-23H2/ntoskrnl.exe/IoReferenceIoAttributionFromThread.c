/*
 * XREFs of IoReferenceIoAttributionFromThread
 * Callers:
 *     CcAsyncCopyRead
 *     CcCopyReadEx
 *     CcScheduleReadAheadNuma
 *     MiCheckAndUpdateIoAttribution
 * Callees:
 *     IopReferenceIoAttributionFromProcess
 *     ObDereferenceObjectDeferDeleteWithTag
 *     PsGetWorkOnBehalfThread
 */

__int64 __fastcall IoReferenceIoAttributionFromThread(struct _KTHREAD *a1, _QWORD *a2)
{
  __int64 *WorkOnBehalfThread; // rax
  __int64 *v5; // rbx
  __int64 Process; // rcx
  unsigned int v7; // edi
  int v9; // [rsp+40h] [rbp+18h] BYREF

  v9 = 0;
  WorkOnBehalfThread = (__int64 *)PsGetWorkOnBehalfThread(a1, &v9);
  v5 = WorkOnBehalfThread;
  if ( WorkOnBehalfThread )
  {
    Process = WorkOnBehalfThread[68];
  }
  else
  {
    Process = (__int64)a1->Process;
  }
  v7 = IopReferenceIoAttributionFromProcess(Process, 0, a2);
  if ( v9 )
  {
    ObDereferenceObjectDeferDeleteWithTag(v5, 'tlfD');
  }
  return v7;
}
