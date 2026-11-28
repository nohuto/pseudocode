/*
 * XREFs of WPP_RECORDER_SF_qD @ 0x1C001691C
 * Callers:
 *     ExpressBridgeSetTargetLinkSpeed @ 0x1C00215EC (ExpressBridgeSetTargetLinkSpeed.c)
 *     PciAddDevice @ 0x1C004AF90 (PciAddDevice.c)
 *     PciBus_Start @ 0x1C0054A60 (PciBus_Start.c)
 *     PciBridgeSpreadExtraResources @ 0x1C0059364 (PciBridgeSpreadExtraResources.c)
 *     PciRcecAddDevice @ 0x1C0079FA8 (PciRcecAddDevice.c)
 *     PciRcecQueryHwInformation @ 0x1C007A594 (PciRcecQueryHwInformation.c)
 *     PciIsExternalFacingPort @ 0x1C007D218 (PciIsExternalFacingPort.c)
 *     PciIsFundamentalDeviceResetTriggeredOnD3ToD0 @ 0x1C007D308 (PciIsFundamentalDeviceResetTriggeredOnD3ToD0.c)
 *     PciIsHotplugInD3Supported @ 0x1C007D4AC (PciIsHotplugInD3Supported.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000E100 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_RECORDER_SF_qD(__int64 a1, unsigned __int8 a2, unsigned int a3, unsigned __int16 a4, __int64 a5, ...)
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
      8LL,
      va1,
      4LL,
      0LL);
  LOWORD(v12) = a4;
  return WppAutoLogTrace(a1, v8, a3, a5, v12, (__int64 *)va, 8LL, va1);
}
