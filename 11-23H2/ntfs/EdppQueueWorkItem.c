/*
 * XREFs of EdppQueueWorkItem @ 0x1C02A82C4
 * Callers:
 *     EfsCloseEncryptOnCloseFile @ 0x1C02A3AD0 (EfsCloseEncryptOnCloseFile.c)
 *     EfsFirstWriteEncryptOnCloseFile @ 0x1C02A4630 (EfsFirstWriteEncryptOnCloseFile.c)
 * Callees:
 *     EdppCreateContextBlock @ 0x1C02A7C68 (EdppCreateContextBlock.c)
 */

__int64 __fastcall EdppQueueWorkItem(int a1, __int64 a2)
{
  unsigned int v2; // ebx
  struct _WORK_QUEUE_ITEM *Pool2; // rdi
  char *ContextBlock; // rcx
  WORKER_THREAD_ROUTINE *v7; // rax

  v2 = 0;
  if ( a2 )
  {
    Pool2 = (struct _WORK_QUEUE_ITEM *)ExAllocatePool2(64LL, 40LL, 1836279365LL);
    if ( !Pool2 )
      return (unsigned int)-1073741801;
    if ( a1 )
    {
      if ( a1 != 1 )
      {
        v2 = -1073741811;
        goto LABEL_12;
      }
      v7 = (WORKER_THREAD_ROUTINE *)EdppNotifyEnterpriseFileCleanup;
      ContextBlock = 0LL;
    }
    else
    {
      ContextBlock = EdppCreateContextBlock(
                       256LL,
                       (const void **)a2,
                       (_OWORD *)(a2 + 16),
                       (const void **)(a2 + 32),
                       (const void **)(a2 + 48),
                       (const void **)(a2 + 64));
      if ( !ContextBlock )
      {
        v2 = -1073741801;
LABEL_12:
        ExFreePoolWithTag(Pool2, 0x6D736645u);
        return v2;
      }
      v7 = (WORKER_THREAD_ROUTINE *)EdppNotifyEnterpriseFileWrite;
    }
    Pool2[1].List.Flink = (_LIST_ENTRY *)ContextBlock;
    Pool2->WorkerRoutine = v7;
    Pool2->Parameter = Pool2;
    Pool2->List.Flink = 0LL;
    ExQueueWorkItem(Pool2, DelayedWorkQueue);
  }
  return v2;
}
