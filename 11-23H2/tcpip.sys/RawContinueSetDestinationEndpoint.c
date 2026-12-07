/*
 * XREFs of RawContinueSetDestinationEndpoint
 * Callers:
 *     RawSetDestinationEndpoint
 * Callees:
 *     _InetDereferenceAf
 *     InetDereferenceLocalAddressAf
 *     InetLeavePathAf
 */

__int64 __fastcall RawContinueSetDestinationEndpoint(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int8 a5)
{
  __int64 v9; // rbp
  __int64 v10; // rsi
  __int64 v11; // rdx
  __int64 v12; // r8
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1, &LockHandle);
  while ( *(_DWORD *)(a1 + 8) )
  {
    ;
  }
  v9 = _InterlockedExchange64((volatile __int64 *)(a1 + 208), a2);
  v10 = _InterlockedExchange64((volatile __int64 *)(a1 + 216), a3);
  if ( a4 && a4 != *(_QWORD *)(a1 + 112) )
  {
    a4 = _InterlockedExchange64((volatile __int64 *)(a1 + 112), a4);
  }
  *(_DWORD *)(a1 + 24) ^= (*(_DWORD *)(a1 + 24) ^ (a5 << 6)) & 0x40;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v9 )
  {
    InetLeavePathAf(v10, v9);
    if ( v10 != *(_QWORD *)(a1 + 120) )
    {
      InetDereferenceAf(v10, v11, v12);
    }
  }
  if ( a4 )
  {
    InetDereferenceLocalAddressAf(*(_QWORD *)(a1 + 120), a4);
  }
  return 0LL;
}
