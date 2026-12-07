/*
 * XREFs of EtwpRealtimeDisconnectConsumer
 * Callers:
 *     EtwpCloseRealTimeConnectionObject
 *     EtwpRealtimeDisconnectConsumerByHandle
 * Callees:
 *     EtwpAcquireLoggerContextByLoggerId
 *     EtwpReleaseLoggerContext
 *     EtwpSynchronizeWithLogger
 *     ExAcquirePushLockExclusiveEx
 *     ExReleasePushLockEx
 */

__int64 __fastcall EtwpRealtimeDisconnectConsumer(__int64 a1)
{
  unsigned int *v2; // rax
  __int64 v3; // rsi
  _QWORD *v4; // rbx
  unsigned int v5; // ebx

  if ( (*(_BYTE *)(a1 + 90) & 5) != 0 )
  {
    return (unsigned int)-2147483611;
  }
  else
  {
    v2 = EtwpAcquireLoggerContextByLoggerId(*(_QWORD *)(a1 + 152), *(unsigned __int16 *)(a1 + 88), 1);
    v3 = (__int64)v2;
    if ( v2 )
    {
      v4 = v2 + 172;
      ExAcquirePushLockExclusiveEx((PULONG_PTR)v2 + 86, 0);
      *(_QWORD *)(v3 + 352) = a1;
      ExReleasePushLockEx(v4, 0LL);
      v5 = EtwpSynchronizeWithLogger(v3, 0x10u);
      EtwpSynchronizeWithLogger(v3, 4u);
      EtwpReleaseLoggerContext((unsigned int *)v3, 1);
    }
    else
    {
      return (unsigned int)-1073741811;
    }
  }
  return v5;
}
