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

__int64 __fastcall WheaSelLogCheckPoint(unsigned __int16 a1)
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v3; // rax
  signed __int8 v4; // cf
  __int64 *v5; // rdi
  __int64 v6; // rcx
  unsigned int v7; // edi

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v3 = (__int64 *)KeAbPreAcquire((__int64)&WheaIpmiContextLock, 0LL);
  v4 = _interlockedbittestandset64((volatile signed __int32 *)&WheaIpmiContextLock, 0LL);
  v5 = v3;
  if ( v4 )
  {
    ExfAcquirePushLockExclusiveEx(&WheaIpmiContextLock, v3, (__int64)&WheaIpmiContextLock);
  }
  if ( v5 )
  {
    *((_BYTE *)v5 + 18) = 1;
  }
  if ( !IpmiHwContextInitialized((__int64)&WheaIpmiContext) || WheaIpmiHwLogLocked )
  {
    v7 = -1073741823;
  }
  else
  {
    v7 = IpmiLibAddSelCheckpointRecord(v6, a1);
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&WheaIpmiContextLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&WheaIpmiContextLock);
  }
  KeAbPostRelease((ULONG_PTR)&WheaIpmiContextLock);
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  return v7;
}
