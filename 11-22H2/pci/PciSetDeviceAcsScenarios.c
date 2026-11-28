/*
 * XREFs of PciSetDeviceAcsScenarios @ 0x1C007BBF0
 * Callers:
 *     PciVirtualizationConfigureAcs @ 0x1C007BE40 (PciVirtualizationConfigureAcs.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C0006F10 (PciReadSlotConfig.c)
 *     PciWriteDeviceConfig @ 0x1C0007960 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0007F20 (PciReadDeviceConfig.c)
 *     PciWriteSlotConfig @ 0x1C001AD04 (PciWriteSlotConfig.c)
 */

__int16 __fastcall PciSetDeviceAcsScenarios(__int64 a1, char a2, char a3)
{
  __int64 v4; // r14
  __int64 v5; // r15
  unsigned __int8 CpuVendor; // r13
  int v7; // edx
  int v8; // esi
  __int16 v9; // bx
  unsigned int v10; // r8d
  _DWORD *v11; // rdx
  int v12; // r9d
  bool v13; // zf
  __int64 v14; // rcx
  unsigned int v15; // edx
  unsigned int v16; // r9d
  __int16 v17; // dx
  __int16 v18; // cx
  __int16 v19; // ax
  __int16 v20; // cx
  __int16 result; // ax
  __int64 v22; // rcx
  int v23; // r8d
  unsigned int v24; // r8d
  __int64 *v25; // rdx
  int v26; // r9d
  __int64 v27; // rcx
  unsigned int v28; // edx
  __int64 v29; // rcx
  unsigned int v30; // r9d
  __int16 v32; // [rsp+80h] [rbp+50h] BYREF
  __int16 v33; // [rsp+88h] [rbp+58h] BYREF

  v32 = 0;
  v4 = 0LL;
  v5 = 0LL;
  CpuVendor = KeGetCurrentPrcb()->CpuVendor;
  if ( a2 )
  {
    v11 = *(_DWORD **)(a1 + 8);
    v4 = a1;
    v9 = *(_WORD *)(a1 + 114);
    v12 = *(unsigned __int16 *)(a1 + 112);
    v8 = (unsigned __int8)*(_WORD *)(a1 + 80) >> 4;
    v13 = (v11[230] & 0x200000) == 0;
    v14 = *(_QWORD *)(*(_QWORD *)v11 + 104LL);
    v15 = v11[2];
    if ( v13 )
      v16 = v12 + 6;
    else
      v16 = v12 + 8;
    PciReadSlotConfig(v14, v15, (unsigned __int8 *)&v32, v16, 2u);
  }
  else
  {
    v7 = *(unsigned __int16 *)(a1 + 272);
    v5 = a1;
    v8 = *(_DWORD *)a1;
    v9 = *(_WORD *)(a1 + 274);
    v10 = v7 + 8;
    if ( !_bittest64((const signed __int64 *)(*(_QWORD *)(a1 + 8) + 1432LL), 0x30u) )
      v10 = v7 + 6;
    PciReadDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)&v32, v10, 2u);
  }
  v17 = 0;
  v18 = 0;
  v19 = 0;
  if ( (a3 & 1) != 0 )
  {
    v17 = (8 * (CpuVendor != 2)) | 4;
    if ( v8 == 4 || (v18 = (8 * (CpuVendor != 2)) | 4, v19 = v18, v8 == 6) )
    {
      v17 = (8 * (CpuVendor != 2)) | 0x214;
      v18 = v17;
      v19 = v17;
      if ( v8 == 6 )
      {
        v18 = (8 * (CpuVendor != 2)) | 0x1A14;
        v17 = v18;
        v19 = v18;
      }
    }
  }
  if ( (a3 & 2) != 0 )
  {
    v20 = 4;
    if ( CpuVendor != 2 )
      v20 = 12;
    v18 = v17 & 0xFFF7 | v20;
    if ( v8 == 4 || (v19 = v18, v8 == 6) )
    {
      v19 = v18 | 0x210;
      v18 |= 0x210u;
      if ( v8 == 6 )
      {
        v19 |= 0x1800u;
        v18 = v19;
      }
    }
  }
  if ( (a3 & 4) != 0 )
    v19 = v18 | 0x40;
  if ( CpuVendor != 2 && (((unsigned __int8)v9 ^ ((unsigned __int8)v9 >> 1)) & 4) != 0 )
    LOBYTE(v9) = v9 & 0xF3;
  result = (v19 | v32 & 0xE000) & (v9 | 0xFF80);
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
      v25 = *(__int64 **)(v4 + 8);
      v26 = *(unsigned __int16 *)(v4 + 112);
      v27 = *v25;
      v13 = (v25[115] & 0x200000) == 0;
      v28 = *((_DWORD *)v25 + 2);
      v29 = *(_QWORD *)(v27 + 104);
      if ( v13 )
        v30 = v26 + 6;
      else
        v30 = v26 + 8;
      return PciWriteSlotConfig(v29, v28, (unsigned __int8 *)&v33, v30, 2u);
    }
    else
    {
      v22 = *(_QWORD *)(v5 + 8);
      v23 = *(unsigned __int16 *)(v5 + 272);
      if ( _bittest64((const signed __int64 *)(v22 + 1432), 0x30u) )
        v24 = v23 + 8;
      else
        v24 = v23 + 6;
      return PciWriteDeviceConfig(v22, (unsigned __int8 *)&v33, v24, 2u);
    }
  }
  return result;
}
