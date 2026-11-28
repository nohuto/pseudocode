/*
 * XREFs of WPP_RECORDER_SF_d @ 0x1C001691C
 * Callers:
 *     PciDispatchPnpPower @ 0x1C0002B80 (PciDispatchPnpPower.c)
 *     PciBus_PowerDereference @ 0x1C000485C (PciBus_PowerDereference.c)
 *     PciBusGetNextSlotNumber @ 0x1C0005900 (PciBusGetNextSlotNumber.c)
 *     RootPmeEventDispatcher @ 0x1C000C880 (RootPmeEventDispatcher.c)
 *     PciBus_SendD0Unlocked @ 0x1C0019094 (PciBus_SendD0Unlocked.c)
 *     PciBus_SendDx @ 0x1C0019168 (PciBus_SendDx.c)
 *     PciBus_SendWWPassive @ 0x1C00192E4 (PciBus_SendWWPassive.c)
 *     PciDebugDumpHotPlugAction @ 0x1C002462C (PciDebugDumpHotPlugAction.c)
 *     ExpressBridgePcInterruptRoutine @ 0x1C0028A64 (ExpressBridgePcInterruptRoutine.c)
 *     PciBus_QueryDeviceRelations @ 0x1C004AC00 (PciBus_QueryDeviceRelations.c)
 *     PciAddDevice @ 0x1C004AF90 (PciAddDevice.c)
 *     PciScanBus @ 0x1C004D2F0 (PciScanBus.c)
 *     VmProxyGetDeviceLocationString @ 0x1C004DD00 (VmProxyGetDeviceLocationString.c)
 *     PciEvaluateDsmMethodToIgnoreBootConfig @ 0x1C00525EC (PciEvaluateDsmMethodToIgnoreBootConfig.c)
 *     BusPowerUnregisterPep @ 0x1C006AF48 (BusPowerUnregisterPep.c)
 *     PciEvaluateDsmMethodForLtr @ 0x1C007C47C (PciEvaluateDsmMethodForLtr.c)
 *     PciEvaluateDsmMethodForObff @ 0x1C007C6D4 (PciEvaluateDsmMethodForObff.c)
 *     PciEvaluateDsmMethodForRequestCorePowerRail @ 0x1C007C950 (PciEvaluateDsmMethodForRequestCorePowerRail.c)
 *     VmProxyAddPath @ 0x1C007DB30 (VmProxyAddPath.c)
 *     VmProxyAddRemovePath @ 0x1C007DD3C (VmProxyAddRemovePath.c)
 *     VmProxyClearPath @ 0x1C007DF50 (VmProxyClearPath.c)
 *     VmProxyRemovePath @ 0x1C007E4D0 (VmProxyRemovePath.c)
 *     PciKsrRestorePersistentContext @ 0x1C008405C (PciKsrRestorePersistentContext.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000E200 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_RECORDER_SF_d(__int64 a1, unsigned __int8 a2, unsigned int a3, unsigned __int16 a4, __int64 a5, ...)
{
  unsigned __int64 v7; // rdi
  unsigned int v8; // esi
  int v10; // eax
  int v12; // [rsp+20h] [rbp-38h]
  va_list va; // [rsp+88h] [rbp+30h] BYREF

  va_start(va, a5);
  v7 = (unsigned __int64)a3 >> 16;
  v8 = a2;
  v10 = *((_DWORD *)&WPP_GLOBAL_Control->Timer + 20 * v7 + (((a3 - 1) >> 5) & 0x7FF) + 1);
  if ( _bittest(&v10, ((_BYTE)a3 - 1) & 0x1F) && *((_BYTE *)&WPP_GLOBAL_Control->Timer + 80 * v7 + 1) >= a2 )
    ((void (__fastcall *)(_QWORD, __int64, __int64, _QWORD, char *, __int64, _QWORD))pfnWppTraceMessage)(
      *((_QWORD *)&WPP_GLOBAL_Control->AttachedDevice + 10 * v7),
      43LL,
      a5,
      a4,
      va,
      4LL,
      0LL);
  LOWORD(v12) = a4;
  return WppAutoLogTrace(a1, v8, a3, a5, v12, va, 4LL, 0LL);
}
