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
  __int64 v10; // rax
  __int64 *v11; // rdi
  __int64 v12; // r8
  int v13; // eax
  _QWORD *result; // rax
  _OWORD v15[3]; // [rsp+30h] [rbp-78h] BYREF

  v3 = 0;
  memset(v15, 0, sizeof(v15));
  CurrentThread = KeGetCurrentThread();
  if ( CurrentThread->ApcState.Process != a1 )
  {
    KiStackAttachProcess(a1, 0, (__int64)v15);
    v3 = 1;
  }
  v8 = 0;
  v9 = 4LL;
  --CurrentThread->KernelApcDisable;
  v10 = ExpLookupHandleTableEntry((unsigned int *)a2, 4LL);
LABEL_4:
  v11 = (__int64 *)v10;
  if ( v10 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        _m_prefetchw(v11);
        v12 = *v11;
        if ( (*v11 & 1) != 0 )
        {
          break;
        }
        if ( v12 )
        {
          ExpBlockOnLockedHandleEntry(a2, v11, v12);
        }
        else
        {
LABEL_7:
          v9 += 4LL;
          v11 += 2;
          if ( (v9 & 0x3FF) == 0 )
          {
            v9 += 4LL;
            v10 = ExpLookupHandleTableEntry((unsigned int *)a2, v9);
            goto LABEL_4;
          }
        }
      }
      if ( v12 == _InterlockedCompareExchange64(v11, v12 - 1, v12) )
      {
        v13 = ObCloseHandleTableEntry(a2, v11, a1, v9, a3, 1);
        --CurrentThread->KernelApcDisable;
        if ( v13 >= 0 )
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
    return (_QWORD *)KiUnstackDetachProcess((__int64 *)v15, 0);
  }
  return result;
}
