/*
 * XREFs of ExCreateHandleTable
 * Callers:
 *     AlpcpAllocateMessageFromExtendedTables
 *     AlpcpInitSystem
 *     ExDupHandleTable
 *     ObInitProcess
 *     ObInitSystem
 *     PspInitializeJobStructures
 *     PspInitPhase0
 *     RtlpInitializeHandleTableForAtomTable
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExpAllocateHandleTable
 *     KeAbPostRelease
 *     KeLeaveCriticalRegionThread
 */

_QWORD *__fastcall ExCreateHandleTable(struct _KPROCESS *a1, int a2)
{
  struct _KTHREAD *CurrentThread; // rbp
  _QWORD *result; // rax
  _QWORD *v5; // rdi
  _QWORD *v6; // rbx
  _QWORD *v7; // rax
  char v8; // si

  CurrentThread = KeGetCurrentThread();
  result = ExpAllocateHandleTable(a1, 1);
  v5 = result;
  if ( result )
  {
    v6 = result + 3;
    if ( a2 )
    {
      --CurrentThread->KernelApcDisable;
      ExAcquirePushLockExclusiveEx(&HandleTableListLock, 0);
      v7 = (_QWORD *)qword_140D54E98;
      if ( *(__int64 **)qword_140D54E98 != &HandleTableListHead )
      {
        __fastfail(3u);
      }
      *v6 = &HandleTableListHead;
      v6[1] = v7;
      *v7 = v6;
      qword_140D54E98 = (__int64)v6;
      v8 = _InterlockedExchangeAdd64((volatile signed __int64 *)&HandleTableListLock, 0xFFFFFFFFFFFFFFFFuLL);
      if ( (v8 & 2) != 0 && (v8 & 4) == 0 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)&HandleTableListLock);
      }
      KeAbPostRelease((ULONG_PTR)&HandleTableListLock);
      KeLeaveCriticalRegionThread((__int64)CurrentThread);
      return v5;
    }
    else
    {
      result[4] = result + 3;
      *v6 = v6;
    }
  }
  return result;
}
