/*
 * XREFs of WheaUnconfigureErrorSource
 * Callers:
 *     <none>
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     WheapSetDefaultErrorConfigurationCalls
 */

NTSTATUS WheaUnconfigureErrorSource(WHEA_ERROR_SOURCE_TYPE SourceType)
{
  unsigned __int64 *v1; // rbx
  NTSTATUS v2; // esi
  __int64 v3; // rdi
  __int64 *v4; // rax
  __int64 *v5; // rdi

  if ( (unsigned int)SourceType > WheaErrSrcTypeSei )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v1 = (unsigned __int64 *)((char *)&WheapSourceConfiguration + 64 * (__int64)(int)SourceType);
  v2 = STATUS_UNSUCCESSFUL;
  v3 = KeAbPreAcquire((__int64)&WheapConfigTableLock, 0LL);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&WheapConfigTableLock, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(
      (signed __int64 *)&WheapConfigTableLock,
      0,
      (__int64 *)v3,
      (__int64)&WheapConfigTableLock);
  }
  if ( v3 )
  {
    *(_BYTE *)(v3 + 18) = 1;
  }
  v4 = (__int64 *)KeAbPreAcquire((__int64)v1, 0LL);
  v5 = v4;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v1, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v1, v4, (__int64)v1);
  }
  if ( v5 )
  {
    *((_BYTE *)v5 + 18) = 1;
  }
  if ( *((_BYTE *)v1 + 8) )
  {
    *((_BYTE *)v1 + 8) = 0;
    WheapSetDefaultErrorConfigurationCalls(v1);
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v1, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v1);
  }
  KeAbPostRelease((ULONG_PTR)v1);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&WheapConfigTableLock, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared((signed __int64 *)&WheapConfigTableLock);
  }
  KeAbPostRelease((ULONG_PTR)&WheapConfigTableLock);
  return v2;
}
