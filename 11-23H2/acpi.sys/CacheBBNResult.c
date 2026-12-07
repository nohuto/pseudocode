/*
 * XREFs of CacheBBNResult
 * Callers:
 *     GetPciAddressWorker
 * Callees:
 *     AMLIIsEqualHandle
 */

void __fastcall CacheBBNResult(__int64 a1, int a2)
{
  KIRQL v4; // al
  __int64 v5; // r8
  KIRQL v6; // di
  __int64 *v7; // r8
  _QWORD *Pool2; // rax
  char v9; // cl
  __int64 v10; // rcx

  v4 = KeAcquireSpinLockRaiseToDpc(&gBBNResultCacheLock);
  v5 = gBBNResultCacheListHead;
  v6 = v4;
  while ( (__int64 *)v5 != &gBBNResultCacheListHead )
  {
    if ( AMLIIsEqualHandle(*(_QWORD **)(v5 + 16), (_QWORD *)a1) )
    {
      goto LABEL_11;
    }
    v5 = *v7;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'ipcA');
  if ( Pool2 )
  {
    v9 = gdwfAMLI;
    Pool2[2] = a1;
    dword_1C006F938 = 0;
    pszDest = 0;
    if ( (v9 & 4) != 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 8));
    }
    *((_DWORD *)Pool2 + 6) = a2;
    v10 = gBBNResultCacheListHead;
    if ( *(__int64 **)(gBBNResultCacheListHead + 8) != &gBBNResultCacheListHead )
    {
      __fastfail(3u);
    }
    *Pool2 = gBBNResultCacheListHead;
    Pool2[1] = &gBBNResultCacheListHead;
    *(_QWORD *)(v10 + 8) = Pool2;
    gBBNResultCacheListHead = (__int64)Pool2;
  }
LABEL_11:
  KeReleaseSpinLock(&gBBNResultCacheLock, v6);
}
