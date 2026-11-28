/*
 * XREFs of PciInitWheaErrorPacket @ 0x1C002A908
 * Callers:
 *     PciRpRcecHandleAerInterrupt @ 0x1C002AB3C (PciRpRcecHandleAerInterrupt.c)
 *     ExpressPcInitWheaErrorPacket @ 0x1C0072A40 (ExpressPcInitWheaErrorPacket.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0003AD0 (PciReadDeviceConfig.c)
 *     memset @ 0x1C0010D00 (memset.c)
 */

__int64 __fastcall PciInitWheaErrorPacket(__int64 a1, _DWORD *a2, __int64 a3, int a4, int a5, char a6)
{
  char v10; // bl
  _DWORD *v11; // rax
  __int64 v12; // rax
  int v13; // ecx
  unsigned int v14; // r9d
  __int64 result; // rax
  unsigned __int16 v16; // [rsp+40h] [rbp+8h] BYREF
  unsigned __int16 v17; // [rsp+58h] [rbp+20h] BYREF

  v17 = 0;
  v16 = 0;
  memset(a2, 0, 0x165uLL);
  a2[6] = a5;
  *((_QWORD *)a2 + 10) |= 0xDFuLL;
  a2[5] = a4;
  v10 = a6;
  *((_QWORD *)a2 + 6) = a2 + 20;
  *a2 = 1095059543;
  a2[1] = 3;
  a2[2] = 357;
  a2[4] = 2;
  a2[7] = 4;
  a2[14] = 3;
  a2[16] = 80;
  a2[17] = 208;
  *((GUID *)a2 + 2) = PCIe_NOTIFY_TYPE_GUID;
  a2[22] = **(_DWORD **)(a1 + 200);
  a2[23] = 257;
  if ( v10 )
  {
    PciReadDeviceConfig(a1, (unsigned __int8 *)&v17, 4u, 2u);
    PciReadDeviceConfig(a1, (unsigned __int8 *)&v16, 6u, 2u);
    a2[24] = v16 | (v17 << 16);
  }
  *((_WORD *)a2 + 52) = *(_WORD *)(a1 + 36);
  *((_WORD *)a2 + 53) = *(_WORD *)(a1 + 38);
  *((_BYTE *)a2 + 115) = *(_BYTE *)(a1 + 28);
  a2[27] = a2[27] & 0xFF000000 | *(unsigned __int8 *)(a1 + 43) | ((*(unsigned __int8 *)(a1 + 42) | (*(unsigned __int8 *)(a1 + 41) << 7)) << 8);
  *((_BYTE *)a2 + 111) = (*(_DWORD *)(a1 + 32) >> 5) & 7;
  *((_BYTE *)a2 + 112) = *(_BYTE *)(a1 + 32) & 0x1F;
  a2[28] = a2[28] & 0xFF0000FF | (*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 8LL) + 8LL) << 8);
  v11 = *(_DWORD **)(a1 + 208);
  if ( v11 )
    a2[29] ^= (a2[29] ^ (*v11 << 11)) & 0xFFF800;
  v12 = *(_QWORD *)(a1 + 200);
  if ( *(_DWORD *)v12 == 4 )
  {
    *((_BYTE *)a2 + 116) = *(_BYTE *)(a1 + 28);
    v12 = *(_QWORD *)(a1 + 200);
  }
  *((_QWORD *)a2 + 15) = *(_QWORD *)(v12 + 104);
  if ( v10 )
  {
    v13 = **(_DWORD **)(a1 + 200);
    if ( v13 )
    {
      v14 = 44;
      if ( v13 != 4 )
        v14 = 12;
    }
    else
    {
      v14 = 20;
    }
    PciReadDeviceConfig(a1, (unsigned __int8 *)a2 + 132, *(unsigned __int8 *)(a1 + 60), v14);
  }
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
