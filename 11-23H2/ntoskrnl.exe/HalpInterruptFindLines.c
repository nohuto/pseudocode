/*
 * XREFs of HalpInterruptFindLines
 * Callers:
 *     HalFixInterruptLine
 *     HalpConnectThermalInterrupt
 *     HalpInitializeCmciVector
 *     HalpInitializeDeferredErrorVector
 *     HalpInterruptEnableNmi
 *     HalpInterruptEnablePerformanceEvents
 *     HalpInterruptFindControllerAndLineState
 *     HalpInterruptGetHighestPriorityInterrupt
 *     HalpInterruptIsCmciSupported
 *     HalpInterruptIsDeferredErrorSupported
 *     HalpInterruptLineToGsi
 *     HalpInterruptMaskAcpi
 *     HalpInterruptRestoreClock
 *     HalpInterruptSetDestinationInternal
 *     HalpInterruptSetLineState
 *     HalpInterruptSetRemappedLineStateInternal
 *     HalpInterruptUnmap
 * Callees:
 *     HalpInterruptLookupController
 */

ULONG_PTR *__fastcall HalpInterruptFindLines(int *a1)
{
  ULONG_PTR *v1; // rax
  __int64 v2; // r10
  _DWORD *v3; // r11
  ULONG_PTR *v4; // r9
  ULONG_PTR *v5; // r8
  int v6; // eax
  ULONG_PTR *v7; // rcx
  int v8; // edx

  v1 = HalpInterruptLookupController(*a1);
  if ( !v1 )
  {
    return 0LL;
  }
  v4 = v1 + 33;
  v5 = (ULONG_PTR *)v1[33];
  if ( v5 == v1 + 33 )
  {
    return 0LL;
  }
  v6 = *(_DWORD *)(v2 + 4);
  while ( 1 )
  {
    v7 = v5;
    v5 = (ULONG_PTR *)*v5;
    v8 = *((_DWORD *)v7 + 5);
    if ( v8 <= v6 && *((_DWORD *)v7 + 6) > v6 )
    {
      break;
    }
    if ( v5 == v4 )
    {
      return 0LL;
    }
  }
  if ( v3 )
  {
    *v3 = v6 - v8;
  }
  return v7;
}
