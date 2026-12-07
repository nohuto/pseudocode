/*
 * XREFs of PciResetBridge
 * Callers:
 *     PciUpdateHardware
 * Callees:
 *     PciReadDeviceConfig
 *     PciWriteDeviceConfig
 *     WPP_RECORDER_SF_DD
 */

int __fastcall PciResetBridge(__int64 a1)
{
  __int16 v3; // [rsp+58h] [rbp+10h] BYREF

  v3 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !PciSkipWppTracing[0]
    && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    WPP_RECORDER_SF_DD(
      *(PVOID *)(*(_QWORD *)(a1 + 144) + 864LL),
      5u,
      6u,
      0x10u,
      (LPGUID)&WPP_9e800707b68f364ca8af540169002abb_Traceguids,
      *(_DWORD *)(a1 + 32) & 0x1F,
      (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5);
  }
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v3, 0x3Eu, 2u);
  v3 |= 0x40u;
  PciWriteDeviceConfig(a1, (unsigned __int8 *)&v3, 0x3Eu, 2u);
  KeStallExecutionProcessor(0x64u);
  v3 &= ~0x40u;
  return PciWriteDeviceConfig(a1, (unsigned __int8 *)&v3, 0x3Eu, 2u);
}
