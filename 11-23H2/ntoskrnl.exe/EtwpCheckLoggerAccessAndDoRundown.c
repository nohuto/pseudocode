/*
 * XREFs of EtwpCheckLoggerAccessAndDoRundown
 * Callers:
 *     EtwpCheckGuidAccessAndDoRundown
 *     EtwpEnableDisableSpecialGuids
 * Callees:
 *     EtwpAcquireLoggerContextByLoggerId
 *     EtwpCheckLoggerControlAccess
 *     EtwpLogKernelTraceRundown
 *     EtwpLogPmcCounterRundown
 *     EtwpReleaseLoggerContext
 *     EtwpStackRundown
 */

__int64 __fastcall EtwpCheckLoggerAccessAndDoRundown(__int64 a1, unsigned int a2, int a3, unsigned __int8 a4)
{
  unsigned int *v7; // rax
  __int64 v8; // rbx
  int v9; // edi

  v7 = EtwpAcquireLoggerContextByLoggerId(a1, a2, 1);
  v8 = (__int64)v7;
  if ( v7 )
  {
    v9 = EtwpCheckLoggerControlAccess(0x80u, (__int64)v7);
    if ( v9 >= 0 )
    {
      if ( (*(_DWORD *)(v8 + 12) & 0x2000000) != 0 )
      {
        EtwpLogKernelTraceRundown(a1, a3, (__int128 *)(32LL * *(unsigned __int8 *)(v8 + 818) + a1 + 4284), a4, 0LL, 0);
      }
      if ( (*(_DWORD *)(v8 + 816) & 0x800) != 0 )
      {
        EtwpLogPmcCounterRundown(v8, a3);
      }
      if ( (*(_DWORD *)(v8 + 816) & 0x1000000) != 0 )
      {
        EtwpStackRundown(*(_QWORD *)(v8 + 1008), a1, a3);
      }
    }
    EtwpReleaseLoggerContext((unsigned int *)v8, 1);
  }
  else
  {
    return (unsigned int)-1073741162;
  }
  return (unsigned int)v9;
}
