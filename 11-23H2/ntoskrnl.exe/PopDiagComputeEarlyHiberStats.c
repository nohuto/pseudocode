/*
 * XREFs of PopDiagComputeEarlyHiberStats
 * Callers:
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     KeGetPrcb
 *     KeQueryPerformanceCounter
 *     PpmConvertTime
 */

__int64 PopDiagComputeEarlyHiberStats()
{
  __int64 Prcb; // rax
  __int64 *v1; // r11
  __int64 v2; // rbx
  __int64 v3; // rdi
  unsigned __int64 v4; // rcx
  __int64 result; // rax

  qword_140C3D488 = *(_QWORD *)&KeQueryPerformanceCounter(0LL) - qword_140C394B0;
  Prcb = KeGetPrcb(0);
  v1 = &qword_14000A558;
  v2 = 59LL;
  qword_140C3D450 = 1000LL * *(unsigned int *)(Prcb + 68);
  do
  {
    if ( (v1[1] & 0x20000000) != 0 )
    {
      v4 = *(__int64 *)((char *)&qword_140C3D378 + *v1);
      if ( v4 > (unsigned __int64)PopSstDiagResumeClock )
      {
        v4 -= *((_QWORD *)&PopSstDiagResumeClock + 1);
      }
      v3 = *v1;
      *(__int64 *)((char *)&qword_140C3D378 + v3) = PpmConvertTime(
                                                      v4,
                                                      1000000LL * KeGetCurrentPrcb()->MHz,
                                                      PopQpcFrequency);
    }
    v1 += 3;
    --v2;
  }
  while ( v2 );
  result = qword_140C3D448 - qword_140C3D3E0;
  qword_140C3D3D8 = qword_140C3D448 - qword_140C3D3E0;
  return result;
}
