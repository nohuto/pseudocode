/*
 * XREFs of RawSetDestinationEndpoint @ 0x1C014732C
 * Callers:
 *     RawIoControlEndpoint @ 0x1C00A27C0 (RawIoControlEndpoint.c)
 * Callees:
 *     InetDereferenceLocalAddressAf @ 0x1C00714C8 (InetDereferenceLocalAddressAf.c)
 *     RawCleanupEndpoint @ 0x1C00A9A8C (RawCleanupEndpoint.c)
 *     InetValidateLocalAddressAf @ 0x1C00C4154 (InetValidateLocalAddressAf.c)
 *     InetResolveLocalAddressAndSockAddrToPathAndAf @ 0x1C012D4A8 (InetResolveLocalAddressAndSockAddrToPathAndAf.c)
 *     RawContinueSetDestinationEndpoint @ 0x1C0146E00 (RawContinueSetDestinationEndpoint.c)
 */

__int64 __fastcall RawSetDestinationEndpoint(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned __int8 a5)
{
  int v5; // r13d
  unsigned int v8; // ebx
  __int64 v9; // r14
  __int64 v10; // rdi
  unsigned __int8 v11; // r15
  volatile signed __int32 *v12; // rsi
  __int64 v13; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-20h] BYREF
  __int64 v16; // [rsp+C0h] [rbp+40h] BYREF
  __int64 v17; // [rsp+C8h] [rbp+48h] BYREF

  v16 = 0LL;
  v17 = 0LL;
  v5 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a3, &LockHandle);
  while ( *(_DWORD *)(a3 + 8) )
    ;
  if ( (*(_DWORD *)(a3 + 24) & 1) != 0 )
  {
    if ( a4 )
    {
      v13 = *(_QWORD *)(a3 + 112);
      if ( v13 && *(_DWORD *)(v13 + 24) == 1 )
      {
        v10 = InetValidateLocalAddressAf(*(_QWORD *)(a3 + 120), v13);
        if ( !v10 )
        {
          v8 = -1073741503;
          goto LABEL_19;
        }
      }
      else
      {
        v10 = 0LL;
      }
      v12 = (volatile signed __int32 *)(a3 + 16);
      _InterlockedIncrement((volatile signed __int32 *)(a3 + 16));
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v5 = InetResolveLocalAddressAndSockAddrToPathAndAf(
             (__int64)RawInetTransport,
             *(_WORD *)(a3 + 104),
             *(_QWORD *)(a3 + 96),
             *(_QWORD *)(a3 + 120),
             v10,
             (*(_DWORD *)(a3 + 24) & 0x10) != 0,
             a4,
             0LL,
             (__int64 *)(a3 + 168),
             *(_QWORD *)(a3 + 56),
             &v17,
             &v16);
      if ( v5 < 0 )
      {
        if ( v10 )
        {
          InetDereferenceLocalAddressAf(*(_QWORD *)(a3 + 120), v10);
          goto LABEL_14;
        }
LABEL_13:
        if ( !a4 )
          return (unsigned int)v5;
LABEL_14:
        if ( _InterlockedExchangeAdd(v12, 0xFFFFFFFF) == 1 )
          RawCleanupEndpoint((char *)a3);
        return (unsigned int)v5;
      }
      v11 = a5;
      v9 = v17;
    }
    else
    {
      v9 = *(_QWORD *)(a3 + 120);
      v10 = 0LL;
      v17 = v9;
      v11 = 0;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v12 = (volatile signed __int32 *)(a3 + 16);
    }
    RawContinueSetDestinationEndpoint(a3, v16, v9, v10, v11);
    goto LABEL_13;
  }
  v8 = -1073741255;
LABEL_19:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v8;
}
