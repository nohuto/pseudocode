/*
 * XREFs of PsSetProcessWin32Process
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExAllocatePool2
 *     ExfTryToWakePushLock
 *     ExQueueWorkItem
 *     KeAbPostRelease
 *     KeLeaveCriticalRegionThread
 *     ObfReferenceObjectWithTag
 */

__int64 __fastcall PsSetProcessWin32Process(unsigned __int64 *Object, unsigned __int64 a2, __int64 a3)
{
  struct _KTHREAD *CurrentThread; // r15
  _EX_RUNDOWN_REF *v4; // rbp
  unsigned int v8; // edi
  _WORK_QUEUE_ITEM *Pool2; // rax
  _WORK_QUEUE_ITEM *v11; // r14

  CurrentThread = KeGetCurrentThread();
  v4 = (_EX_RUNDOWN_REF *)(Object + 135);
  --CurrentThread->KernelApcDisable;
  v8 = 0;
  ExAcquirePushLockExclusiveEx(Object + 135, 0);
  if ( a2 )
  {
    if ( (*((_DWORD *)Object + 281) & 8) != 0 || Object[161] )
    {
      v8 = -1073741558;
    }
    else
    {
      Object[161] = a2;
      if ( ((Object[302] | (Object[302] >> 30)) & 0x3FFFFFFF) != 0 )
      {
        Pool2 = (_WORK_QUEUE_ITEM *)ExAllocatePool2(POOL_FLAG_PAGED, 0x28uLL, 'eDiT');
        v11 = Pool2;
        if ( Pool2 )
        {
          ObfReferenceObjectWithTag(Object, 'bJsP');
          v11[1].List.Flink = (struct _LIST_ENTRY *)Object;
          v11->WorkerRoutine = (void (__fastcall *)(void *))PspTimerDelayWorkerRoutine;
          v11->Parameter = v11;
          v11->List.Flink = 0LL;
          ExQueueWorkItem(v11, NormalWorkQueue);
        }
      }
    }
  }
  else if ( Object[161] == a3 )
  {
    Object[161] = 0LL;
  }
  else
  {
    v8 = -1073741823;
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v4, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock(v4);
  }
  KeAbPostRelease((ULONG_PTR)v4);
  KeLeaveCriticalRegionThread((__int64)CurrentThread);
  return v8;
}
