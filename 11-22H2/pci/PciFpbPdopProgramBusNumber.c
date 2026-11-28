/*
 * XREFs of PciFpbPdopProgramBusNumber @ 0x1C0023684
 * Callers:
 *     PciFpbPdopUpdateHardware @ 0x1C0023870 (PciFpbPdopUpdateHardware.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0007960 (PciWriteDeviceConfig.c)
 *     PciFpbPdopWriteDescriptor @ 0x1C0023A20 (PciFpbPdopWriteDescriptor.c)
 */

__int64 __fastcall PciFpbPdopProgramBusNumber(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  int v6; // [rsp+30h] [rbp+8h] BYREF

  v4 = *(_QWORD *)a1;
  v6 = *(unsigned __int8 *)(v4 + 1088) << 8;
  *(_DWORD *)(a1 + 28) = v6;
  PciWriteDeviceConfig(v4, (unsigned __int8 *)&v6, *(unsigned __int8 *)(v4 + 61) + 12, 4u);
  return PciFpbPdopWriteDescriptor(a1, 0LL, a2);
}
