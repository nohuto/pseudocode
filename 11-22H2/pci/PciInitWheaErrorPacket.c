/*
 * XREFs of PciInitWheaErrorPacket @ 0x1C002EBA0
 * Callers:
 *     PciRpRcecHandleAerInterrupt @ 0x1C002EDC8 (PciRpRcecHandleAerInterrupt.c)
 *     ExpressPcInitWheaErrorPacket @ 0x1C0077294 (ExpressPcInitWheaErrorPacket.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0007F20 (PciReadDeviceConfig.c)
 *     memset @ 0x1C000E480 (memset.c)
 */

__int64 __fastcall PciInitWheaErrorPacket(__int64 a1, _DWORD *a2, __int64 a3, int a4, int a5, __int16 a6)
{
  int v10; // eax
  _DWORD *v11; // rcx
  _DWORD *v12; // rax
  int v13; // ecx
  unsigned int v14; // r9d
  __int64 result; // rax
  __int16 v16; // [rsp+58h] [rbp+20h] BYREF

  v16 = 0;
  a6 = 0;
  memset(a2, 0, 0x168uLL);
  v10 = a5;
  a2[5] = a4;
  a2[6] = v10;
  a2[1] = 3;
  *((_QWORD *)a2 + 10) |= 0xDFuLL;
  a2[14] = 3;
  a2[7] = 4;
  *a2 = 1095059543;
  a2[2] = 360;
  a2[4] = 2;
  *((GUID *)a2 + 2) = PCIe_NOTIFY_TYPE_GUID;
  a2[16] = 80;
  a2[17] = 208;
  *((_QWORD *)a2 + 6) = a2 + 20;
  a2[22] = **(_DWORD **)(a1 + 200);
  a2[23] = 257;
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v16, 4u, 2u);
  PciReadDeviceConfig(a1, (unsigned __int8 *)&a6, 6u, 2u);
  *((_WORD *)a2 + 49) = a6;
  *((_WORD *)a2 + 48) = v16;
  *((_WORD *)a2 + 52) = *(_WORD *)(a1 + 36);
  *((_WORD *)a2 + 53) = *(_WORD *)(a1 + 38);
  *((_BYTE *)a2 + 115) = *(_BYTE *)(a1 + 28);
  a2[27] = a2[27] & 0xFF000000 | *(unsigned __int8 *)(a1 + 43) | ((*(unsigned __int8 *)(a1 + 42) | (*(unsigned __int8 *)(a1 + 41) << 7)) << 8);
  *((_BYTE *)a2 + 111) = (*(_DWORD *)(a1 + 32) >> 5) & 7;
  *((_BYTE *)a2 + 112) = *(_BYTE *)(a1 + 32) & 0x1F;
  v11 = a2 + 29;
  a2[28] = a2[28] & 0xFF0000FF | (*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 8LL) + 8LL) << 8);
  v12 = *(_DWORD **)(a1 + 208);
  if ( v12 )
    *v11 ^= (*v11 ^ (*v12 << 11)) & 0xFFF800;
  if ( **(_DWORD **)(a1 + 200) == 4 )
    *(_BYTE *)v11 = *(_BYTE *)(a1 + 28);
  *((_QWORD *)a2 + 15) = *(_QWORD *)(*(_QWORD *)(a1 + 200) + 104LL);
  v13 = **(_DWORD **)(a1 + 200);
  if ( v13 )
  {
    v14 = 52;
    if ( v13 != 4 )
      v14 = 12;
  }
  else
  {
    v14 = 20;
  }
  PciReadDeviceConfig(a1, (unsigned __int8 *)a2 + 132, *(unsigned __int8 *)(a1 + 60), v14);
  *((_OWORD *)a2 + 12) = *(_OWORD *)a3;
  *((_OWORD *)a2 + 13) = *(_OWORD *)(a3 + 16);
  *((_OWORD *)a2 + 14) = *(_OWORD *)(a3 + 32);
  *((_OWORD *)a2 + 15) = *(_OWORD *)(a3 + 48);
  *((_QWORD *)a2 + 32) = *(_QWORD *)(a3 + 64);
  result = *(unsigned int *)(a3 + 72);
  a2[66] = result;
  *((_BYTE *)a2 + 356) = 0;
  return result;
}
