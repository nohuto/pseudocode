/*
 * XREFs of ExpressProcessAerCapability @ 0x1C006FAB0
 * Callers:
 *     ExpressProcessExtendedPortCapabilities @ 0x1C006FDD8 (ExpressProcessExtendedPortCapabilities.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0007960 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0007F20 (PciReadDeviceConfig.c)
 *     ExpressPcInitWorkQueue @ 0x1C007735C (ExpressPcInitWorkQueue.c)
 */

__int64 __fastcall ExpressProcessAerCapability(__int64 a1)
{
  __int64 v2; // rcx
  unsigned int v3; // r8d
  __int64 v4; // rcx
  __int16 v6; // [rsp+30h] [rbp+8h] BYREF

  *(_DWORD *)(a1 + 120) = -1;
  PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)(a1 + 120), *(unsigned __int16 *)(a1 + 112) + 4, 4u);
  *(_DWORD *)(a1 + 124) = *(_DWORD *)(a1 + 868);
  PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)(a1 + 124), *(unsigned __int16 *)(a1 + 112) + 8, 4u);
  *(_DWORD *)(a1 + 128) = *(_DWORD *)(a1 + 872);
  PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)(a1 + 128), *(unsigned __int16 *)(a1 + 112) + 12, 4u);
  *(_DWORD *)(a1 + 132) = -1;
  PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)(a1 + 132), *(unsigned __int16 *)(a1 + 112) + 16, 4u);
  *(_DWORD *)(a1 + 136) = *(_DWORD *)(a1 + 876);
  PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)(a1 + 136), *(unsigned __int16 *)(a1 + 112) + 20, 4u);
  *(_DWORD *)(a1 + 140) = *(_DWORD *)(a1 + 880);
  PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)(a1 + 140), *(unsigned __int16 *)(a1 + 112) + 24, 4u);
  PciReadDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)(a1 + 116), *(unsigned __int16 *)(a1 + 112), 0x2Cu);
  v2 = *(_QWORD *)(a1 + 8);
  *(_WORD *)(a1 + 42) = *(_WORD *)(a1 + 864) | *(_WORD *)(a1 + 42) & 0xFFF8;
  v6 = 15;
  PciWriteDeviceConfig(v2, (unsigned __int8 *)&v6, *(unsigned __int8 *)(v2 + 60) + 10, 2u);
  if ( *(_WORD *)(a1 + 114) )
  {
    ExpressPcInitWorkQueue();
    v3 = *(unsigned __int16 *)(a1 + 114) + 6;
    v4 = *(_QWORD *)(a1 + 8);
    *(_WORD *)(a1 + 198) = *(_WORD *)(a1 + 198) & 0xFFFC | 1;
    PciWriteDeviceConfig(v4, (unsigned __int8 *)(a1 + 198), v3, 2u);
  }
  return 0LL;
}
