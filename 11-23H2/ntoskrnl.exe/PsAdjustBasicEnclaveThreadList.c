/*
 * XREFs of PsAdjustBasicEnclaveThreadList
 * Callers:
 *     PsDispatchIumService
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeLeaveCriticalRegion
 *     PspFindVsmEnclaveThread
 *     RtlAvlInsertNodeEx
 *     RtlAvlRemoveNode
 */

__int64 __fastcall PsAdjustBasicEnclaveThreadList(__int64 a1, unsigned __int64 a2, int a3)
{
  unsigned __int64 v3; // rdi
  _DWORD *Pool2; // rax
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 *v10; // rdi
  int VsmEnclaveThread; // eax
  _QWORD *v12; // rsi
  bool v13; // r8
  _QWORD *v14; // rax

  v3 = 0LL;
  if ( a3 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x28uLL, 'tEsP');
    v3 = (unsigned __int64)Pool2;
    if ( !Pool2 )
    {
      return 3221225626LL;
    }
    Pool2[9] = 0;
    *((_QWORD *)Pool2 + 3) = a2;
    Pool2[8] = a3;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(a1 + 112), 0);
  if ( !a3 )
  {
    v10 = *(unsigned __int64 **)(a1 + 104);
    while ( v10 )
    {
      VsmEnclaveThread = PspFindVsmEnclaveThread(a2, (__int64)v10);
      if ( VsmEnclaveThread >= 0 )
      {
        if ( VsmEnclaveThread <= 0 )
        {
          break;
        }
        v10 = (unsigned __int64 *)v10[1];
      }
      else
      {
        v10 = (unsigned __int64 *)*v10;
      }
    }
    RtlAvlRemoveNode((unsigned __int64 *)(a1 + 104), v10);
    goto LABEL_21;
  }
  v12 = *(_QWORD **)(a1 + 104);
  v13 = 0;
  if ( !v12 )
  {
    goto LABEL_20;
  }
  while ( (int)PspFindVsmEnclaveThread(a2, (__int64)v12) >= 0 )
  {
    v14 = (_QWORD *)v12[1];
    if ( !v14 )
    {
      v13 = 1;
      goto LABEL_20;
    }
LABEL_18:
    v12 = v14;
  }
  v14 = (_QWORD *)*v12;
  if ( *v12 )
  {
    goto LABEL_18;
  }
  v13 = 0;
LABEL_20:
  RtlAvlInsertNodeEx((unsigned __int64 *)(a1 + 104), (unsigned __int64)v12, v13, v3);
  v10 = 0LL;
LABEL_21:
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 112), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 112));
  }
  KeAbPostRelease(a1 + 112);
  KeLeaveCriticalRegion();
  if ( v10 )
  {
    ExFreePoolWithTag(v10, 0);
  }
  return 0LL;
}
