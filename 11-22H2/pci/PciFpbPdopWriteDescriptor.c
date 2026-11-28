/*
 * XREFs of PciFpbPdopWriteDescriptor @ 0x1C0023A20
 * Callers:
 *     PciFpbPdopProgramBusNumber @ 0x1C0023684 (PciFpbPdopProgramBusNumber.c)
 *     PciFpbPdopProgramMemory @ 0x1C00236E0 (PciFpbPdopProgramMemory.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0007960 (PciWriteDeviceConfig.c)
 *     PciFpbPdoReadCapabilityByOffset @ 0x1C0023250 (PciFpbPdoReadCapabilityByOffset.c)
 *     PciFpbPdopGetVectorDataByRange @ 0x1C00234C0 (PciFpbPdopGetVectorDataByRange.c)
 *     PciFpbPdopTranslateVectorSpaceIndexToAddress @ 0x1C00237EC (PciFpbPdopTranslateVectorSpaceIndexToAddress.c)
 *     PciFpbPdopVectorSizeEncodingToVecotAccessOffsetMask @ 0x1C0023954 (PciFpbPdopVectorSizeEncodingToVecotAccessOffsetMask.c)
 *     PciFpbPdopVectorSizeEncodingToVecotSizeInBits @ 0x1C00239A8 (PciFpbPdopVectorSizeEncodingToVecotSizeInBits.c)
 *     PciFpbVectorSpaceGranularityEncodingToNumericAlignment @ 0x1C0023C78 (PciFpbVectorSpaceGranularityEncodingToNumericAlignment.c)
 */

__int64 __fastcall PciFpbPdopWriteDescriptor(__int64 a1, __int64 a2, int *a3)
{
  unsigned int v3; // r15d
  int v4; // r8d
  int v6; // r8d
  int v7; // r8d
  int v8; // r10d
  char v9; // dl
  unsigned int v10; // r11d
  char v11; // r9
  unsigned int v12; // r11d
  int v13; // r10d
  unsigned int v14; // esi
  unsigned int v15; // r14d
  unsigned int v16; // r12d
  __int64 result; // rax
  int v18; // eax
  __int64 v19; // rcx
  unsigned int v20; // [rsp+40h] [rbp-40h] BYREF
  int v21; // [rsp+44h] [rbp-3Ch]
  unsigned int v22; // [rsp+48h] [rbp-38h] BYREF
  unsigned int v23; // [rsp+4Ch] [rbp-34h] BYREF
  int v24; // [rsp+50h] [rbp-30h] BYREF
  int v25; // [rsp+54h] [rbp-2Ch] BYREF
  int v26; // [rsp+58h] [rbp-28h]
  __int64 v27; // [rsp+60h] [rbp-20h] BYREF
  unsigned __int64 v28; // [rsp+68h] [rbp-18h] BYREF
  __int64 v29; // [rsp+70h] [rbp-10h]
  unsigned __int64 v30; // [rsp+78h] [rbp-8h]
  int v33; // [rsp+C8h] [rbp+48h] BYREF

  v3 = 0;
  v4 = *a3;
  v24 = 0;
  v23 = 0;
  v27 = 0LL;
  v28 = 0LL;
  v33 = 0;
  v25 = 0;
  v20 = 0;
  v6 = v4 - 1;
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( v7 )
    {
      if ( v7 != 1 )
        return 3221225485LL;
      LOBYTE(v8) = *(_BYTE *)(a1 + 23);
      v21 = 0x8000;
    }
    else
    {
      LOWORD(v8) = *(_WORD *)(a1 + 22);
      v21 = 0x4000;
    }
  }
  else
  {
    v8 = *(_DWORD *)(a1 + 20) >> 8;
    v21 = 0;
  }
  v26 = PciFpbPdopVectorSizeEncodingToVecotAccessOffsetMask(v8 & 7);
  if ( !v26 )
    return 3221225485LL;
  v29 = PciFpbVectorSpaceGranularityEncodingToNumericAlignment(v10, v9 & 0xF, &v20);
  if ( !v29 )
    return 3221225485LL;
  v30 = PciFpbVectorSpaceGranularityEncodingToNumericAlignment(v12, v11 & 0xF, &v23);
  if ( !v30 )
    return 3221225485LL;
  v22 = 0;
  if ( !(unsigned int)PciFpbPdopVectorSizeEncodingToVecotSizeInBits(v13, (int *)&v22) )
    return 3221225485LL;
  v14 = 1;
  if ( v22 >= 5 )
    v14 = 1 << (v22 - 5);
  v15 = 1;
  if ( v23 > v20 )
    v15 = 1 << (v23 - v20);
  v16 = 0;
  if ( !v14 )
    return 0LL;
  while ( 1 )
  {
    result = PciFpbPdopTranslateVectorSpaceIndexToAddress(v3, v3 + 31, a2, v20, v15, &v28, &v27);
    if ( (int)result < 0 )
      break;
    PciFpbPdopGetVectorDataByRange((__int64)a3, v15, v28, v27, v30, v29, &v25);
    v24 = v21 | (unsigned __int8)(v26 & v16);
    *(_DWORD *)(a1 + 44) = v24;
    PciWriteDeviceConfig(*(_QWORD *)a1, (unsigned __int8 *)&v24, *(unsigned __int8 *)(*(_QWORD *)a1 + 61LL) + 28, 4u);
    v33 = 0;
    PciFpbPdoReadCapabilityByOffset((__int64 *)a1, 0x20u, 4u, (unsigned __int8 *)&v33);
    v18 = v25;
    if ( v33 != v25 )
    {
      *(_DWORD *)(a1 + 48) = v25;
      v19 = *(_QWORD *)a1;
      v33 = v18;
      PciWriteDeviceConfig(v19, (unsigned __int8 *)&v33, *(unsigned __int8 *)(v19 + 61) + 32, 4u);
    }
    ++v16;
    v3 += 32;
    if ( v16 >= v14 )
      return 0LL;
  }
  return result;
}
