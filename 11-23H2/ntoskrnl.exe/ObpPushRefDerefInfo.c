/*
 * XREFs of ObpPushRefDerefInfo
 * Callers:
 *     ObpPushStackInfo
 *     ObpPushStackInfoQueue
 * Callees:
 *     DbgPrintEx
 *     ExAcquirePushLockExclusiveEx
 *     ExAllocatePool2
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 *     ObpGetObjectRefInfo
 *     ObpGetTraceIndex
 *     RtlpInterlockedPushEntrySList
 */

struct _KTHREAD *__fastcall ObpPushRefDerefInfo(
        __int64 a1,
        char a2,
        unsigned __int16 a3,
        unsigned int a4,
        unsigned __int16 *Source2,
        int a6)
{
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int16 *v11; // rsi
  unsigned __int16 TraceIndex; // r8
  unsigned __int16 i; // dx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rsi
  _SLIST_ENTRY *Pool2; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  struct _KTHREAD *result; // rax
  unsigned __int16 *v23; // [rsp+20h] [rbp-38h] BYREF

  v23 = 0LL;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  ExAcquirePushLockExclusiveEx(&ObpStackTraceLock, 0);
  if ( (ObpTraceFlags & 0x73) != 0 )
  {
    if ( (int)ObpGetObjectRefInfo(a1, &v23) >= 0 )
    {
      v11 = v23;
      if ( v23 )
      {
        TraceIndex = ObpGetTraceIndex(Source2);
        if ( TraceIndex >= 0x3FFDu )
        {
          DbgPrintEx(0, 1u, "ObpPushRefDerefInfo - ObpStackTable overflow\n");
        }
        else
        {
          for ( i = v11[16]; i; *(_DWORD *)&v11[2 * v14 + 22] = *(_DWORD *)&v11[6 * i-- + 16] )
          {
            if ( a4 >= *(_DWORD *)&v11[6 * i + 12] )
            {
              break;
            }
            v14 = 3LL * i;
            *(_QWORD *)&v11[2 * v14 + 18] = *(_QWORD *)&v11[6 * i + 12];
          }
          v15 = i;
          v16 = 3LL * i;
          v11[2 * v16 + 20] = TraceIndex | (a2 != 0 ? 0x8000 : 0);
          v11[2 * v16 + 21] = a3;
          *(_DWORD *)&v11[6 * v15 + 18] = a4;
          *(_DWORD *)&v11[2 * v16 + 22] = a6;
          ++v11[16];
        }
      }
    }
    v17 = 100LL;
    if ( LOWORD(ObpWorkItemFreeList.Alignment) < 0x64u )
    {
      do
      {
        Pool2 = (_SLIST_ENTRY *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xB0uLL, 'tRbO');
        if ( Pool2 )
        {
          RtlpInterlockedPushEntrySList(&ObpWorkItemFreeList, Pool2);
        }
        --v17;
      }
      while ( v17 );
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&ObpStackTraceLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&ObpStackTraceLock);
    }
    KeAbPostRelease((ULONG_PTR)&ObpStackTraceLock);
  }
  else
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&ObpStackTraceLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&ObpStackTraceLock);
    }
    KeAbPostRelease((ULONG_PTR)&ObpStackTraceLock);
  }
  result = KeGetCurrentThread();
  if ( result->SpecialApcDisable++ == -1 )
  {
    result = (struct _KTHREAD *)((char *)result + 152);
    if ( *(struct _KTHREAD **)&result->Header.Lock != result )
    {
      return (struct _KTHREAD *)KiCheckForKernelApcDelivery(v20, v19);
    }
  }
  return result;
}
