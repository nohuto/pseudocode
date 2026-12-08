/*
 * XREFs of EtwpSetCompressionSettings
 * Callers:
 *     NtTraceControl
 * Callees:
 *     EtwpAcquireLoggerContextByLoggerId
 *     EtwpReleaseLoggerContext
 *     ExAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     PsGetCurrentServerSiloGlobals
 */

__int64 __fastcall EtwpSetCompressionSettings(unsigned int *a1)
{
  unsigned int v2; // ebx
  _QWORD *CurrentServerSiloGlobals; // rax
  unsigned int *v4; // rax
  unsigned int *v5; // rsi
  _EX_RUNDOWN_REF *v6; // rdi

  v2 = 0;
  CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
  v4 = EtwpAcquireLoggerContextByLoggerId(CurrentServerSiloGlobals[108], *a1, 0);
  v5 = v4;
  if ( v4 )
  {
    v6 = (_EX_RUNDOWN_REF *)(v4 + 286);
    ExAcquirePushLockExclusiveEx((PULONG_PTR)v4 + 143, 0);
    v5[294] = a1[1];
    v5[293] = a1[2];
    v5[295] = a1[3];
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v6, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock(v6);
    }
    KeAbPostRelease((ULONG_PTR)v6);
    EtwpReleaseLoggerContext(v5, 0);
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v2;
}
