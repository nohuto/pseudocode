/*
 * XREFs of AlpcConnectionDestroyProcedure
 * Callers:
 *     <none>
 * Callees:
 *     AlpcpDereferenceBlobEx
 *     ExAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExFreeToNPagedLookasideList
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     ObfDereferenceObject
 */

__int64 __fastcall AlpcConnectionDestroyProcedure(__int64 a1)
{
  _QWORD *v1; // rsi
  __int64 v3; // rdx
  _QWORD *v4; // rcx
  __int64 v5; // rsi
  void *v6; // rcx
  ULONG_PTR v7; // rcx

  v1 = *(_QWORD **)a1;
  if ( *(_QWORD *)a1 )
  {
    ExAcquirePushLockExclusiveEx((PULONG_PTR)(v1[2] - 16LL), 0);
    ExAcquirePushLockExclusiveEx(v1 + 44, 0);
    v3 = *(_QWORD *)(a1 + 24);
    if ( *(_QWORD *)(v3 + 8) != a1 + 24 || (v4 = *(_QWORD **)(a1 + 32), *v4 != a1 + 24) )
    {
      __fastfail(3u);
    }
    *v4 = v3;
    *(_QWORD *)(v3 + 8) = v4;
    if ( (_InterlockedExchangeAdd64(v1 + 44, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock(v1 + 44);
    }
    KeAbPostRelease((ULONG_PTR)(v1 + 44));
    v5 = v1[2];
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v5 - 16), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(v5 - 16));
    }
    KeAbPostRelease(v5 - 16);
    ObfDereferenceObject(*(PVOID *)a1);
  }
  v6 = *(void **)(a1 + 40);
  if ( v6 )
  {
    if ( *(_QWORD *)(a1 + 56) == 16LL )
    {
      ExFreeToNPagedLookasideList(&stru_140D0C0C0, *(PVOID *)(a1 + 40));
    }
    else
    {
      ExFreePoolWithTag(v6, 'aHlA');
    }
  }
  v7 = _InterlockedExchange64((volatile __int64 *)(a1 + 72), 0LL);
  if ( v7 )
  {
    AlpcpDereferenceBlobEx(v7, 1);
  }
  return 0LL;
}
