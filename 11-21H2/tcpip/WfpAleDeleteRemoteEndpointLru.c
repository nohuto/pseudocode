/*
 * XREFs of WfpAleDeleteRemoteEndpointLru @ 0x1C006992C
 * Callers:
 *     LruCleanupDpcRoutine @ 0x1C00695A0 (LruCleanupDpcRoutine.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0060B6C (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C006431C (WfpPoolFree.c)
 *     WfpAlepDeleteEntryFromTable @ 0x1C0069B18 (WfpAlepDeleteEntryFromTable.c)
 *     WfpAleDecrementWaitRef @ 0x1C006A824 (WfpAleDecrementWaitRef.c)
 *     WfpStringCchCopyA @ 0x1C016EAEC (WfpStringCchCopyA.c)
 */

__int64 __fastcall WfpAleDeleteRemoteEndpointLru(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v2; // rsi
  __int64 v3; // rbx
  bool v4; // zf
  _QWORD *v5; // rbx
  __int64 v6; // rcx
  _QWORD *v7; // rax
  __int64 v8; // rax
  void *v9; // rsi
  __int64 v11; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  __int64 v13; // [rsp+50h] [rbp+8h] BYREF
  void *v14; // [rsp+58h] [rbp+10h] BYREF

  v1 = a1 - 504;
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedOr((volatile signed __int32 *)(a1 - 504 + 48), 0x800u);
  v13 = 0LL;
  v2 = 0LL;
  v3 = *(_QWORD *)(a1 - 504 + 496);
  if ( gAleDebugEnabled )
  {
    v2 = WfpPoolAllocNonPaged(30LL, 0x4C656C41u, &v13);
    if ( !v2 )
      WfpStringCchCopyA("WfpAleDeleteRemoteEndpointLru", 30LL, v13);
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v3, &LockHandle);
  while ( *(_DWORD *)(v3 + 8) )
    ;
  v4 = gAleDebugEnabled == 1;
  *(_QWORD *)(v3 + 16) = KeGetCurrentThread();
  if ( v4 && !v2 )
    *(_QWORD *)(v3 + 24) = v13;
  v5 = (_QWORD *)(v1 + 600);
  v6 = *(_QWORD *)(v1 + 600);
  v7 = *(_QWORD **)(v1 + 608);
  if ( *(_QWORD *)(v6 + 8) != v1 + 600 || (_QWORD *)*v7 != v5 )
    __fastfail(3u);
  *v7 = v6;
  *(_QWORD *)(v6 + 8) = v7;
  _InterlockedAnd((volatile signed __int32 *)(v1 + 48), 0xFFFDFFFF);
  v8 = *(_QWORD *)(v1 + 496);
  v9 = 0LL;
  v14 = 0LL;
  *(_QWORD *)(v8 + 16) = 0LL;
  if ( gAleDebugEnabled == 1 )
  {
    v9 = *(void **)(v8 + 24);
    *(_QWORD *)(v8 + 24) = 0LL;
    v14 = v9;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( gAleDebugEnabled == 1 && v9 )
    WfpPoolFree(&v14);
  *(_QWORD *)(v1 + 608) = v1 + 600;
  *v5 = v5;
  WfpAlepDeleteEntryFromTable(v1);
  if ( gAleDebugEnabled )
  {
    v11 = *(_QWORD *)(v1 + 152);
    if ( v11 != 0xBADBADFABADBADFAuLL )
      _InterlockedDecrement((volatile signed __int32 *)(v11 + 12));
  }
  return WfpAleDecrementWaitRef(v1 + 128);
}
