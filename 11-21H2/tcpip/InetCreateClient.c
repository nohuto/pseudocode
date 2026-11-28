/*
 * XREFs of InetCreateClient @ 0x1C00C0B14
 * Callers:
 *     InetTlNotifyAttachClient @ 0x1C00C0A60 (InetTlNotifyAttachClient.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C9500 (memset.c)
 */

__int64 __fastcall InetCreateClient(__int64 a1, __int64 a2, __int128 *a3, __int64 a4, volatile signed __int32 *a5)
{
  size_t v6; // r8
  __int128 v9; // xmm0
  __int64 (__fastcall *v10)(__int64, volatile signed __int32 *); // rax
  __int64 result; // rax
  volatile signed __int32 **v12; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v6 = *(unsigned int *)(a1 + 112);
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset((void *)a5, 0, v6);
  v9 = *a3;
  *((_DWORD *)a5 + 4) = 1;
  *((_WORD *)a5 + 10) = 0;
  *((_OWORD *)a5 + 2) = v9;
  *((_QWORD *)a5 + 7) = a4;
  v10 = *(__int64 (__fastcall **)(__int64, volatile signed __int32 *))(a1 + 752);
  if ( !v10 || (result = v10(a1, a5), (int)result >= 0) )
  {
    _InterlockedIncrement((volatile signed __int32 *)a1);
    *((_QWORD *)a5 + 3) = a1;
    _InterlockedIncrement(a5 + 4);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 768), &LockHandle);
    while ( *(_DWORD *)(a1 + 776) )
      ;
    v12 = *(volatile signed __int32 ***)(a1 + 792);
    if ( *v12 != (volatile signed __int32 *)(a1 + 784) )
      __fastfail(3u);
    *((_QWORD *)a5 + 1) = v12;
    *(_QWORD *)a5 = a1 + 784;
    *v12 = a5;
    *(_QWORD *)(a1 + 792) = a5;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return 0LL;
  }
  return result;
}
