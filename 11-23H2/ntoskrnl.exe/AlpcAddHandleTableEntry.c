/*
 * XREFs of AlpcAddHandleTableEntry
 * Callers:
 *     AlpcpCreateReserve
 *     AlpcpCreateSection
 *     AlpcpCreateSecurityContext
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExFreeToNPagedLookasideList
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     memmove
 *     memset
 */

__int64 __fastcall AlpcAddHandleTableEntry(__int64 a1, _QWORD *a2)
{
  _EX_RUNDOWN_REF *v2; // rdi
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rbp
  _QWORD *v7; // rcx
  __int64 v8; // r14
  PVOID Pool2; // rax
  void *v10; // r15
  __int64 v11; // rbp
  __int64 v12; // rbp

  v2 = (_EX_RUNDOWN_REF *)(a1 + 8);
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(a1 + 8), 0);
  v5 = *(_QWORD *)(a1 + 16);
  v6 = 0LL;
  if ( v5 )
  {
    v7 = *(_QWORD **)a1;
    while ( *v7 )
    {
      ++v6;
      ++v7;
      if ( v6 >= v5 )
      {
        goto LABEL_5;
      }
    }
    *v7 = *a2;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v2, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock(v2);
    }
    KeAbPostRelease((ULONG_PTR)v2);
    return v6 + 16;
  }
  else
  {
LABEL_5:
    v8 = 2 * v5;
    if ( 2 * v5 >= 0x1FFFFFFFFFFFFFFFLL )
    {
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v2, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock(v2);
      }
      KeAbPostRelease((ULONG_PTR)v2);
      return -1LL;
    }
    else
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 16 * v5, 'aHlA');
      v10 = Pool2;
      v11 = -1LL;
      if ( Pool2 )
      {
        memset(Pool2, 0, 8 * v8);
        memmove(v10, *(const void **)a1, 8LL * *(_QWORD *)(a1 + 16));
        v12 = *(_QWORD *)(a1 + 16);
        *((_QWORD *)v10 + v12) = *a2;
        if ( *(_QWORD *)(a1 + 16) == 16LL )
        {
          ExFreeToNPagedLookasideList(&stru_140D0C0C0, *(PVOID *)a1);
        }
        else
        {
          ExFreePoolWithTag(*(PVOID *)a1, 'aHlA');
        }
        *(_QWORD *)a1 = v10;
        v11 = v12 + 16;
        *(_QWORD *)(a1 + 16) = v8;
      }
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v2, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock(v2);
      }
      KeAbPostRelease((ULONG_PTR)v2);
      return v11;
    }
  }
}
