/*
 * XREFs of WPP_RECORDER_SF_ @ 0x1C00025E4
 * Callers:
 *     PciDispatchPnpPower @ 0x1C0002B80 (PciDispatchPnpPower.c)
 *     PciBus_PowerDereference @ 0x1C000485C (PciBus_PowerDereference.c)
 *     PciBus_PowerReference @ 0x1C0008990 (PciBus_PowerReference.c)
 *     PciDebugDumpHotPlugAction @ 0x1C002451C (PciDebugDumpHotPlugAction.c)
 *     PciEvaluateDsmMethodForDelayOnSxResume @ 0x1C004AAAC (PciEvaluateDsmMethodForDelayOnSxResume.c)
 *     PciCancelStateTransition @ 0x1C004AB44 (PciCancelStateTransition.c)
 *     PciBus_QueryDeviceRelations @ 0x1C004AC00 (PciBus_QueryDeviceRelations.c)
 *     PciScanBus @ 0x1C004D2F0 (PciScanBus.c)
 *     PciEvaluateDsmMethodForDelayOptimization @ 0x1C0051DC0 (PciEvaluateDsmMethodForDelayOptimization.c)
 *     PciPreScanBus @ 0x1C005A5CC (PciPreScanBus.c)
 *     PciFunctionLevelDeviceReset @ 0x1C006D698 (PciFunctionLevelDeviceReset.c)
 *     PciSecondaryBusReset @ 0x1C006DC08 (PciSecondaryBusReset.c)
 *     ExpressInitializeObffValue @ 0x1C00784B8 (ExpressInitializeObffValue.c)
 *     PciEvaluateDsmMethodForRequestD3ColdAuxPower @ 0x1C007CB50 (PciEvaluateDsmMethodForRequestD3ColdAuxPower.c)
 *     PciEvaluateDsmMethodForRequestPerstDelay @ 0x1C007CD30 (PciEvaluateDsmMethodForRequestPerstDelay.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000E100 (_guard_dispatch_icall_nop.c)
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
