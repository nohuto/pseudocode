/*
 * XREFs of UpdateDCEInUseCount
 * Callers:
 *     _GetDCEx
 *     GetMonitorDC
 * Callees:
 *     ?TraceLoggingGlobalDCsInUse@@YAXK@Z
 *     ?TraceLoggingProcessDCsInUse@@YAXKK@Z
 */

void __fastcall UpdateDCEInUseCount(int a1, __int64 a2)
{
  int v3; // eax
  unsigned int v4; // eax
  int v5; // ecx
  LARGE_INTEGER PerformanceCounter; // rdi

  if ( !bDCEInUseTelemetryDisabled )
  {
    if ( (dword_1C0286990 & 1) == 0 )
    {
      dword_1C0286990 |= 1u;
      qword_1C0286998 = 60 * llEventIntervalMinute * gliQpcFreq.QuadPart;
    }
    v3 = *(_DWORD *)(a2 + 1112);
    if ( a1 )
    {
      *(_DWORD *)(a2 + 1112) = v3 + 1;
      ++gnInUseDCECount;
      v4 = *(_DWORD *)(a2 + 1112);
      if ( *(_DWORD *)(a2 + 1116) < v4 )
      {
        *(_DWORD *)(a2 + 1116) = v4;
      }
      v5 = unk_1C0286888;
      if ( unk_1C0286888 < (unsigned int)gnInUseDCECount )
      {
        v5 = gnInUseDCECount;
      }
      unk_1C0286888 = v5;
    }
    else
    {
      *(_DWORD *)(a2 + 1112) = v3 - 1;
      --gnInUseDCECount;
    }
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    if ( !(*(_DWORD *)(a2 + 1116) % ulProcessThresholdDCEInUse)
      && PerformanceCounter.QuadPart - unk_1C0286880 >= qword_1C0286998 )
    {
      TraceLoggingProcessDCsInUse();
      unk_1C0286880 = PerformanceCounter.QuadPart;
    }
    if ( !(unk_1C0286888 % ulGlobalThresholdDCEInUse) && PerformanceCounter.QuadPart - unk_1C0286878 >= qword_1C0286998 )
    {
      TraceLoggingGlobalDCsInUse();
      unk_1C0286878 = PerformanceCounter.QuadPart;
    }
  }
}
