/*
 * XREFs of PciProgramMsiInterrupt
 * Callers:
 *     PciProgramInterruptResource
 * Callees:
 *     __security_check_cookie
 *     memset
 *     PciProcessInterruptMessageData
 *     PciReadDeviceConfig
 *     PciWriteDeviceConfig
 */

__int64 __fastcall PciProgramMsiInterrupt(__int64 a1, __int64 a2)
{
  __int128 v4; // xmm1
  __int128 v5; // xmm0
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int128 v8; // xmm0
  __int64 result; // rax
  unsigned int v10; // r8d
  unsigned __int8 *v11; // rdx
  unsigned int v12; // r8d
  int v13; // r8d
  unsigned int v14; // r8d
  int v15; // r8d
  unsigned int v16; // r8d
  unsigned __int8 *v17; // rdx
  unsigned __int8 v18[4]; // [rsp+30h] [rbp-69h] BYREF
  int v19; // [rsp+34h] [rbp-65h] BYREF
  __int128 v20; // [rsp+38h] [rbp-61h] BYREF
  __int64 v21; // [rsp+48h] [rbp-51h] BYREF
  unsigned __int64 v22; // [rsp+50h] [rbp-49h] BYREF
  _QWORD v23[12]; // [rsp+60h] [rbp-39h] BYREF

  v22 = 0LL;
  *(_WORD *)v18 = 0;
  memset((char *)v23 + 4, 0, 0x58uLL);
  v4 = *(_OWORD *)(a2 + 32);
  v19 = 0;
  v21 = 0LL;
  v20 = 0LL;
  v5 = *(_OWORD *)(a2 + 16);
  *(_OWORD *)&v23[3] = v4;
  LODWORD(v23[0]) = 1;
  v6 = *(_OWORD *)(a2 + 64);
  *(_OWORD *)&v23[1] = v5;
  v7 = *(_OWORD *)(a2 + 48);
  *(_OWORD *)&v23[7] = v6;
  *(_QWORD *)&v6 = *(_QWORD *)(a2 + 96);
  *(_OWORD *)&v23[5] = v7;
  v8 = *(_OWORD *)(a2 + 80);
  v23[11] = v6;
  *(_OWORD *)&v23[9] = v8;
  result = PciProcessInterruptMessageData(a1, v23, 0, &v22, &v19);
  if ( (int)result >= 0 )
  {
    PciReadDeviceConfig(a1, (unsigned __int8 *)&v20 + 2, *(unsigned __int8 *)(a1 + 56) + 2, 2u);
    v10 = *(unsigned __int8 *)(a1 + 56) + 4;
    DWORD1(v20) = v22;
    PciWriteDeviceConfig(a1, (unsigned __int8 *)&v20 + 4, v10, 4u);
    v11 = (unsigned __int8 *)&v20 + 8;
    v12 = *(unsigned __int8 *)(a1 + 56) + 8;
    if ( (SBYTE2(v20) & 0x80u) == 0 )
    {
      WORD4(v20) = v19;
    }
    else
    {
      DWORD2(v20) = HIDWORD(v22);
      PciWriteDeviceConfig(a1, (unsigned __int8 *)&v20 + 8, v12, 4u);
      v11 = (unsigned __int8 *)&v20 + 12;
      v13 = *(unsigned __int8 *)(a1 + 56);
      WORD6(v20) = v19;
      v12 = v13 + 12;
    }
    PciWriteDeviceConfig(a1, v11, v12, 2u);
    if ( (WORD1(v20) & 0x100) != 0 )
    {
      v15 = *(unsigned __int8 *)(a1 + 56);
      if ( (SBYTE2(v20) & 0x80u) == 0 )
      {
        HIDWORD(v20) = ~((1 << (1 << *(_BYTE *)(a2 + 8))) - 1);
        v16 = v15 + 12;
        v17 = (unsigned __int8 *)&v20 + 12;
      }
      else
      {
        LODWORD(v21) = ~((1 << (1 << *(_BYTE *)(a2 + 8))) - 1);
        v16 = v15 + 16;
        v17 = (unsigned __int8 *)&v21;
      }
      PciWriteDeviceConfig(a1, v17, v16, 4u);
    }
    v14 = *(unsigned __int8 *)(a1 + 56) + 2;
    WORD1(v20) = WORD1(v20) & 0xFF8F | (16 * (*(_BYTE *)(a2 + 8) & 7)) | 1;
    PciWriteDeviceConfig(a1, (unsigned __int8 *)&v20 + 2, v14, 2u);
    if ( (*(_DWORD *)(a1 + 1432) & 0x200000) != 0 )
    {
      PciReadDeviceConfig(a1, v18, 4u, 2u);
      *(_WORD *)v18 &= ~0x400u;
      PciWriteDeviceConfig(a1, v18, 4u, 2u);
    }
    return 0LL;
  }
  return result;
}
