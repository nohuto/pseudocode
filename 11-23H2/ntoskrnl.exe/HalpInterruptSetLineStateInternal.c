/*
 * XREFs of HalpInterruptSetLineStateInternal
 * Callers:
 *     HalDisableInterrupt
 *     HalpConnectThermalInterrupt
 *     HalpInitializeCmciVector
 *     HalpInitializeDeferredErrorVector
 *     HalpInterruptEnablePerformanceEvents
 *     HalpInterruptMaskAcpi
 *     HalpInterruptMaskLevelTriggeredLines
 *     HalpInterruptRemapFixedLines
 *     HalpInterruptRestoreClock
 *     HalpInterruptRestoreController
 *     HalpInterruptServiceActiveBoth
 *     HalpInterruptSetDestinationInternal
 *     HalpInterruptSetLineState
 *     HalpInterruptSetRemappedDestinationHv
 *     HalpMaskInterrupt
 *     HalpUnmaskInterrupt
 * Callees:
 *     _guard_dispatch_icall
 *     HalpInterruptSetProblemEx
 */

__int64 __fastcall HalpInterruptSetLineStateInternal(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // r9d
  unsigned int v4; // r10d
  int v6; // r8d
  __int16 v8; // [rsp+30h] [rbp-8h]

  v3 = *(_DWORD *)(a3 + 12);
  v4 = v3 | 1;
  if ( (v3 & 0x30) != 0x10 )
  {
    v4 = *(_DWORD *)(a3 + 12) & 0xFFFFFFFE;
  }
  *(_DWORD *)(a3 + 12) = v4;
  if ( (*(_DWORD *)(a1 + 244) & 0x200) != 0 )
  {
    _disable();
    v6 = (*(__int64 (__fastcall **)(_QWORD))(a1 + 112))(*(_QWORD *)(a1 + 16));
    if ( (v8 & 0x200) != 0 )
    {
      _enable();
    }
  }
  else
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD))(a1 + 112))(*(_QWORD *)(a1 + 16));
  }
  if ( v6 < 0 )
  {
    HalpInterruptSetProblemEx(a1, 7, v6, (__int64)"minkernel\\hals\\lib\\interrupts\\common\\intsup.c", 0xC64u);
  }
  return (unsigned int)v6;
}
