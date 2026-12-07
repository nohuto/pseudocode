/*
 * XREFs of CmpCloseKeyObject
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     CmCleanupThreadInfo
 *     CmpDelayedDerefKeys
 *     CmpInitializeThreadInfo
 *     CmpIsKeyDeletedForKeyBody
 *     CmpLockKcbShared
 *     CmpLockRegistry
 *     CmpPostNotify
 *     CmpSignalDeferredPosts
 *     CmpUnlockKcb
 *     CmpUnlockRegistry
 *     EtwGetKernelTraceTimestamp
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 */

__int64 __fastcall CmpCloseKeyObject(__int64 a1, __int64 a2, __int64 a3, unsigned __int64 a4)
{
  __int64 v4; // rsi
  __int64 v7; // rcx
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 *v10; // rdi
  __int64 *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 *v14; // rbp
  __int64 v15; // rcx
  __int64 v16; // rdi
  __int128 v17; // [rsp+40h] [rbp-68h] BYREF
  __int128 v18; // [rsp+50h] [rbp-58h] BYREF
  __int128 v19; // [rsp+60h] [rbp-48h] BYREF
  LARGE_INTEGER v20[4]; // [rsp+70h] [rbp-38h] BYREF

  v4 = 0LL;
  memset(v20, 0, sizeof(v20));
  v19 = 0LL;
  v18 = 0LL;
  v17 = 0LL;
  if ( CmpTraceRoutine )
  {
    EtwGetKernelTraceTimestamp(v20, 0x20000u);
  }
  CmpInitializeThreadInfo((__int64)&v19);
  if ( CmpTraceRoutine && a2 )
  {
    v4 = *(_QWORD *)(a2 + 8);
  }
  if ( a4 <= 1 && *(_DWORD *)a2 == 1803104306 && *(_QWORD *)(a2 + 16) )
  {
    *((_QWORD *)&v18 + 1) = &v18;
    *(_QWORD *)&v18 = &v18;
    *((_QWORD *)&v17 + 1) = &v17;
    *(_QWORD *)&v17 = &v17;
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    CmpLockRegistry();
    CmpLockKcbShared(*(_QWORD *)(a2 + 8));
    if ( CmpIsKeyDeletedForKeyBody(a2, 0LL) )
    {
      CmpUnlockKcb(*(_QWORD *)(a2 + 8));
      CmpUnlockRegistry();
    }
    else
    {
      v10 = (unsigned __int64 *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 32LL) + 1680LL);
      v11 = (__int64 *)KeAbPreAcquire((__int64)v10, 0LL);
      v14 = v11;
      if ( _interlockedbittestandset64((volatile signed __int32 *)v10, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx(v10, v11, (__int64)v10);
      }
      if ( v14 )
      {
        *((_BYTE *)v14 + 18) = 1;
      }
      v15 = *(_QWORD *)(a2 + 16);
      if ( v15 && *(_QWORD *)(v15 + 16) != v15 + 16 )
      {
        CmpPostNotify(v15, v12, v13, 0x10Bu, 0, (void **)&v17, &v18);
      }
      v16 = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 32LL);
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v16 + 1680), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)(v16 + 1680));
      }
      KeAbPostRelease(v16 + 1680);
      CmpUnlockKcb(*(_QWORD *)(a2 + 8));
      CmpUnlockRegistry();
      CmpDelayedDerefKeys((void **)&v17);
      CmpSignalDeferredPosts((_QWORD **)&v18);
    }
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  }
  if ( CmpTraceRoutine )
  {
    LOBYTE(v7) = 27;
    CmpTraceRoutine(v7, v20, 0LL, 0LL, v4, 0LL);
  }
  return CmCleanupThreadInfo((__int64 *)&v19);
}
