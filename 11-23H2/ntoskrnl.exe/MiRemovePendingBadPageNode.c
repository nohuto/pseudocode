/*
 * XREFs of MiRemovePendingBadPageNode
 * Callers:
 *     MiSetPfnRemovalRequested
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExQueueWorkItem
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     RtlAvlRemoveNode
 */

void __fastcall MiRemovePendingBadPageNode(unsigned __int64 a1)
{
  unsigned __int64 *v2; // rbx
  unsigned __int64 **v3; // rax

  ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140C673D0);
  v2 = (unsigned __int64 *)qword_140C673C0;
  while ( v2 )
  {
    if ( a1 <= v2[3] )
    {
      if ( a1 >= v2[3] )
      {
        break;
      }
      v2 = (unsigned __int64 *)*v2;
    }
    else
    {
      v2 = (unsigned __int64 *)v2[1];
    }
  }
  if ( v2 )
  {
    RtlAvlRemoveNode((unsigned __int64 *)&qword_140C673C0, v2);
    v3 = (unsigned __int64 **)qword_140C673E8;
    if ( *(PVOID **)qword_140C673E8 != &qword_140C673E0 )
    {
      __fastfail(3u);
    }
    v2[1] = qword_140C673E8;
    *v2 = (unsigned __int64)&qword_140C673E0;
    *v3 = v2;
    qword_140C673E8 = (__int64)v2;
    if ( (unsigned __int64)++qword_140C673F0 >= 0x20 && !byte_140C673F8 )
    {
      stru_140C67400.Parameter = 0LL;
      stru_140C67400.List.Flink = 0LL;
      stru_140C67400.WorkerRoutine = (void (__fastcall *)(void *))MiDeletePendingBadPageNodesAwaitingDeleteList;
      ExQueueWorkItem(&stru_140C67400, DelayedWorkQueue);
      byte_140C673F8 = 1;
    }
  }
  else
  {
    --qword_140C673D8;
  }
  --qword_140C673C8;
  ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140C673D0);
}
