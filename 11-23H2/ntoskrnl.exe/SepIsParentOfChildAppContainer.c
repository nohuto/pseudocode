/*
 * XREFs of SepIsParentOfChildAppContainer
 * Callers:
 *     SeIsParentOfChildAppContainer
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeLeaveCriticalRegionThread
 *     RtlIsParentOfChildAppContainer
 *     SepFindMatchingLowBoxNumberEntries
 *     SepGetTokenSessionMapEntry
 */

BOOLEAN __fastcall SepIsParentOfChildAppContainer(unsigned int a1, int a2, int a3)
{
  BOOLEAN IsParentOfChildAppContainer; // r15
  char v7; // r12
  struct _KTHREAD *CurrentThread; // rax
  struct _KTHREAD *v9; // rax
  PULONG_PTR v10; // rdi
  unsigned __int64 *v11; // rcx
  __int64 v13; // [rsp+30h] [rbp-10h] BYREF
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v14; // [rsp+38h] [rbp-8h] BYREF
  PULONG_PTR PushLock; // [rsp+88h] [rbp+48h] BYREF

  PushLock = 0LL;
  v14 = 0LL;
  v13 = 0LL;
  IsParentOfChildAppContainer = 0;
  v7 = 0;
  if ( a2 && a3 )
  {
    if ( a1 >= 5 )
    {
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      ExAcquirePushLockSharedEx(&LowboxSessionMapLock, 0);
      v7 = 1;
      if ( (int)SepGetTokenSessionMapEntry(a1, 0, &PushLock) < 0 )
      {
LABEL_11:
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)&LowboxSessionMapLock, 0LL, 17LL) != 17 )
        {
          ExfReleasePushLockShared((signed __int64 *)&LowboxSessionMapLock);
        }
        KeAbPostRelease((ULONG_PTR)&LowboxSessionMapLock);
        KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
        return IsParentOfChildAppContainer;
      }
    }
    else
    {
      PushLock = (PULONG_PTR)((char *)&g_SessionLowboxArray + 40 * a1);
    }
    v9 = KeGetCurrentThread();
    v10 = PushLock;
    v11 = PushLock;
    --v9->KernelApcDisable;
    ExAcquirePushLockExclusiveEx(v11, 0);
    if ( (int)SepFindMatchingLowBoxNumberEntries(
                (PRTL_DYNAMIC_HASH_TABLE)v10[3],
                a2,
                a3,
                &v14,
                (PRTL_DYNAMIC_HASH_TABLE_ENTRY *)&v13) >= 0 )
    {
      IsParentOfChildAppContainer = RtlIsParentOfChildAppContainer(v14[1].Linkage.Blink, *(PSID *)(v13 + 32));
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v10, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)PushLock);
    }
    KeAbPostRelease((ULONG_PTR)PushLock);
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    if ( !v7 )
    {
      return IsParentOfChildAppContainer;
    }
    goto LABEL_11;
  }
  return 0;
}
