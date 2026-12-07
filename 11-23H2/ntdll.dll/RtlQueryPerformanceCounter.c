/*
 * XREFs of RtlQueryPerformanceCounter
 * Callers:
 *     EtwpAddLogHeaderToLogFile
 *     EtwpInitLoggerContext
 *     EtwpReserveTraceBuffer
 *     PsspSampleCounters
 *     RtlCapabilityCheck
 *     RtlDelayExecution
 *     RtlGetInterruptTimePrecise
 *     RtlGetMultiTimePrecise
 *     RtlGetSystemTimePrecise
 * Callees:
 *     NtQueryPerformanceCounter
 */

LOGICAL RtlQueryPerformanceCounter(PLARGE_INTEGER PerformanceCounter)
{
  __int64 v1; // rdx
  unsigned __int64 v2; // rax
  unsigned __int64 v4; // rdx
  __int64 QuadPart; // rax
  LARGE_INTEGER PerformanceCountera; // [rsp+40h] [rbp+18h] BYREF

  v2 = 2147353542LL;
  if ( (SharedUserData.QpcBypassEnabled & 1) == 0 )
  {
    goto LABEL_23;
  }
  if ( (SharedUserData.QpcBypassEnabled & 2) == 0 )
  {
    if ( (SharedUserData.QpcBypassEnabled & 0x80u) == 0 )
    {
      if ( (SharedUserData.QpcBypassEnabled & 0x20) != 0 )
      {
        _mm_lfence();
      }
      else if ( (SharedUserData.QpcBypassEnabled & 0x10) != 0 )
      {
        _mm_mfence();
      }
      v2 = __rdtsc();
      LODWORD(v1) = HIDWORD(v2);
      v2 = (unsigned int)v2;
      v1 = (unsigned int)v1;
    }
    else
    {
      __asm { rdtscp }
    }
    v4 = v2 | (v1 << 32);
    goto LABEL_8;
  }
  if ( !RtlpHypervisorSharedUserVa || !*(_DWORD *)RtlpHypervisorSharedUserVa )
  {
LABEL_23:
    NtQueryPerformanceCounter(&PerformanceCountera, 0LL);
    QuadPart = PerformanceCountera.QuadPart;
    goto LABEL_9;
  }
  if ( (SharedUserData.QpcBypassEnabled & 0x80u) == 0 )
  {
    if ( (SharedUserData.QpcBypassEnabled & 0x20) != 0 )
    {
      _mm_lfence();
    }
    else if ( (SharedUserData.QpcBypassEnabled & 0x10) != 0 )
    {
      _mm_mfence();
    }
    v2 = __rdtsc();
    LODWORD(v1) = HIDWORD(v2);
    v2 = (unsigned int)v2;
    v1 = (unsigned int)v1;
  }
  else
  {
    __asm { rdtscp }
  }
  v4 = *(_QWORD *)(RtlpHypervisorSharedUserVa + 16)
     + (((v2 | (v1 << 32)) * (unsigned __int128)*(unsigned __int64 *)(RtlpHypervisorSharedUserVa + 8)) >> 64);
LABEL_8:
  QuadPart = (v4 + SharedUserData.QpcBias) >> SharedUserData.QpcShift;
LABEL_9:
  PerformanceCounter->QuadPart = QuadPart;
  return 1;
}
