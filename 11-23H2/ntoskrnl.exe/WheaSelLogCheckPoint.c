/*
 * XREFs of WheaSelLogCheckPoint
 * Callers:
 *     IoInitSystemPreDrivers
 *     WheaSelLogInitialize
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     IpmiHwContextInitialized
 *     IpmiLibAddSelCheckpointRecord
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 */

__int64 __fastcall WheaSelLogCheckPoint(unsigned __int16 a1, __int64 a2)
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v4; // rax
  signed __int8 v5; // cf
  __int64 *v6; // rdi
  __int64 v7; // rcx
  unsigned int v8; // edi

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v4 = (__int64 *)KeAbPreAcquire((__int64)&WheaIpmiContextLock, 0LL);
  v5 = _interlockedbittestandset64((volatile signed __int32 *)&WheaIpmiContextLock, 0LL);
  v6 = v4;
  if ( v5 )
  {
    ExfAcquirePushLockExclusiveEx(&WheaIpmiContextLock, v4, (__int64)&WheaIpmiContextLock);
  }
  if ( v6 )
  {
    *((_BYTE *)v6 + 18) = 1;
  }
  if ( !IpmiHwContextInitialized((__int64)&WheaIpmiContext) || WheaIpmiHwLogLocked )
  {
    v8 = -1073741823;
  }
  else
  {
    v8 = IpmiLibAddSelCheckpointRecord(v7, a1);
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&WheaIpmiContextLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((_EX_RUNDOWN_REF *)&WheaIpmiContextLock);
  }
  KeAbPostRelease((ULONG_PTR)&WheaIpmiContextLock);
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  return v8;
}
