/*
 * XREFs of WPP_RECORDER_SF_ @ 0x1C0008D9C
 * Callers:
 *     PciDispatchPnpPower @ 0x1C0001590 (PciDispatchPnpPower.c)
 *     PciBus_PowerReference @ 0x1C00027B0 (PciBus_PowerReference.c)
 *     PciBus_PowerDereference @ 0x1C00079F0 (PciBus_PowerDereference.c)
 *     PciDebugDumpHotPlugAction @ 0x1C0021F68 (PciDebugDumpHotPlugAction.c)
 *     PciEvaluateDsmMethodForDelayOnSxResume @ 0x1C0046760 (PciEvaluateDsmMethodForDelayOnSxResume.c)
 *     PciEvaluateDsmMethodForDelayOptimization @ 0x1C004AA90 (PciEvaluateDsmMethodForDelayOptimization.c)
 *     PciScanBus @ 0x1C0050DF0 (PciScanBus.c)
 *     PciCancelStateTransition @ 0x1C0053280 (PciCancelStateTransition.c)
 *     PciBus_QueryDeviceRelations @ 0x1C0053360 (PciBus_QueryDeviceRelations.c)
 *     ExpressInitializeObffValue @ 0x1C00538E4 (ExpressInitializeObffValue.c)
 *     PciPreScanBus @ 0x1C00585CC (PciPreScanBus.c)
 *     PciFunctionLevelDeviceReset @ 0x1C006BE5C (PciFunctionLevelDeviceReset.c)
 *     PciSecondaryBusReset @ 0x1C006C0FC (PciSecondaryBusReset.c)
 *     PciEvaluateDsmMethodForRequestD3ColdAuxPower @ 0x1C007676C (PciEvaluateDsmMethodForRequestD3ColdAuxPower.c)
 *     PciEvaluateDsmMethodForRequestPerstDelay @ 0x1C007694C (PciEvaluateDsmMethodForRequestPerstDelay.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00109F0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_RECORDER_SF_(__int64 a1, unsigned __int8 a2, unsigned int a3, unsigned __int16 a4, __int64 a5)
{
  unsigned __int64 v7; // rdi
  unsigned int v9; // esi
  int v10; // eax
  int v12; // [rsp+20h] [rbp-28h]
  __int64 v13; // [rsp+30h] [rbp-18h]
  __int64 v14; // [rsp+38h] [rbp-10h]

  v7 = (unsigned __int64)a3 >> 16;
  v9 = a2;
  v10 = *((_DWORD *)&WPP_GLOBAL_Control->Timer + 20 * v7 + (((a3 - 1) >> 5) & 0x7FF) + 1);
  if ( _bittest(&v10, ((_BYTE)a3 - 1) & 0x1F) && *((_BYTE *)&WPP_GLOBAL_Control->Timer + 80 * v7 + 1) >= a2 )
    ((void (__fastcall *)(_QWORD, __int64, __int64, _QWORD, _QWORD))pfnWppTraceMessage)(
      *((_QWORD *)&WPP_GLOBAL_Control->AttachedDevice + 10 * v7),
      43LL,
      a5,
      a4,
      0LL);
  LOWORD(v12) = a4;
  return WppAutoLogTrace(a1, v9, a3, a5, v12, 0LL, v13, v14);
}
