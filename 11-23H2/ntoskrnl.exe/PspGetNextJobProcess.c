/*
 * XREFs of PspGetNextJobProcess
 * Callers:
 *     PspAssignProcessToJob
 *     PspExecuteJobFreezeThawCallback
 *     PspSetCpuRateControlJobPostCallback
 *     PspTerminateProcessesJobCallback
 *     PspTerminateSiloSubsystemProcesses
 *     PspWaitOnAllProcessesJobCallback
 * Callees:
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectSafeWithTag
 *     PspLockJobExclusive
 *     PspUnlockJob
 */

_QWORD *__fastcall PspGetNextJobProcess(PESILO a1, __int64 a2, _QWORD *a3, void *a4)
{
  _LIST_ENTRY *p_IteratorListHead; // rax
  struct _LIST_ENTRY *Flink; // rcx
  _LIST_ENTRY *p_ProcessListHead; // r14
  _LIST_ENTRY *i; // rdi
  _QWORD *v12; // rcx
  _QWORD **v13; // rax
  struct _LIST_ENTRY **p_Blink; // rsi

  PspLockJobExclusive((__int64)a1, (struct _KTHREAD *)a2);
  if ( a4 )
  {
    p_ProcessListHead = &a1->ProcessListHead;
  }
  else
  {
    p_IteratorListHead = &a1->IteratorListHead;
    Flink = a1->IteratorListHead.Flink;
    if ( Flink->Blink != &a1->IteratorListHead )
    {
      goto FatalListEntryError_92;
    }
    *a3 = Flink;
    p_ProcessListHead = &a1->ProcessListHead;
    a3[1] = p_IteratorListHead;
    Flink->Blink = (struct _LIST_ENTRY *)a3;
    p_IteratorListHead->Flink = (struct _LIST_ENTRY *)a3;
    a3[2] = &a1->ProcessListHead;
  }
  for ( i = *(_LIST_ENTRY **)a3[2]; i != p_ProcessListHead; i = i->Flink )
  {
    p_Blink = &i[-93].Blink;
    if ( ObReferenceObjectSafeWithTag(&i[-93].Blink, 'bJsP') )
    {
      goto LABEL_10;
    }
  }
  v12 = (_QWORD *)*a3;
  if ( *(_QWORD **)(*a3 + 8LL) != a3 || (v13 = (_QWORD **)a3[1], *v13 != a3) )
  {
FatalListEntryError_92:
    __fastfail(3u);
  }
  *v13 = v12;
  p_Blink = 0LL;
  v12[1] = v13;
  if ( v13 != v12 )
  {
    p_Blink = 0LL;
  }
LABEL_10:
  a3[2] = i;
  PspUnlockJob((__int64)a1, (struct _KTHREAD *)a2);
  if ( a4 )
  {
    ObfDereferenceObjectWithTag(a4, 'bJsP');
  }
  return p_Blink;
}
