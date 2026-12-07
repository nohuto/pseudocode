/*
 * XREFs of ExSwapinWorkerThreads
 * Callers:
 *     ExShutdownSystem
 *     PopTransitionSystemPowerStateEx
 *     PopUnlockAfterSleepWorker
 * Callees:
 *     ExAcquireFastMutex
 *     ExReleaseFastMutex
 *     KeInitializeApc
 *     KeInitializeEvent
 *     KeInsertQueueApc
 *     KeRemoveQueueApc
 *     KeSetKernelStackSwapEnable
 *     KeWaitForSingleObject
 *     memset
 *     ObfDereferenceObject
 *     PoDelistPowerStateTransitionBlocker
 *     PoPushPowerStateTransitionRecordWithCallback
 *     PsGetNextPartitionUnsafe
 *     PsGetNextProcessThread
 *     PsReferencePartitionSystemProcess
 */

void __fastcall ExSwapinWorkerThreads(BOOLEAN a1)
{
  struct _KTHREAD *CurrentThread; // r15
  _QWORD *i; // rcx
  struct _KTHREAD *j; // rdx
  int v4; // ebx
  struct _KTHREAD *NextProcessThread; // rax
  struct _KTHREAD *v6; // rdi
  _UNKNOWN **NextPartitionUnsafe; // rax
  _QWORD *v8; // rsi
  signed __int32 v9[8]; // [rsp+0h] [rbp-89h] BYREF
  _KEVENT Event; // [rsp+40h] [rbp-49h] BYREF
  _BYTE v11[128]; // [rsp+60h] [rbp-29h] BYREF
  BOOLEAN Enable; // [rsp+F0h] [rbp+67h] BYREF
  PVOID Object; // [rsp+F8h] [rbp+6Fh] BYREF
  LARGE_INTEGER Timeout; // [rsp+100h] [rbp+77h] BYREF

  Enable = a1;
  memset(v11, 0, 0x58uLL);
  Object = 0LL;
  Timeout.QuadPart = -100000000LL;
  memset(&Event, 0, sizeof(Event));
  CurrentThread = KeGetCurrentThread();
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  ExAcquireFastMutex(&ExpWorkerSwapinMutex);
  ExpWorkersCanSwap = Enable;
  _InterlockedOr(v9, 0);
  for ( i = 0LL; ; i = v8 )
  {
    NextPartitionUnsafe = PsGetNextPartitionUnsafe(i);
    v8 = NextPartitionUnsafe;
    if ( !NextPartitionUnsafe )
    {
      break;
    }
    if ( (int)PsReferencePartitionSystemProcess((__int64)NextPartitionUnsafe, &Object) >= 0 )
    {
      for ( j = 0LL; ; j = v6 )
      {
        NextProcessThread = (struct _KTHREAD *)PsGetNextProcessThread((__int64)Object, j);
        v6 = NextProcessThread;
        if ( !NextProcessThread )
        {
          break;
        }
        if ( (*((_DWORD *)&NextProcessThread[1].SwapListEntry + 3) & 1) != 0 )
        {
          if ( NextProcessThread == CurrentThread )
          {
            KeSetKernelStackSwapEnable(Enable);
          }
          else
          {
            KeInitializeApc(
              (__int64)v11,
              (__int64)NextProcessThread,
              0,
              (__int64)ExpSetSwappingKernelApc,
              0LL,
              0LL,
              0,
              (__int64)&Enable);
            if ( (unsigned __int8)KeInsertQueueApc((__int64)v11, (__int64)&Event, 0LL, 3) )
            {
              if ( KeWaitForSingleObject(&Event, Executive, 0, 0, &Timeout) == STATUS_TIMEOUT
                && !KeRemoveQueueApc((__int64)v11) )
              {
                v4 = PoPushPowerStateTransitionRecordWithCallback(Object, v6, 0LL, 0LL);
                KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
                if ( v4 >= 0 )
                {
                  PoDelistPowerStateTransitionBlocker();
                }
              }
            }
          }
        }
      }
      ObfDereferenceObject(Object);
    }
  }
  ExReleaseFastMutex(&ExpWorkerSwapinMutex);
}
