/*
 * XREFs of RawActivateEndpointBindRequestComplete
 * Callers:
 *     RawActivateEndpoint
 * Callees:
 *     _guard_dispatch_icall_nop
 *     RawCleanupEndpoint
 *     RawCloseEndpoint
 */

void __fastcall RawActivateEndpointBindRequestComplete(_QWORD *P, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  unsigned int v5; // esi
  KSPIN_LOCK *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  v3 = P[1];
  v5 = a2;
  if ( (int)a2 < 0 )
  {
    ((void (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))P[2])(P[3], a2, 0LL, 0LL);
    RawCloseEndpoint((PVOID)v3, 0LL);
  }
  else
  {
    v7 = (KSPIN_LOCK *)P[1];
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLock(v7, &LockHandle);
    while ( *(_DWORD *)(v3 + 8) )
    {
      ;
    }
    *(_DWORD *)(v3 + 24) |= 2u;
    *(_QWORD *)(v3 + 128) = P[4];
    *(_QWORD *)(v3 + 136) = P[5];
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(((unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6)
                                                    + *(_QWORD *)(*(_QWORD *)(v3 + 120) + 128LL)
                                                    + 24));
    ((void (__fastcall *)(_QWORD, _QWORD, __int64, __int64 (__fastcall **)()))P[2])(
      P[3],
      v5,
      v3,
      RawTlProviderMessageDispatch);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v3, &LockHandle);
    while ( *(_DWORD *)(v3 + 8) )
    {
      ;
    }
    *(_DWORD *)(v3 + 24) |= 4u;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  v10 = P[1];
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v10 + 16), 0xFFFFFFFF) == 1 )
  {
    RawCleanupEndpoint((char *)v10, v8, v9);
  }
  if ( a3 != -1 )
  {
    ExFreePoolWithTag(P, 'WEaR');
  }
}
