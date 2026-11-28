/*
 * XREFs of PciSetDeviceAcsScenarios @ 0x1C0075CE8
 * Callers:
 *     PciVirtualizationConfigureAcs @ 0x1C0075F30 (PciVirtualizationConfigureAcs.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0003510 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0003AD0 (PciReadDeviceConfig.c)
 *     PciReadSlotConfig @ 0x1C00057E0 (PciReadSlotConfig.c)
 *     PciWriteSlotConfig @ 0x1C0006F10 (PciWriteSlotConfig.c)
 */

__int16 __fastcall PciSetDeviceAcsScenarios(__int64 a1, char a2, char a3)
{
  __int64 v5; // rbp
  __int64 v6; // r15
  unsigned __int8 CpuVendor; // r12
  int v8; // esi
  __int16 v9; // bx
  int v10; // r8d
  unsigned int v11; // r8d
  _DWORD *v12; // rdx
  int v13; // r9d
  bool v14; // zf
  __int64 v15; // rcx
  unsigned int v16; // edx
  unsigned int v17; // r9d
  __int16 v18; // ax
  __int16 v19; // cx
  __int16 v20; // cx
  __int16 v21; // cx
  __int16 result; // ax
  __int64 v23; // rcx
  int v24; // r8d
  unsigned int v25; // r8d
  __int64 *v26; // rdx
  int v27; // r9d
  __int64 v28; // rcx
  unsigned int v29; // edx
  __int64 v30; // rcx
  unsigned int v31; // r9d
  __int16 v32; // [rsp+68h] [rbp+10h] BYREF
  __int16 v33; // [rsp+70h] [rbp+18h] BYREF

  v32 = 0;
  v5 = 0LL;
  v6 = 0LL;
  CpuVendor = KeGetCurrentPrcb()->CpuVendor;
  if ( a2 )
  {
    v12 = *(_DWORD **)(a1 + 8);
    v5 = a1;
    v9 = *(_WORD *)(a1 + 114);
    v13 = *(unsigned __int16 *)(a1 + 112);
    v8 = (unsigned __int8)*(_WORD *)(a1 + 80) >> 4;
    v14 = (v12[230] & 0x200000) == 0;
    v15 = *(_QWORD *)(*(_QWORD *)v12 + 104LL);
    v16 = v12[2];
    if ( v14 )
      v17 = v13 + 6;
    else
      v17 = v13 + 8;
    PciReadSlotConfig(v15, v16, (unsigned __int8 *)&v32, v17, 2u);
  }
  else
  {
    v6 = a1;
    v8 = *(_DWORD *)a1;
    v9 = *(_WORD *)(a1 + 274);
    v10 = *(unsigned __int16 *)(a1 + 272);
    if ( _bittest64((const signed __int64 *)(*(_QWORD *)(a1 + 8) + 1432LL), 0x30u) )
      v11 = v10 + 8;
    else
      v11 = v10 + 6;
    PciReadDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)&v32, v11, 2u);
  }
  v18 = 0;
  if ( (a3 & 1) != 0 )
  {
    v18 = (8 * (CpuVendor != 2)) | 4;
    if ( v8 == 4 || v8 == 6 )
    {
      v18 = (8 * (CpuVendor != 2)) | 0x214;
      if ( v8 == 6 )
        v18 = (8 * (CpuVendor != 2)) | 0x1A14;
    }
  }
  if ( (a3 & 2) != 0 )
  {
    v19 = 4;
    if ( CpuVendor != 2 )
      v19 = 12;
    v20 = v18 & 0xFFF7 | v19;
    if ( v8 == 4 || (v18 = v20, v8 == 6) )
    {
      v21 = v20 | 0x210;
      v18 = v21;
      if ( v8 == 6 )
        v18 = v21 | 0x1800;
    }
  }
  if ( (a3 & 4) != 0 )
    v18 |= 0x40u;
  if ( CpuVendor != 2 && (((unsigned __int8)v9 ^ ((unsigned __int8)v9 >> 1)) & 4) != 0 )
    LOBYTE(v9) = v9 & 0xF3;
  result = (v18 | v32 & 0xE000) & (v9 | 0xFF80);
  v33 = result;
  if ( (v9 & 0x80u) == 0 )
  {
    result &= 0xE07Fu;
    v33 = result;
  }
  if ( result != v32 )
  {
    if ( a2 )
    {
      v26 = *(__int64 **)(v5 + 8);
      v27 = *(unsigned __int16 *)(v5 + 112);
      v28 = *v26;
      v14 = (v26[115] & 0x200000) == 0;
      v29 = *((_DWORD *)v26 + 2);
      v30 = *(_QWORD *)(v28 + 104);
      if ( v14 )
        v31 = v27 + 6;
      else
        v31 = v27 + 8;
      return PciWriteSlotConfig(v30, v29, (__int64)&v33, v31, 2u);
    }
    else
    {
      v23 = *(_QWORD *)(v6 + 8);
      v24 = *(unsigned __int16 *)(v6 + 272);
      if ( _bittest64((const signed __int64 *)(v23 + 1432), 0x30u) )
        v25 = v24 + 8;
      else
        v25 = v24 + 6;
      return PciWriteDeviceConfig(v23, (unsigned __int8 *)&v33, v25, 2u);
    }
  }
  return result;
}
