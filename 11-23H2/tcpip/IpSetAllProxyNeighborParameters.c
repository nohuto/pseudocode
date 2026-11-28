/*
 * XREFs of IpSetAllProxyNeighborParameters @ 0x1C01995B0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C004D644 (IppDereferenceInterface.c)
 *     IppValidatePrefix @ 0x1C0096C4C (IppValidatePrefix.c)
 *     IppFindInterfaceForThread @ 0x1C00AB55C (IppFindInterfaceForThread.c)
 *     INET_IS_ADDR_LOOPBACK @ 0x1C00AB978 (INET_IS_ADDR_LOOPBACK.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     IppCreateProxyNeighbor @ 0x1C0199724 (IppCreateProxyNeighbor.c)
 *     IppDestroyProxyNeighbor @ 0x1C019983C (IppDestroyProxyNeighbor.c)
 */

__int64 __fastcall IpSetAllProxyNeighborParameters(__int64 a1)
{
  __int64 v1; // r14
  _BYTE *v3; // rcx
  __int64 v4; // rsi
  __int64 v5; // rdx
  __int64 v6; // rbp
  unsigned __int8 v7; // bl
  volatile signed __int32 *InterfaceForThread; // rax
  volatile signed __int32 *v9; // rsi
  volatile signed __int32 *v11; // r14
  __int64 v12; // r8
  unsigned int v13; // ebx
  unsigned int ProxyNeighbor; // eax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = *(_QWORD *)(a1 + 16);
  v3 = *(_BYTE **)(a1 + 32);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v4 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  v5 = *(unsigned __int16 *)(*(_QWORD *)(v4 + 16) + 6LL);
  if ( *(_DWORD *)(a1 + 48) != 4 && !*(_DWORD *)(a1 + 52) )
  {
    v6 = v1 + 8;
    v7 = v3 ? *v3 : 8 * v5;
    if ( v7 <= (unsigned __int64)(8 * v5)
      && IppValidatePrefix(v1 + 8, v7, v5)
      && (*(unsigned int (__fastcall **)(__int64))(v4 + 176))(v1 + 8) == 1
      && !INET_IS_ADDR_LOOPBACK(*(_WORD *)(v4 + 28), (const IN6_ADDR *)(v1 + 8)) )
    {
      InterfaceForThread = IppFindInterfaceForThread(v4, 0LL, 1, (_QWORD *)v1);
      v9 = InterfaceForThread;
      if ( !InterfaceForThread )
        return 3221226021LL;
      v11 = InterfaceForThread + 98;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)InterfaceForThread + 49, &LockHandle);
      while ( *((_DWORD *)v11 + 2) )
        ;
      if ( *(_DWORD *)(a1 + 48) == 1 )
      {
        LOBYTE(v12) = v7;
        ProxyNeighbor = IppCreateProxyNeighbor(v9, v6, v12);
      }
      else
      {
        if ( *(_DWORD *)(a1 + 48) != 3 )
        {
          v13 = -1073741811;
LABEL_20:
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          IppDereferenceInterface((PVOID)v9);
          return v13;
        }
        ProxyNeighbor = IppDestroyProxyNeighbor(v9, v6);
      }
      v13 = ProxyNeighbor;
      goto LABEL_20;
    }
  }
  return 3221225485LL;
}
