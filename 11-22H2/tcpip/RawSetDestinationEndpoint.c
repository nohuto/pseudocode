/*
 * XREFs of RawSetDestinationEndpoint @ 0x1C015985C
 * Callers:
 *     RawIoControlEndpoint @ 0x1C009A7C0 (RawIoControlEndpoint.c)
 * Callees:
 *     InetDereferenceLocalAddressAf @ 0x1C004B444 (InetDereferenceLocalAddressAf.c)
 *     InetResolveLocalAddressAndSockAddrToPathAndAf @ 0x1C005BBC0 (InetResolveLocalAddressAndSockAddrToPathAndAf.c)
 *     RawCleanupEndpoint @ 0x1C00A194C (RawCleanupEndpoint.c)
 *     InetValidateLocalAddressAf @ 0x1C00CFF70 (InetValidateLocalAddressAf.c)
 *     RawContinueSetDestinationEndpoint @ 0x1C0159330 (RawContinueSetDestinationEndpoint.c)
 */

__int64 __fastcall RawSetDestinationEndpoint(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned __int8 a5)
{
  unsigned __int8 v5; // r12
  int v6; // r14d
  unsigned int v9; // ebx
  __int64 v10; // r15
  __int64 v11; // rdi
  volatile signed __int32 *v12; // rsi
  __int64 v13; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-20h] BYREF
  __int64 v16; // [rsp+C0h] [rbp+40h] BYREF
  __int64 v17; // [rsp+D0h] [rbp+50h] BYREF

  v5 = 0;
  v17 = 0LL;
  v16 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v6 = 0;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a3, &LockHandle);
  while ( *(_DWORD *)(a3 + 8) )
    ;
  if ( (*(_DWORD *)(a3 + 24) & 1) == 0 )
  {
    v9 = -1073741255;
LABEL_16:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return v9;
  }
  if ( a4 )
  {
    v13 = *(_QWORD *)(a3 + 112);
    if ( v13 && *(_DWORD *)(v13 + 24) == 1 )
    {
      v11 = InetValidateLocalAddressAf(*(_QWORD *)(a3 + 120), v13);
      if ( !v11 )
      {
        v9 = -1073741503;
        goto LABEL_16;
      }
    }
    else
    {
      v11 = 0LL;
    }
    v12 = (volatile signed __int32 *)(a3 + 16);
    _InterlockedIncrement((volatile signed __int32 *)(a3 + 16));
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v6 = InetResolveLocalAddressAndSockAddrToPathAndAf(
           (int)RawInetTransport,
           *(_WORD *)(a3 + 104),
           *(int **)(a3 + 96),
           *(_QWORD *)(a3 + 120),
           v11,
           (*(_DWORD *)(a3 + 24) & 0x10) != 0,
           a4,
           0LL,
           (__int64 *)(a3 + 168),
           *(_QWORD *)(a3 + 56),
           &v16,
           (__int64)&v17);
    if ( v6 < 0 )
    {
      if ( v11 )
        InetDereferenceLocalAddressAf(*(_QWORD *)(a3 + 120), v11);
      goto LABEL_19;
    }
    v5 = a5;
    v10 = v16;
  }
  else
  {
    v10 = *(_QWORD *)(a3 + 120);
    v16 = v10;
    v11 = 0LL;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v12 = (volatile signed __int32 *)(a3 + 16);
  }
  RawContinueSetDestinationEndpoint(a3, v17, v10, v11, v5);
  if ( a4 )
  {
LABEL_19:
    if ( _InterlockedExchangeAdd(v12, 0xFFFFFFFF) == 1 )
      RawCleanupEndpoint((char *)a3);
  }
  return (unsigned int)v6;
}
