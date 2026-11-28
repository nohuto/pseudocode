/*
 * XREFs of PciType1_GetResources @ 0x1C000BFA0
 * Callers:
 *     <none>
 * Callees:
 *     PciResourceFromBar @ 0x1C0002744 (PciResourceFromBar.c)
 *     PciReadDeviceConfig @ 0x1C0003AD0 (PciReadDeviceConfig.c)
 *     PciKsrGetValidData @ 0x1C0003F60 (PciKsrGetValidData.c)
 *     PciType1_PrefetchMemoryLimit @ 0x1C000C1C8 (PciType1_PrefetchMemoryLimit.c)
 *     PciType1_PrefetchMemoryBase @ 0x1C000C1F8 (PciType1_PrefetchMemoryBase.c)
 *     PciType1_IoLimit @ 0x1C000C228 (PciType1_IoLimit.c)
 *     PciType1_IoBase @ 0x1C000C248 (PciType1_IoBase.c)
 *     memset @ 0x1C0010D00 (memset.c)
 *     PciResourceFromRomBar @ 0x1C0028E6C (PciResourceFromRomBar.c)
 */

__int64 __fastcall PciType1_GetResources(__int64 a1, struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *a2)
{
  unsigned int v4; // r14d
  char v5; // r11
  __int64 v6; // r8
  unsigned int v7; // esi
  int *v8; // r15
  struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *v9; // r9
  char v10; // cl
  unsigned int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // r9
  unsigned int v14; // eax
  _LARGE_INTEGER v15; // r8
  unsigned int v16; // edx
  unsigned int v17; // ecx
  __int64 v18; // rdx
  unsigned __int64 v19; // rax
  __int64 result; // rax
  int v21; // edx
  ULONGLONG v22; // r8
  NTSTATUS v23; // eax
  _DWORD v24[20]; // [rsp+20h] [rbp-50h] BYREF
  __int64 v25; // [rsp+B0h] [rbp+40h]

  memset(v24, 0, 0x48uLL);
  v4 = 0;
  memset(a2, 0, 0x104uLL);
  PciKsrGetValidData(a1);
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v24[1], 4u, 2u);
  if ( (v24[1] & 3) == 0 )
    return 0LL;
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v24[4], 0x10u, 8u);
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v24[7], 0x1Cu, 2u);
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v24[8], 0x20u, 0x14u);
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v24[14], 0x38u, 4u);
  v5 = v24[1];
  v6 = a1 + 488;
  v7 = 0;
  v8 = &v24[4];
  v9 = a2;
  do
  {
    v10 = *(_BYTE *)(v6 + 1);
    if ( v10 && (((v10 - 3) & 0xFB) != 0 || (v5 & 2) != 0) && (v10 != 1 || (v5 & 1) != 0) )
    {
      if ( v7 )
        v21 = 0;
      else
        v21 = v24[5];
      result = PciResourceFromBar(*v8, v21, v6, (__int64)v9);
      v4 = result;
      if ( (int)result < 0 )
        return result;
    }
    else
    {
      v9->Type = 0;
    }
    ++v7;
    ++v9;
    v6 += 32LL;
    ++v8;
  }
  while ( v7 < 2 );
  if ( *(_BYTE *)(a1 + 777)
    && (v5 & 1) != 0
    && (v11 = PciType1_IoBase(v24), v14 = PciType1_IoLimit(v24, v12, v11, v13), v15.LowPart <= v14) )
  {
    a2[9].Type = 1;
    a2[9].ShareDisposition = *(_BYTE *)(a1 + 778);
    a2[9].Flags = *(_WORD *)(a1 + 780);
    a2[9].u.Generic.Start = v15;
    a2[9].u.Generic.Length = v14 - v15.LowPart + 1;
  }
  else
  {
    a2[9].Type = 0;
  }
  if ( *(_BYTE *)(a1 + 713)
    && (v5 & 2) != 0
    && (v16 = (LOWORD(v24[8]) << 16) & 0xFFF00000, v17 = (HIWORD(v24[8]) << 16) | 0xFFFFF, v16 <= v17)
    && v16 )
  {
    a2[7].Type = 3;
    a2[7].ShareDisposition = *(_BYTE *)(a1 + 714);
    a2[7].Flags = *(_WORD *)(a1 + 716);
    a2[7].u.Generic.Start.QuadPart = v16;
    a2[7].u.Generic.Length = v17 - v16 + 1;
  }
  else
  {
    a2[7].Type = 0;
  }
  if ( !*(_BYTE *)(a1 + 745) )
    goto LABEL_18;
  if ( (v5 & 2) == 0 )
    goto LABEL_18;
  PciType1_PrefetchMemoryBase(v24);
  v19 = PciType1_PrefetchMemoryLimit(v24, v18);
  LODWORD(v25) = v19;
  if ( (unsigned __int64)v9 > v19 || !v9 )
    goto LABEL_18;
  v22 = v19 - (_QWORD)v9 + 1;
  if ( v22 > 0xFFFFFFFF0000LL && SHIDWORD(v19) > SHIDWORD(v9) && (unsigned int)v19 > (unsigned int)v9 )
  {
    HIDWORD(v25) = HIDWORD(v9);
    v22 = v25 - (_QWORD)v9 + 1;
  }
  a2[8].Flags = *(_WORD *)(a1 + 748);
  a2[8].ShareDisposition = *(_BYTE *)(a1 + 746);
  v23 = RtlCmEncodeMemIoResource(a2 + 8, *(_BYTE *)(a1 + 745), v22, (ULONGLONG)v9);
  v5 = v24[1];
  v4 = v23;
  if ( v23 < 0 )
LABEL_18:
    a2[8].Type = 0;
  if ( (v5 & 2) != 0 && (v24[14] & 1) != 0 )
    return (unsigned int)PciResourceFromRomBar(v24[14], a1 + 680, &a2[6], v9);
  return v4;
}
