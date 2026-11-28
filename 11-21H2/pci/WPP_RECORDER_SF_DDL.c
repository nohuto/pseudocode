/*
 * XREFs of WPP_RECORDER_SF_DDL @ 0x1C0002450
 * Callers:
 *     PciStallForPowerChange @ 0x1C0007BCC (PciStallForPowerChange.c)
 *     PciProgramInterruptResource @ 0x1C0007D68 (PciProgramInterruptResource.c)
 *     PciSetHardwarePowerStateDispatch @ 0x1C0008050 (PciSetHardwarePowerStateDispatch.c)
 *     PciUpdateHardware @ 0x1C000CD20 (PciUpdateHardware.c)
 *     PciGetDeviceD0DelayTime @ 0x1C000EAF4 (PciGetDeviceD0DelayTime.c)
 *     PciBridgeInterface_AriForwardingEnable @ 0x1C00166E0 (PciBridgeInterface_AriForwardingEnable.c)
 *     PcipSurpriseRemoveAndReenumerateSelf @ 0x1C001E31C (PcipSurpriseRemoveAndReenumerateSelf.c)
 *     PciEvaluateDsmMethodForObff @ 0x1C004700C (PciEvaluateDsmMethodForObff.c)
 *     PciScanBusCompletion @ 0x1C004A648 (PciScanBusCompletion.c)
 *     PciEvaluateDsmMethodToIgnoreBootConfig @ 0x1C004A994 (PciEvaluateDsmMethodToIgnoreBootConfig.c)
 *     PciPreScanAddChildRequirementsToBridgeRequirements @ 0x1C0050600 (PciPreScanAddChildRequirementsToBridgeRequirements.c)
 *     PciSetHardwarePowerStatePassive @ 0x1C0052720 (PciSetHardwarePowerStatePassive.c)
 *     PciD3ColdSupportInterface_GetIdleWakeInfo @ 0x1C0053040 (PciD3ColdSupportInterface_GetIdleWakeInfo.c)
 *     ExpressInitializeObffValue @ 0x1C00538E4 (ExpressInitializeObffValue.c)
 *     PciEvaluateDsmMethodForLtr @ 0x1C0055890 (PciEvaluateDsmMethodForLtr.c)
 *     PciDevice_QueryStop @ 0x1C006A760 (PciDevice_QueryStop.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00109F0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_RECORDER_SF_DDL(__int64 a1, unsigned __int8 a2, unsigned int a3, unsigned __int16 a4, __int64 a5, ...)
{
  unsigned __int64 v7; // rdi
  unsigned int v8; // esi
  int v10; // eax
  int v12; // [rsp+20h] [rbp-58h]
  __int64 v13; // [rsp+A8h] [rbp+30h] BYREF
  va_list va; // [rsp+A8h] [rbp+30h]
  __int64 v15; // [rsp+B0h] [rbp+38h] BYREF
  va_list va1; // [rsp+B0h] [rbp+38h]
  va_list va2; // [rsp+B8h] [rbp+40h] BYREF

  va_start(va2, a5);
  va_start(va1, a5);
  va_start(va, a5);
  v13 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v15 = va_arg(va2, _QWORD);
  v7 = (unsigned __int64)a3 >> 16;
  v8 = a2;
  v10 = *((_DWORD *)&WPP_GLOBAL_Control->Timer + 20 * v7 + (((a3 - 1) >> 5) & 0x7FF) + 1);
  if ( _bittest(&v10, ((_BYTE)a3 - 1) & 0x1F) && *((_BYTE *)&WPP_GLOBAL_Control->Timer + 80 * v7 + 1) >= a2 )
    pfnWppTraceMessage(
      *((_QWORD *)&WPP_GLOBAL_Control->AttachedDevice + 10 * v7),
      43LL,
      a5,
      a4,
      (__int64 *)va,
      4LL,
      (__int64 *)va1,
      4LL,
      va2,
      4LL,
      0LL);
  LOWORD(v12) = a4;
  return WppAutoLogTrace(a1, v8, a3, a5, v12, (__int64 *)va, 4LL, (__int64 *)va1);
}
