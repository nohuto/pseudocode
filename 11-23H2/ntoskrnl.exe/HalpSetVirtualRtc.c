/*
 * XREFs of HalpSetVirtualRtc
 * Callers:
 *     HalCalibratePerformanceCounter
 *     HalpSetResumeTime
 *     HalQueryRealTimeClock
 *     HalSetRealTimeClock
 * Callees:
 *     KeQueryPerformanceCounter
 *     RtlGetSystemTimePrecise
 *     RtlpTimeToTimeFields
 */

char __fastcall HalpSetVirtualRtc(LARGE_INTEGER *a1, __int64 a2, LARGE_INTEGER a3)
{
  LARGE_INTEGER v4; // rbx
  LARGE_INTEGER PerformanceCounter; // rax
  __int128 v7; // [rsp+20h] [rbp-18h] BYREF
  LARGE_INTEGER v8; // [rsp+48h] [rbp+10h] BYREF

  v7 = 0LL;
  if ( SystemPowerPhase == 2 )
  {
    return 0;
  }
  if ( a1 )
  {
    v4 = *a1;
    v8 = *a1;
  }
  else
  {
    if ( SystemPowerPhase )
    {
      return 0;
    }
    v4.QuadPart = RtlGetSystemTimePrecise();
    v8 = v4;
  }
  RtlpTimeToTimeFields(&v8, &v7, a3);
  if ( (__int16)v7 <= 1601 )
  {
    return 0;
  }
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  dword_140C62800 = PerformanceCounter.HighPart;
  qword_140C627F8 = PerformanceCounter.QuadPart;
  dword_140C627F4 = v8.HighPart;
  qword_140C627EC = v4.QuadPart;
  dword_140C627E8 = PerformanceCounter.HighPart;
  VrtcTime = PerformanceCounter.QuadPart;
  if ( a1 )
  {
    HalpVrtcTimeStale = 0;
  }
  return 1;
}
