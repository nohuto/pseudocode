/*
 * XREFs of IppRouteSetGetNextExpirationTick @ 0x1C006BA50
 * Callers:
 *     IppProtocolGetNextExpirationTick @ 0x1C006C640 (IppProtocolGetNextExpirationTick.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppRouteSetGetNextExpirationTick(__int64 a1)
{
  __int64 v1; // rbx
  int v2; // edx
  _DWORD *v3; // rcx
  __int64 v4; // rbx
  unsigned int NextExpirationTimerWheelTick; // edi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = a1 + 192;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 192), &LockHandle);
  v2 = 0;
  if ( *(int *)(v1 + 8) >= 0 )
  {
    v3 = (_DWORD *)(v1 + 64);
    do
    {
      while ( *v3 )
        ;
      ++v2;
      v3 += 16;
    }
    while ( v2 <= *(_DWORD *)(v1 + 8) );
  }
  v4 = *(_QWORD *)(v1 + 328);
  NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(v4);
  if ( !NextExpirationTimerWheelTick && !(unsigned __int8)RtlIsTimerWheelSuspended(v4) )
    RtlSuspendTimerWheel(v4);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  return NextExpirationTimerWheelTick;
}
