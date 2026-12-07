/*
 * XREFs of WheaConfigureErrorSource
 * Callers:
 *     HalpWheaInitDiscard
 *     WheaAddErrorSourceDeviceDriver
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     WheapInitializeDeferredErrorSources
 */

NTSTATUS WheaConfigureErrorSource(WHEA_ERROR_SOURCE_TYPE SourceType, PWHEA_ERROR_SOURCE_CONFIGURATION Configuration)
{
  __int64 v2; // rsi
  volatile signed __int32 *v4; // rbx
  NTSTATUS v5; // r14d
  __int64 v6; // rbp
  __int64 *v7; // rax
  __int64 *v8; // rbp
  WHEA_ERROR_SOURCE_RECOVER Recover; // rax
  char v10; // cl
  signed __int32 v12[18]; // [rsp+0h] [rbp-48h] BYREF

  v2 = SourceType;
  if ( (unsigned int)SourceType > WheaErrSrcTypeSei )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v4 = (volatile signed __int32 *)((char *)&WheapSourceConfiguration + 64 * (__int64)(int)SourceType);
  v5 = STATUS_UNSUCCESSFUL;
  v6 = KeAbPreAcquire((__int64)&WheapConfigTableLock, 0LL);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&WheapConfigTableLock, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(
      (signed __int64 *)&WheapConfigTableLock,
      0,
      (__int64 *)v6,
      (__int64)&WheapConfigTableLock);
  }
  if ( v6 )
  {
    *(_BYTE *)(v6 + 18) = 1;
  }
  v7 = (__int64 *)KeAbPreAcquire((__int64)&WheapSourceConfiguration + 64 * v2, 0LL);
  v8 = v7;
  if ( _interlockedbittestandset64(v4, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(
      (unsigned __int64 *)&WheapSourceConfiguration + 8 * v2,
      v7,
      (__int64)&WheapSourceConfiguration + 64 * v2);
  }
  if ( v8 )
  {
    *((_BYTE *)v8 + 18) = 1;
  }
  if ( !*((_BYTE *)v4 + 8) )
  {
    *((_DWORD *)v4 + 3) = Configuration->Flags;
    if ( Configuration->Correct )
    {
      *((_QWORD *)v4 + 2) = Configuration->Correct;
    }
    if ( Configuration->Initialize )
    {
      *((_QWORD *)v4 + 3) = Configuration->Initialize;
    }
    if ( Configuration->CreateRecord )
    {
      *((_QWORD *)v4 + 4) = Configuration->CreateRecord;
    }
    if ( Configuration->Recover )
    {
      Recover = Configuration->Recover;
    }
    else
    {
      if ( (int)v2 <= 11 || (_DWORD)v2 == 14 )
      {
        goto LABEL_23;
      }
      Recover = (WHEA_ERROR_SOURCE_RECOVER)WheapGenericErrSrcRecover;
    }
    *((_QWORD *)v4 + 5) = Recover;
LABEL_23:
    if ( Configuration->Uninitialize )
    {
      *((_QWORD *)v4 + 6) = Configuration->Uninitialize;
    }
    _InterlockedOr(v12, 0);
    *((_BYTE *)v4 + 8) = 1;
    if ( WheapInitializationComplete )
    {
      v5 = WheapInitializeDeferredErrorSources(v2);
    }
  }
  v10 = _InterlockedExchangeAdd64((volatile signed __int64 *)v4, 0xFFFFFFFFFFFFFFFFuLL);
  if ( (v10 & 2) != 0 && (v10 & 4) == 0 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&WheapSourceConfiguration + 8 * v2);
  }
  KeAbPostRelease((ULONG_PTR)&WheapSourceConfiguration + 64 * v2);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&WheapConfigTableLock, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared((signed __int64 *)&WheapConfigTableLock);
  }
  KeAbPostRelease((ULONG_PTR)&WheapConfigTableLock);
  return v5;
}
