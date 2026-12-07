/*
 * XREFs of rimUpdatePointerDeviceFrameScanTime
 * Callers:
 *     rimDoProcessAnyPointerDeviceInput
 * Callees:
 *     rimExtractScantime
 *     rimSimulatedPointerDeviceScanTime
 */

void __fastcall rimUpdatePointerDeviceFrameScanTime(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rbx
  int v7; // eax
  int v8; // [rsp+50h] [rbp+8h] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+68h] [rbp+20h] BYREF

  v3 = *(_QWORD *)(a1 + 472);
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v7 = *(_DWORD *)(v3 + 360);
  v8 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
  if ( (v7 & 0x80u) == 0 )
  {
    rimSimulatedPointerDeviceScanTime(v3, (__int64 *)&PerformanceCounter, &v8);
  }
  else
  {
    rimExtractScantime(v3, *(_QWORD *)(*(_QWORD *)(a1 + 456) + 16LL), a2, a3, &PerformanceCounter, &v8);
  }
}
