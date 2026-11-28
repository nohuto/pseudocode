/*
 * XREFs of WPP_RECORDER_SF_DD @ 0x1C0002450
 * Callers:
 *     PciStallForPowerChange @ 0x1C0004FA8 (PciStallForPowerChange.c)
 *     PciReconnectDevice @ 0x1C00052AC (PciReconnectDevice.c)
 *     PciConnectDevice @ 0x1C000562C (PciConnectDevice.c)
 *     PciDisconnectDevice @ 0x1C0007378 (PciDisconnectDevice.c)
 *     PciRestoreDeviceRegisters @ 0x1C00074D0 (PciRestoreDeviceRegisters.c)
 *     PciResetBridge @ 0x1C001BD40 (PciResetBridge.c)
 *     PciSetHardwarePowerStateLogError @ 0x1C001D8B8 (PciSetHardwarePowerStateLogError.c)
 *     ExpressPortObffDisable @ 0x1C002ADF4 (ExpressPortObffDisable.c)
 *     ExpressPortObffEnable @ 0x1C002AEF4 (ExpressPortObffEnable.c)
 *     PciBus_QueryDeviceRelations @ 0x1C004AC00 (PciBus_QueryDeviceRelations.c)
 *     PciProcessInterruptDescriptor @ 0x1C004BBB4 (PciProcessInterruptDescriptor.c)
 *     PciScanBus @ 0x1C004D2F0 (PciScanBus.c)
 *     PciDevice_DeviceEnumerated @ 0x1C0050790 (PciDevice_DeviceEnumerated.c)
 *     PciEvaluateDsmMethodForDelayOptimization @ 0x1C0052360 (PciEvaluateDsmMethodForDelayOptimization.c)
 *     PciEvaluateDsmMethodToIgnoreBootConfig @ 0x1C00525EC (PciEvaluateDsmMethodToIgnoreBootConfig.c)
 *     PciCfgCaptureVcCapabilitySize @ 0x1C006B160 (PciCfgCaptureVcCapabilitySize.c)
 *     PciConstructUsb4PowerDependency @ 0x1C006BA00 (PciConstructUsb4PowerDependency.c)
 *     PciReserveUsb4PowerDependency @ 0x1C006C6FC (PciReserveUsb4PowerDependency.c)
 *     PciAttemptDeviceReset @ 0x1C006CE24 (PciAttemptDeviceReset.c)
 *     PciAttemptDisconnectDevice @ 0x1C006CF4C (PciAttemptDisconnectDevice.c)
 *     PciSecondaryBusReset @ 0x1C006DC58 (PciSecondaryBusReset.c)
 *     ExpressInitializeLtrValue @ 0x1C00782AC (ExpressInitializeLtrValue.c)
 *     PciEvaluateDsmMethodForRequestCorePowerRail @ 0x1C007C950 (PciEvaluateDsmMethodForRequestCorePowerRail.c)
 *     PciEvaluateDsmMethodForRequestD3ColdAuxPower @ 0x1C007CBA0 (PciEvaluateDsmMethodForRequestD3ColdAuxPower.c)
 *     PciEvaluateDsmMethodForRequestPerstDelay @ 0x1C007CD80 (PciEvaluateDsmMethodForRequestPerstDelay.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000E200 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_RECORDER_SF_DD(__int64 a1, unsigned __int8 a2, unsigned int a3, unsigned __int16 a4, __int64 a5, ...)
{
  unsigned __int64 v7; // rdi
  unsigned int v8; // esi
  int v10; // eax
  int v12; // [rsp+20h] [rbp-48h]
  __int64 v13; // [rsp+98h] [rbp+30h] BYREF
  va_list va; // [rsp+98h] [rbp+30h]
  va_list va1; // [rsp+A0h] [rbp+38h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v13 = va_arg(va1, _QWORD);
  v7 = (unsigned __int64)a3 >> 16;
  v8 = a2;
  v10 = *((_DWORD *)&WPP_GLOBAL_Control->Timer + 20 * v7 + (((a3 - 1) >> 5) & 0x7FF) + 1);
  if ( _bittest(&v10, ((_BYTE)a3 - 1) & 0x1F) && *((_BYTE *)&WPP_GLOBAL_Control->Timer + 80 * v7 + 1) >= a2 )
    ((void (__fastcall *)(_QWORD, __int64, __int64, _QWORD, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      *((_QWORD *)&WPP_GLOBAL_Control->AttachedDevice + 10 * v7),
      43LL,
      a5,
      a4,
      (__int64 *)va,
      4LL,
      va1,
      4LL,
      0LL);
  LOWORD(v12) = a4;
  return WppAutoLogTrace(a1, v8, a3, a5, v12, (__int64 *)va, 4LL, va1, 4LL, 0LL);
}
