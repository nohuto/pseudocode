/*
 * XREFs of WPP_RECORDER_SF_d @ 0x1C000784C
 * Callers:
 *     PciBus_PowerDereference @ 0x1C00079F0 (PciBus_PowerDereference.c)
 *     PciDebugDumpHotPlugAction @ 0x1C0021F68 (PciDebugDumpHotPlugAction.c)
 *     PciEvaluateDsmMethodForObff @ 0x1C004700C (PciEvaluateDsmMethodForObff.c)
 *     PciAddDevice @ 0x1C0047BF0 (PciAddDevice.c)
 *     PciEvaluateDsmMethodToIgnoreBootConfig @ 0x1C004A994 (PciEvaluateDsmMethodToIgnoreBootConfig.c)
 *     PciScanBus @ 0x1C0050DF0 (PciScanBus.c)
 *     PciBeginStateTransition @ 0x1C00525F8 (PciBeginStateTransition.c)
 *     PciBus_QueryDeviceRelations @ 0x1C0053360 (PciBus_QueryDeviceRelations.c)
 *     VmProxyAddPath @ 0x1C0076D64 (VmProxyAddPath.c)
 *     VmProxyAddRemovePath @ 0x1C0076F48 (VmProxyAddRemovePath.c)
 *     VmProxyClearPath @ 0x1C0077118 (VmProxyClearPath.c)
 *     VmProxyGetDeviceLocationString @ 0x1C0077250 (VmProxyGetDeviceLocationString.c)
 *     VmProxyRemovePath @ 0x1C00777F0 (VmProxyRemovePath.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00109F0 (_guard_dispatch_icall_nop.c)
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
