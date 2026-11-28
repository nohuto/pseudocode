/*
 * XREFs of PciFpbPdopUpdateHardware @ 0x1C0023980
 * Callers:
 *     PciFpbPdoCommitResourceDescriptor @ 0x1C0023090 (PciFpbPdoCommitResourceDescriptor.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0007960 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0007F20 (PciReadDeviceConfig.c)
 *     PciFpbPdopProgramBusNumber @ 0x1C0023794 (PciFpbPdopProgramBusNumber.c)
 *     PciFpbPdopProgramMemory @ 0x1C00237F0 (PciFpbPdopProgramMemory.c)
 */

__int64 __fastcall PciFpbPdopUpdateHardware(__int64 a1, __int64 a2)
{
  unsigned int v4; // esi
  unsigned int v5; // eax
  __int16 v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = 0;
  v4 = 0;
  if ( (*(_DWORD *)(a1 + 1668) & 1) != 0 )
  {
    if ( *(_DWORD *)(a2 + 4) == 1 )
    {
      v5 = PciFpbPdopProgramBusNumber(a1 + 1616, *(_QWORD *)(a2 + 8));
      goto LABEL_6;
    }
    if ( (unsigned int)(*(_DWORD *)(a2 + 4) - 2) <= 1 )
    {
      v5 = PciFpbPdopProgramMemory(a1 + 1616, *(_DWORD **)(a2 + 8));
LABEL_6:
      v4 = v5;
    }
  }
  if ( *(_BYTE *)a2 && (unsigned int)(*(_DWORD *)(a2 + 4) - 2) <= 1 )
  {
    PciReadDeviceConfig(a1, (unsigned __int8 *)&v7, 4u, 2u);
    v7 = v7 & 0xFFFD | *(_WORD *)(a1 + 62) & *(_WORD *)(a1 + 64) & 7;
    PciWriteDeviceConfig(a1, (unsigned __int8 *)&v7, 4u, 2u);
  }
  return v4;
}
