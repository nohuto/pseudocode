/*
 * XREFs of ExpWnfLookupNameInstance
 * Callers:
 *     ExpNtDeleteWnfStateData
 *     ExpNtUpdateWnfStateData
 *     ExpWnfCompleteThreadSubscriptions
 *     ExpWnfSubscribeWnfStateChange
 *     NtDeleteWnfStateName
 *     NtQueryWnfStateData
 *     NtQueryWnfStateNameInformation
 * Callees:
 *     ExAcquireRundownProtection_0
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExpWnfFindStateName
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

__int64 __fastcall ExpWnfLookupNameInstance(__int64 a1, unsigned __int64 a2, __int64 *a3)
{
  volatile signed __int64 *v3; // rdi
  __int64 v7; // rsi
  __int64 StateName; // rax
  __int64 v9; // rbx

  v3 = (volatile signed __int64 *)(a1 + 48);
  v7 = KeAbPreAcquire(a1 + 48, 0LL, 0LL);
  if ( _InterlockedCompareExchange64(v3, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v3, 0LL, v7, v3);
  }
  if ( v7 )
  {
    *(_BYTE *)(v7 + 18) = 1;
  }
  StateName = (__int64)ExpWnfFindStateName(a1, a2);
  v9 = StateName;
  if ( StateName )
  {
    v9 = -(__int64)(ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(StateName + 8)) != 0) & StateName;
  }
  if ( _InterlockedCompareExchange64(v3, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared((signed __int64 *)v3);
  }
  KeAbPostRelease((ULONG_PTR)v3);
  if ( !v9 )
  {
    return 3221225524LL;
  }
  *a3 = v9;
  return 0LL;
}
