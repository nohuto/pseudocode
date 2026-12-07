/*
 * XREFs of WheaExecuteRowFailureCheck
 * Callers:
 *     HalpMemoryErrorDeferredHandler
 *     KiAltContextProcessMcheckAltReturn
 *     KiMcheckAlternateReturn
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     WheapExecuteRowFailureCheck
 */

char __fastcall WheaExecuteRowFailureCheck(unsigned __int64 a1, __int64 a2, __int64 a3, char a4)
{
  __int64 *v6; // rax
  __int64 v7; // rdx
  signed __int8 v8; // cf
  __int64 *v9; // rbx
  char v10; // bl

  v6 = (__int64 *)KeAbPreAcquire((__int64)&WheapPfaLock, 0LL);
  v8 = _interlockedbittestandset64((volatile signed __int32 *)&WheapPfaLock, 0LL);
  v9 = v6;
  if ( v8 )
  {
    ExfAcquirePushLockExclusiveEx(&WheapPfaLock, v6, (__int64)&WheapPfaLock);
  }
  if ( v9 )
  {
    *((_BYTE *)v9 + 18) = 1;
  }
  v10 = WheapExecuteRowFailureCheck(a1, v7, 1, a4);
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&WheapPfaLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&WheapPfaLock);
  }
  KeAbPostRelease((ULONG_PTR)&WheapPfaLock);
  return v10;
}
