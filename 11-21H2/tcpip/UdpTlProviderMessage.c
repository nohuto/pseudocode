/*
 * XREFs of UdpTlProviderMessage @ 0x1C008EB40
 * Callers:
 *     <none>
 * Callees:
 *     UdpCloseEndpoint @ 0x1C0069CB8 (UdpCloseEndpoint.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0089750 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     UdpBindEndpoint @ 0x1C00A3130 (UdpBindEndpoint.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     UdpCreateAndActivateEndpoint @ 0x1C0144C88 (UdpCreateAndActivateEndpoint.c)
 */

__int64 __fastcall UdpTlProviderMessage(int a1, int *a2)
{
  __int64 v2; // rdi
  __int64 v3; // rbp
  __int64 v4; // r15
  __int64 v5; // rsi
  __int64 v6; // r12
  __int64 v7; // r13
  _QWORD *Pool2; // rbx
  __int64 v9; // r14
  unsigned int v10; // ebp
  __int64 v11; // rdi
  unsigned int v12; // esi
  __int64 v13; // rdi
  int v15; // eax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-A8h] BYREF
  _BYTE P[96]; // [rsp+80h] [rbp-88h] BYREF

  if ( a2[4] >= 0 )
    return (unsigned int)UdpCreateAndActivateEndpoint(
                           a1,
                           *((_QWORD *)a2 + 4),
                           *((PEPROCESS *)a2 + 5),
                           *((PVOID *)a2 + 6),
                           *((_QWORD *)a2 + 7),
                           *((void **)a2 + 8),
                           *((_QWORD *)a2 + 11),
                           *((_QWORD *)a2 + 9));
  v2 = *((_QWORD *)a2 + 3);
  v3 = *((_QWORD *)a2 + 9);
  v4 = *((_QWORD *)a2 + 11);
  v5 = *((_QWORD *)a2 + 8);
  v6 = *((_QWORD *)a2 + 1);
  v7 = *(_QWORD *)a2;
  memset(P, 0, 0x58uLL);
  if ( (*(_DWORD *)(v2 + 20) & 1) != 0 )
  {
    Pool2 = P;
    v9 = -1LL;
  }
  else
  {
    v9 = 0LL;
    Pool2 = (_QWORD *)ExAllocatePool2(64LL, 88LL, 1464165461LL);
    if ( !Pool2 )
    {
      v10 = -1073741801;
      UdpCloseEndpoint(v2, 0LL);
      return v10;
    }
  }
  Pool2[1] = v2;
  _InterlockedIncrement((volatile signed __int32 *)(v2 + 16));
  Pool2[5] = v3;
  v10 = 259;
  Pool2[2] = v7;
  Pool2[3] = v6;
  Pool2[4] = v4;
  if ( (*(_DWORD *)(v2 + 20) & 1) != 0 )
  {
    v11 = Pool2[1];
    v12 = 0;
LABEL_6:
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v11, &LockHandle);
    while ( *(_DWORD *)(v11 + 8) )
      ;
    *(_DWORD *)(v11 + 20) |= 4u;
    *(_QWORD *)(v11 + 184) = Pool2[4];
    *(_QWORD *)(v11 + 192) = Pool2[5];
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(((unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6)
                                                    + *(_QWORD *)(*(_QWORD *)(v11 + 104) + 128LL)
                                                    + 24));
    ((void (__fastcall *)(_QWORD, _QWORD, __int64, __int64 (__fastcall **)()))Pool2[2])(
      Pool2[3],
      v12,
      v11,
      UdpTlProviderMessageDispatch);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v11, &LockHandle);
    while ( *(_DWORD *)(v11 + 8) )
      ;
    *(_DWORD *)(v11 + 20) |= 8u;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    goto LABEL_11;
  }
  if ( v5 )
  {
    v15 = UdpBindEndpoint(v2, UdpActivateEndpointBindRequestComplete, Pool2, v5);
    v12 = v15;
    if ( v15 == 259 )
      return v10;
    v11 = Pool2[1];
    if ( v15 >= 0 )
      goto LABEL_6;
  }
  else
  {
    v11 = Pool2[1];
    v12 = -1073741811;
  }
  ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))Pool2[2])(Pool2[3], v12, 0LL, 0LL);
  UdpCloseEndpoint(v11, 0LL);
LABEL_11:
  v13 = Pool2[1];
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v13 + 16), 0xFFFFFFFF) == 1 )
  {
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v13 + 200);
    }
    else
    {
      *(_QWORD *)(v13 + 200) = 0LL;
      UdpCleanupEndpointWorkQueueRoutine((_QWORD *)(v13 + 200));
    }
  }
  if ( v9 != -1 )
    ExFreePoolWithTag(Pool2, 0x57456455u);
  return v10;
}
