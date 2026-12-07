/*
 * XREFs of PopIdlePhaseWatchdogCallback
 * Callers:
 *     <none>
 * Callees:
 *     DbgkWerCaptureLiveKernelDump
 *     ExFreePoolWithTag
 *     memset
 *     PopAcquireRwLockExclusive
 *     PopPdcSnapDiagnosticContext
 *     PopPowerAggregatorSnapDiagnosticContext
 *     PopReleaseRwLock
 *     PopSnapSystemIdleContext
 */

__int64 __fastcall PopIdlePhaseWatchdogCallback(__int64 a1, int a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  unsigned int v8; // ebx
  PVOID v10; // rax
  __int128 v12; // [rsp+58h] [rbp-39h] BYREF
  __int128 v13; // [rsp+68h] [rbp-29h]
  __int128 v14; // [rsp+78h] [rbp-19h]
  PVOID P[10]; // [rsp+88h] [rbp-9h] BYREF

  v8 = 0;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  memset(P, 0, sizeof(P));
  PopPdcSnapDiagnosticContext((__int64)&v12);
  if ( (v13 & 0xFFFFFFDF) != 0 )
  {
    PopAcquireRwLockExclusive((unsigned __int64 *)&xmmword_140C39FC8);
    v10 = qword_140C39FD8;
    qword_140C39FD8 = 0LL;
    P[0] = v10;
    LODWORD(v10) = dword_140C39FE0;
    dword_140C39FE0 = 0;
    LODWORD(P[1]) = (_DWORD)v10;
    PopReleaseRwLock(&xmmword_140C39FC8);
    *(_OWORD *)&P[4] = v12;
    P[6] = *((PVOID *)&v13 + 1);
    *(_OWORD *)&P[7] = v14;
    PopSnapSystemIdleContext(&P[2], (unsigned int *)&P[3]);
    PopPowerAggregatorSnapDiagnosticContext(&P[9]);
    v8 = DbgkWerCaptureLiveKernelDump(L"IdlePhaseWatchdog", a2, a3, a4, a5, a6, 0LL, 0LL, 0);
  }
  if ( P[0] )
  {
    ExFreePoolWithTag(P[0], 'gidP');
  }
  if ( P[2] )
  {
    ExFreePoolWithTag(P[2], 'gidP');
  }
  if ( P[4] )
  {
    ExFreePoolWithTag(P[4], 'TDPP');
  }
  if ( P[5] )
  {
    ExFreePoolWithTag(P[5], 'TDPP');
  }
  if ( P[6] )
  {
    ExFreePoolWithTag(P[6], 'TDPP');
  }
  if ( P[7] )
  {
    ExFreePoolWithTag(P[7], 'TDPP');
  }
  if ( P[8] )
  {
    ExFreePoolWithTag(P[8], 'TDPP');
  }
  if ( P[9] )
  {
    ExFreePoolWithTag(P[9], 'gidP');
  }
  return v8;
}
