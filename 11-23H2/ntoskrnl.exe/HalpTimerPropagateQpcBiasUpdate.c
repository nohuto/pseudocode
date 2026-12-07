/*
 * XREFs of HalpTimerPropagateQpcBiasUpdate
 * Callers:
 *     HalpTimerCalibratePerformanceCounter
 *     HalpTimerInitSystem
 *     HalpTimerSelectRoles
 * Callees:
 *     _guard_dispatch_icall
 *     HalpTimerScaleCounter
 *     RtlSetSystemGlobalData
 */

void __fastcall HalpTimerPropagateQpcBiasUpdate(__int64 a1)
{
  __int64 v2; // rcx
  unsigned __int64 v3; // rax
  __int64 v4; // r11
  int v5; // eax
  unsigned __int64 Buffer; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 == HalpPerformanceCounter )
  {
    if ( !qword_140C626D0 )
    {
      v2 = *(_QWORD *)(a1 + 208);
      if ( qword_140C626C8 )
      {
        qword_140C626C8(v2);
      }
    }
    if ( *(_DWORD *)(a1 + 228) == 5 && *(_QWORD *)(a1 + 192) )
    {
      v3 = HalpTimerScaleCounter(abs64(*(_QWORD *)(a1 + 208)), *(_QWORD *)(a1 + 192), 10000000LL);
      if ( v4 < 0 )
      {
        v3 = -(__int64)v3;
      }
      Buffer = v3;
      RtlSetSystemGlobalData(GlobalDataIdQpcBias|GlobalDataIdRngSeedVersion, &Buffer, 8u);
    }
    v5 = *(_DWORD *)(a1 + 228);
    if ( v5 == 10 || v5 == 7 )
    {
      Buffer = *(_QWORD *)(a1 + 208);
      RtlSetSystemGlobalData(GlobalDataIdQpcBias|GlobalDataIdRngSeedVersion, &Buffer, 8u);
    }
  }
}
