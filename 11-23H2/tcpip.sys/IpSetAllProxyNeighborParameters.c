/*
 * XREFs of IpSetAllProxyNeighborParameters
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     INET_IS_ADDR_LOOPBACK
 *     IppCreateProxyNeighbor
 *     IppDereferenceInterface
 *     IppDestroyProxyNeighbor
 *     IppFindInterfaceForThread
 *     IppValidatePrefix
 */

__int64 __fastcall IpSetAllProxyNeighborParameters(__int64 a1)
{
  _QWORD *v1; // r14
  _BYTE *v3; // rcx
  __int64 v4; // rsi
  __int64 v5; // rdx
  void *v6; // rbp
  unsigned __int8 v7; // bl
  volatile signed __int32 *InterfaceForThread; // rax
  volatile signed __int32 *v9; // rsi
  volatile signed __int32 *v11; // r14
  unsigned int v12; // ebx
  unsigned int ProxyNeighbor; // eax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = *(_QWORD **)(a1 + 16);
  v3 = *(_BYTE **)(a1 + 32);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v4 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  v5 = *(unsigned __int16 *)(*(_QWORD *)(v4 + 16) + 6LL);
  if ( *(_DWORD *)(a1 + 48) != 4 && !*(_DWORD *)(a1 + 52) )
  {
    v6 = v1 + 1;
    v7 = v3 ? *v3 : 8 * v5;
    if ( v7 <= (unsigned __int64)(8 * v5)
      && IppValidatePrefix((__int64)(v1 + 1), v7, v5)
      && (*(unsigned int (__fastcall **)(_QWORD *))(v4 + 176))(v1 + 1) == 1
      && !INET_IS_ADDR_LOOPBACK(*(_WORD *)(v4 + 28), v1 + 1) )
    {
      InterfaceForThread = IppFindInterfaceForThread(v4, 0LL, 1, v1);
      v9 = InterfaceForThread;
      if ( !InterfaceForThread )
      {
        return 3221226021LL;
      }
      v11 = InterfaceForThread + 98;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)InterfaceForThread + 49, &LockHandle);
      while ( *((_DWORD *)v11 + 2) )
      {
        ;
      }
      if ( *(_DWORD *)(a1 + 48) == 1 )
      {
        ProxyNeighbor = IppCreateProxyNeighbor((__int64)v9, v6, v7);
      }
      else
      {
        if ( *(_DWORD *)(a1 + 48) != 3 )
        {
          v12 = -1073741811;
LABEL_20:
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          IppDereferenceInterface((PVOID)v9);
          return v12;
        }
        ProxyNeighbor = IppDestroyProxyNeighbor((__int64 **)v9, v6);
      }
      v12 = ProxyNeighbor;
      goto LABEL_20;
    }
  }
  return 3221225485LL;
}
