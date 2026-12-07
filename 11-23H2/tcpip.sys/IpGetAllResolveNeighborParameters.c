/*
 * XREFs of IpGetAllResolveNeighborParameters
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     IppDelayExecutionAlertable
 *     IppDereferenceInterface
 *     IppDereferenceLocalAddress
 *     IppDereferenceNeighbor
 *     IppFillNeighborParameters
 *     IppFindAddressOnInterfaceUnderLock
 *     IppFindInterfaceForThread
 *     IppFindOrCreateNeighborAtDpc
 *     IppResetNeighborUnderLock
 *     IppResolveNeighbor
 *     memmove
 *     RtlAcquireReadLock
 */

__int64 __fastcall IpGetAllResolveNeighborParameters(__int64 a1)
{
  char *v2; // rsi
  __int64 v3; // r14
  _DWORD *v4; // r13
  const void *v5; // r12
  int v6; // eax
  unsigned int v7; // edi
  int v8; // r15d
  volatile signed __int32 *InterfaceForThread; // rax
  __int64 v10; // rbx
  char *AddressOnInterfaceUnderLock; // rsi
  __int64 NeighborAtDpc; // rax
  __int64 v13; // rsi
  char v14; // r12
  unsigned int v15; // r15d
  int *v16; // r12
  int v17; // eax
  bool v19; // cl
  KIRQL NewIrql[8]; // [rsp+20h] [rbp-60h] BYREF
  void *v21; // [rsp+28h] [rbp-58h]
  __int64 v22; // [rsp+30h] [rbp-50h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-48h] BYREF
  _DWORD v24[3]; // [rsp+50h] [rbp-30h] BYREF
  __m128i si128; // [rsp+5Ch] [rbp-24h]

  v2 = *(char **)(a1 + 16);
  v3 = *(_QWORD *)(a1 + 56);
  v4 = *(_DWORD **)(a1 + 72);
  v21 = *(void **)(a1 + 40);
  v5 = v2 + 16;
  v22 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  v6 = (*(__int64 (__fastcall **)(_QWORD *))(v22 + 176))((_QWORD *)v2 + 2);
  v7 = 0;
  v8 = v6;
  NewIrql[0] = 0;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v24[0] = 1;
  v24[1] = 10;
  v24[2] = 100;
  if ( *(_DWORD *)(a1 + 32) )
  {
    return 3221225659LL;
  }
  if ( (unsigned int)(v6 - 1) > 3 )
  {
    return 3221225485LL;
  }
  InterfaceForThread = IppFindInterfaceForThread(v22, 0LL, 1, v2);
  v10 = (__int64)InterfaceForThread;
  if ( !InterfaceForThread )
  {
    return 3221226021LL;
  }
  RtlAcquireReadLock(InterfaceForThread + 98, NewIrql);
  AddressOnInterfaceUnderLock = IppFindAddressOnInterfaceUnderLock(v10, v2 + 16);
  if ( AddressOnInterfaceUnderLock )
  {
    if ( v3 )
    {
      *(_QWORD *)v3 = 6LL;
      v19 = (*(_BYTE *)(v10 + 408) & 2) != 0;
      *(_BYTE *)(v3 + 9) = 0;
      *(_BYTE *)(v3 + 8) = v19;
      *(_WORD *)(v3 + 10) = *(unsigned __int8 *)(*(_QWORD *)(v10 + 48) + 10LL);
    }
    if ( v21 )
    {
      memmove(v21, (const void *)(*(_QWORD *)(v10 + 48) + 324LL), *(unsigned __int8 *)(*(_QWORD *)(v10 + 48) + 10LL));
    }
    if ( v4 )
    {
      *v4 = *(_DWORD *)(v10 + 8);
    }
    _InterlockedDecrement((volatile signed __int32 *)(v10 + 400));
    KeLowerIrql(NewIrql[0]);
    IppDereferenceLocalAddress((__int64)AddressOnInterfaceUnderLock);
  }
  else
  {
    NeighborAtDpc = IppFindOrCreateNeighborAtDpc(v10, 0LL, v5, v8);
    _InterlockedDecrement((volatile signed __int32 *)(v10 + 400));
    v13 = NeighborAtDpc;
    KeLowerIrql(NewIrql[0]);
    if ( v13 )
    {
      memset(&LockHandle, 0, sizeof(LockHandle));
      v14 = 0;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v10 + 296), &LockHandle);
      while ( *(_DWORD *)(v10 + 304) )
      {
        ;
      }
      if ( *(_DWORD *)(v13 + 64) == 1 )
      {
        *(_BYTE *)(v13 + 71) = 3;
      }
      else
      {
        IppResetNeighborUnderLock(v13, 0, 0);
        v14 = 1;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( v14 )
      {
        IppResolveNeighbor(v13, 0LL, 0, 1);
      }
      v15 = 0;
      v16 = v24;
      while ( 1 )
      {
        v17 = *(_DWORD *)(v13 + 64);
        if ( v17 >= 5 || !v17 )
        {
LABEL_18:
          IppFillNeighborParameters(v13, v21, v3, v4);
          IppDereferenceNeighbor(v13);
          goto LABEL_19;
        }
        if ( KeGetCurrentIrql() )
        {
          break;
        }
        if ( IppDelayExecutionAlertable(*v16) != STATUS_THREAD_IS_TERMINATING )
        {
          ++v15;
          ++v16;
          if ( v15 < 7 )
          {
            continue;
          }
        }
        goto LABEL_18;
      }
      IppDereferenceNeighbor(v13);
      v7 = -1073741496;
    }
    else
    {
      v7 = -1073741823;
    }
  }
LABEL_19:
  IppDereferenceInterface((PVOID)v10);
  return v7;
}
