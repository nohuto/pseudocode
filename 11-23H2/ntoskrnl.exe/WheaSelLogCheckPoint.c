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

__int64 __fastcall WheaSelLogCheckPoint(unsigned __int16 a1, unsigned int a2)
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v5; // rax
  signed __int8 v6; // cf
  __int64 *v7; // rdi
  __int64 v8; // rcx
  unsigned int v9; // edi

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v5 = (__int64 *)KeAbPreAcquire((__int64)&WheaIpmiContextLock, 0LL);
  v6 = _interlockedbittestandset64((volatile signed __int32 *)&WheaIpmiContextLock, 0LL);
  v7 = v5;
  if ( v6 )
  {
    ExfAcquirePushLockExclusiveEx(&WheaIpmiContextLock, v5, (__int64)&WheaIpmiContextLock);
  }
  if ( v7 )
  {
    *((_BYTE *)v7 + 18) = 1;
  }
  if ( !IpmiHwContextInitialized((__int64)&WheaIpmiContext) || WheaIpmiHwLogLocked )
  {
    v9 = -1073741823;
  }
  else
  {
    v9 = IpmiLibAddSelCheckpointRecord(v8, a1, a2);
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&WheaIpmiContextLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&WheaIpmiContextLock);
  }
  KeAbPostRelease((ULONG_PTR)&WheaIpmiContextLock);
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  return v9;
}
