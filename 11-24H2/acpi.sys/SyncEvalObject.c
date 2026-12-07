/*
 * XREFs of SyncEvalObject
 * Callers:
 *     AMLIEvalNameSpaceObject
 *     AMLIEvalPackageElement
 * Callees:
 *     AcpiDiagTraceAmlError
 *     AsyncEvalObject
 *     GetObjectPath
 *     GetThreadCurrentContext
 *     LogError
 *     LogSchedEvent
 *     NestAsyncEvalObject
 *     PrintDebugMessage
 *     RestartContext
 */

__int64 __fastcall SyncEvalObject(_WORD *a1, __int64 a2, unsigned int a3, __int64 a4)
{
  char v8; // r14
  int v9; // eax
  __int64 ThreadCurrentContext; // rdi
  KIRQL v11; // r10
  KIRQL CurrentIrql; // al
  struct _KTHREAD *CurrentThread; // r9
  __int64 v14; // r10
  __int64 v15; // rdx
  unsigned int restarted; // eax
  unsigned int v17; // ebx
  KIRQL v18; // al
  NTSTATUS v20; // eax
  const void *v21; // rbx
  KIRQL v22; // al
  const char *ObjectPath; // rax
  const char *v24; // rdx
  char *v25; // rdi
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-60h]
  PLARGE_INTEGER Timeouta; // [rsp+20h] [rbp-60h]
  _QWORD *v28; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v29[2]; // [rsp+48h] [rbp-38h] BYREF
  __int128 v30; // [rsp+58h] [rbp-28h] BYREF
  _KEVENT Event; // [rsp+68h] [rbp-18h] BYREF
  int v32; // [rsp+B0h] [rbp+30h] BYREF

  v29[1] = 8LL;
  v32 = 0;
  v29[0] = a1 + 60;
  v28 = v29;
  v8 = 0;
  v30 = 0LL;
  memset(&Event, 0, 20);
  v9 = EmClientRuleEvaluate(
         (__int64)&GUID_EM_RULE_AMLI_ALLOW_INVALID_RECLAIM_MEMORY_MAP_ON_EVAL,
         (__int64)&v28,
         1LL,
         (__int64)&v32,
         (__int64)Timeout);
  if ( v9 >= 0 && v32 == 2 || v9 == -1073741818 && v32 )
  {
    v8 = 1;
    _InterlockedAdd(&gAllowInvalidReclaimMemoryMap, 1u);
  }
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  NewIrql = KeAcquireSpinLockRaiseToDpc(&SpinLock);
  ThreadCurrentContext = GetThreadCurrentContext();
  KeReleaseSpinLock(&SpinLock, v11);
  if ( !ThreadCurrentContext )
  {
    CurrentIrql = KeGetCurrentIrql();
    CurrentThread = KeGetCurrentThread();
    v14 = (unsigned int)gReadyQueue;
    if ( (gDebugger & 0x8000) != 0 && qword_140089640 )
    {
      v15 = 9LL * (_InterlockedExchangeAdd((_DWORD *)&qword_140089638 + 1, 1u) % (unsigned int)qword_140089638);
      *((_QWORD *)qword_140089640 + v15 + 1) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      *((_DWORD *)qword_140089640 + 2 * v15) = 1398361667;
      *((_QWORD *)qword_140089640 + v15 + 2) = CurrentThread;
      *((_QWORD *)qword_140089640 + v15 + 3) = 0LL;
      *((_QWORD *)qword_140089640 + v15 + 4) = 0LL;
      *((_QWORD *)qword_140089640 + v15 + 5) = v14;
      *((_QWORD *)qword_140089640 + v15 + 6) = CurrentIrql;
      *((_QWORD *)qword_140089640 + v15 + 7) = a1;
      *((_QWORD *)qword_140089640 + v15 + 8) = 0LL;
    }
    restarted = AsyncEvalObject((__int64)a1, a2, a3, a4, (__int64)EvalMethodComplete, (__int64)&v30, 0);
    goto LABEL_8;
  }
  if ( (*(_DWORD *)(ThreadCurrentContext + 64) & 0x100) != 0 )
  {
    LogError(-1072431098);
    AcpiDiagTraceAmlError(ThreadCurrentContext, -1072431098);
    PrintDebugMessage(0xB3u, 0LL, 0LL, 0LL, 0LL);
    v17 = -1072431098;
  }
  else
  {
    v22 = KeGetCurrentIrql();
    LogSchedEvent(1314085198, ThreadCurrentContext, v22, (__int64)a1, 0LL);
    v17 = NestAsyncEvalObject(a1, a2, a3, a4, (__int64)Timeouta, (__int64)&v30);
    if ( v17 == 32772 )
    {
      restarted = RestartContext(ThreadCurrentContext, 0);
LABEL_8:
      v17 = restarted;
    }
  }
  v18 = KeGetCurrentIrql();
  if ( v17 == 32772 )
  {
    if ( v18 >= 2u )
    {
      LogError(-1072431098);
      AcpiDiagTraceAmlError(ThreadCurrentContext, -1072431098);
      ObjectPath = GetObjectPath((__int64)a1);
      v24 = byte_1400753D8;
      if ( ObjectPath )
      {
        v24 = ObjectPath;
      }
      v25 = (char *)ObjectPath;
      PrintDebugMessage(0xB5u, v24, 0LL, 0LL, 0LL);
      v17 = -1072431098;
      if ( v25 )
      {
        ExFreePoolWithTag(v25, 0);
      }
    }
    else
    {
      while ( 1 )
      {
        v20 = KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        v21 = (const void *)v20;
        if ( v20 )
        {
          break;
        }
        v17 = v30;
        if ( (_DWORD)v30 == 32771 )
        {
          v17 = RestartContext(*((__int64 *)&v30 + 1), 0);
        }
        if ( v17 != 32772 )
        {
          goto LABEL_10;
        }
      }
      LogError(-1072431098);
      AcpiDiagTraceAmlError(ThreadCurrentContext, -1072431098);
      PrintDebugMessage(0xB4u, v21, 0LL, 0LL, 0LL);
      v17 = -1072431098;
    }
  }
LABEL_10:
  if ( v8 )
  {
    _InterlockedDecrement(&gAllowInvalidReclaimMemoryMap);
  }
  return v17;
}
