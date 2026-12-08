/*
 * XREFs of ExSweepHandleTable
 * Callers:
 *     ObInitProcess
 *     ObKillProcess
 *     PspRundownSingleProcess
 * Callees:
 *     __security_check_cookie
 *     ExAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExpBlockOnLockedHandleEntry
 *     ExpLookupHandleTableEntry
 *     KeAbPostRelease
 *     KeLeaveCriticalRegionThread
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     ObCloseHandleTableEntry
 */

_QWORD *__fastcall ExSweepHandleTable(_KPROCESS *a1, __int64 a2, char a3)
{
  char v3; // r13
  struct _KTHREAD *CurrentThread; // rsi
  int v8; // ebp
  ULONG_PTR v9; // rbx
  __int64 *v10; // rdi
  __int64 v11; // r8
  int v12; // eax
  _QWORD *result; // rax
  _OWORD v14[3]; // [rsp+30h] [rbp-78h] BYREF

  v3 = 0;
  memset(v14, 0, sizeof(v14));
  CurrentThread = KeGetCurrentThread();
  if ( CurrentThread->ApcState.Process != a1 )
  {
    KiStackAttachProcess(a1, 0, (__int64)v14);
    v3 = 1;
  }
  v8 = 0;
  v9 = 4LL;
  --CurrentThread->KernelApcDisable;
LABEL_4:
  v10 = (__int64 *)ExpLookupHandleTableEntry((unsigned int *)a2, v9);
  if ( v10 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        _m_prefetchw(v10);
        v11 = *v10;
        if ( (*v10 & 1) != 0 )
        {
          break;
        }
        if ( v11 )
        {
          ExpBlockOnLockedHandleEntry(a2, v10, v11);
        }
        else
        {
LABEL_7:
          v9 += 4LL;
          v10 += 2;
          if ( (v9 & 0x3FF) == 0 )
          {
            v9 += 4LL;
            goto LABEL_4;
          }
        }
      }
      if ( v11 == _InterlockedCompareExchange64(v10, v11 - 1, v11) )
      {
        v12 = ObCloseHandleTableEntry(a2, v10, a1, v9, a3, 1);
        --CurrentThread->KernelApcDisable;
        if ( v12 >= 0 )
        {
          ++v8;
        }
        goto LABEL_7;
      }
    }
  }
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(a2 + 64), 0);
  *(_DWORD *)(a2 + 88) -= v8;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a2 + 64), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)(a2 + 64));
  }
  KeAbPostRelease(a2 + 64);
  *(_BYTE *)(a2 + 44) |= 4u;
  result = KeLeaveCriticalRegionThread((__int64)CurrentThread);
  if ( v3 == 1 )
  {
    return (_QWORD *)KiUnstackDetachProcess((__int64 *)v14, 0);
  }
  return result;
}
