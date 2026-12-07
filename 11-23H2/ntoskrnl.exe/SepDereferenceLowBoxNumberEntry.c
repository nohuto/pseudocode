/*
 * XREFs of SepDereferenceLowBoxNumberEntry
 * Callers:
 *     NtSetInformationToken
 *     SeExchangePrimaryToken
 *     SepTokenDeleteMethod
 *     SeSetSessionIdToken
 *     SeSubProcessToken
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExAcquirePushLockSharedEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     ExRemoveLowBoxAtomReferences
 *     KeAbPostRelease
 *     KeLeaveCriticalRegion
 *     RtlDereferenceAtomTable
 *     RtlRemoveEntryHashTable
 *     SepGetTokenSessionMapEntry
 */

__int64 __fastcall SepDereferenceLowBoxNumberEntry(unsigned int a1, __int64 a2)
{
  unsigned int TokenSessionMapEntry; // ebp
  struct _KTHREAD *v5; // rax
  unsigned __int64 *v6; // rcx
  __int64 v7; // rax
  PULONG_PTR v9; // rsi
  BOOLEAN v10; // r14
  __int64 v11; // rcx
  struct _KTHREAD *CurrentThread; // rax
  PULONG_PTR PushLock; // [rsp+60h] [rbp+18h] BYREF

  PushLock = 0LL;
  TokenSessionMapEntry = 0;
  if ( a1 >= 5 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    ExAcquirePushLockSharedEx(&LowboxSessionMapLock, 0);
    TokenSessionMapEntry = SepGetTokenSessionMapEntry(a1, 0, &PushLock);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&LowboxSessionMapLock, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((signed __int64 *)&LowboxSessionMapLock);
    }
    KeAbPostRelease((ULONG_PTR)&LowboxSessionMapLock);
    KeLeaveCriticalRegion();
  }
  else
  {
    PushLock = (PULONG_PTR)((char *)&g_SessionLowboxArray + 40 * a1);
  }
  v5 = KeGetCurrentThread();
  v6 = PushLock;
  --v5->KernelApcDisable;
  ExAcquirePushLockExclusiveEx(v6, 0);
  v7 = _InterlockedDecrement64((volatile signed __int64 *)(a2 + 24));
  if ( v7 <= 0 )
  {
    if ( v7 )
    {
      __fastfail(0xEu);
    }
    v9 = PushLock;
    v10 = RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)PushLock[3], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)a2, 0LL);
    if ( v10 )
    {
      *(_BYTE *)(v9[2] + ((unsigned __int64)(unsigned int)(*(_DWORD *)(a2 + 40) - 1) >> 3)) &= ~(1 << ((*(_BYTE *)(a2 + 40) - 1) & 7));
    }
    else
    {
      TokenSessionMapEntry = -1073741823;
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v9, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)PushLock);
    }
    KeAbPostRelease((ULONG_PTR)PushLock);
    KeLeaveCriticalRegion();
    if ( v10 )
    {
      v11 = *(_QWORD *)(a2 + 48);
      if ( v11 )
      {
        ExRemoveLowBoxAtomReferences(v11, *(_DWORD *)(a2 + 40));
        RtlDereferenceAtomTable(*(void **)(a2 + 48));
        ExFreePoolWithTag((PVOID)a2, 0);
      }
    }
    return TokenSessionMapEntry;
  }
  else
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)PushLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)PushLock);
    }
    KeAbPostRelease((ULONG_PTR)PushLock);
    KeLeaveCriticalRegion();
    return 0LL;
  }
}
