/*
 * XREFs of WPP_RECORDER_SF_DD @ 0x1C0009558
 * Callers:
 *     PciConnectDevice @ 0x1C0002C18 (PciConnectDevice.c)
 *     PciDisconnectDevice @ 0x1C0002F18 (PciDisconnectDevice.c)
 *     PciRestoreDeviceRegisters @ 0x1C00032D0 (PciRestoreDeviceRegisters.c)
 *     PciStallForPowerChange @ 0x1C0007BCC (PciStallForPowerChange.c)
 *     PciReconnectDevice @ 0x1C000C4DC (PciReconnectDevice.c)
 *     ExpressPortObffEnable @ 0x1C000DA20 (ExpressPortObffEnable.c)
 *     PciResetBridge @ 0x1C001C0A4 (PciResetBridge.c)
 *     PciSetHardwarePowerStateLogError @ 0x1C001D238 (PciSetHardwarePowerStateLogError.c)
 *     PciEvaluateDsmMethodToIgnoreBootConfig @ 0x1C004A994 (PciEvaluateDsmMethodToIgnoreBootConfig.c)
 *     PciEvaluateDsmMethodForDelayOptimization @ 0x1C004AA90 (PciEvaluateDsmMethodForDelayOptimization.c)
 *     PciDevice_DeviceEnumerated @ 0x1C004D940 (PciDevice_DeviceEnumerated.c)
 *     PciScanBus @ 0x1C0050DF0 (PciScanBus.c)
 *     PciProcessInterruptDescriptor @ 0x1C0052D00 (PciProcessInterruptDescriptor.c)
 *     PciBus_QueryDeviceRelations @ 0x1C0053360 (PciBus_QueryDeviceRelations.c)
 *     ExpressInitializeLtrValue @ 0x1C0053A20 (ExpressInitializeLtrValue.c)
 *     PciFixupBridgeBusNumbers @ 0x1C005EC3C (PciFixupBridgeBusNumbers.c)
 *     PciCfgCaptureVcCapabilitySize @ 0x1C0069D40 (PciCfgCaptureVcCapabilitySize.c)
 *     PciConstructUsb4PowerDependency @ 0x1C006A51C (PciConstructUsb4PowerDependency.c)
 *     PciReserveUsb4PowerDependency @ 0x1C006B4B0 (PciReserveUsb4PowerDependency.c)
 *     PciAttemptDeviceReset @ 0x1C006BA58 (PciAttemptDeviceReset.c)
 *     PciAttemptDisconnectDevice @ 0x1C006BB80 (PciAttemptDisconnectDevice.c)
 *     PciSecondaryBusReset @ 0x1C006C0FC (PciSecondaryBusReset.c)
 *     PciEvaluateDsmMethodForRequestCorePowerRail @ 0x1C007651C (PciEvaluateDsmMethodForRequestCorePowerRail.c)
 *     PciEvaluateDsmMethodForRequestD3ColdAuxPower @ 0x1C007676C (PciEvaluateDsmMethodForRequestD3ColdAuxPower.c)
 *     PciEvaluateDsmMethodForRequestPerstDelay @ 0x1C007694C (PciEvaluateDsmMethodForRequestPerstDelay.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00109F0 (_guard_dispatch_icall_nop.c)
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
  return WppAutoLogTrace(a1, v8, a3, a5, v12, (__int64 *)va, 4LL, va1);
}
