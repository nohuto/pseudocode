/*
 * XREFs of PciType1_GetResources
 * Callers:
 *     <none>
 * Callees:
 *     memset
 *     PciKsrGetValidData
 *     PciReadDeviceConfig
 *     PciResourceFromBar
 *     PciResourceFromRomBar
 *     PciType1_IoBase
 *     PciType1_IoLimit
 *     PciType1_PrefetchMemoryBase
 *     PciType1_PrefetchMemoryLimit
 */

__int64 __fastcall PciType1_GetResources(__int64 a1, _CM_PARTIAL_RESOURCE_DESCRIPTOR *a2)
{
  unsigned int v4; // r14d
  __int64 result; // rax
  __int64 v6; // rdx
  char v7; // r11
  __int64 v8; // r8
  unsigned int v9; // esi
  int *v10; // r15
  _CM_PARTIAL_RESOURCE_DESCRIPTOR *v11; // r9
  char v12; // cl
  int v13; // edx
  unsigned int v14; // eax
  __int64 v15; // rdx
  unsigned int v16; // eax
  _LARGE_INTEGER v17; // r8
  unsigned int v18; // edx
  unsigned int v19; // ecx
  __int64 v20; // rdx
  unsigned __int64 v21; // rax
  ULONGLONG v22; // r9
  ULONGLONG v23; // r8
  NTSTATUS v24; // eax
  _DWORD v25[20]; // [rsp+20h] [rbp-50h] BYREF
  unsigned __int64 v26; // [rsp+B0h] [rbp+40h] BYREF
  __int64 v27; // [rsp+B8h] [rbp+48h] BYREF

  memset(v25, 0, 0x48uLL);
  v27 = 0LL;
  LODWORD(v26) = 0;
  v4 = 0;
  memset(a2, 0, 0x104uLL);
  if ( PciKsrGetValidData(a1, &v27, &v26) && (_DWORD)v26 == 1 )
  {
    LOWORD(v25[1]) = *(_WORD *)(v27 + 8);
  }
  else
  {
    PciReadDeviceConfig(a1, (unsigned __int8 *)&v25[1], 4u, 2u);
  }
  if ( (v25[1] & 3) == 0 )
  {
    return 0LL;
  }
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v25[4], 0x10u, 8u);
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v25[7], 0x1Cu, 2u);
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v25[8], 0x20u, 0x14u);
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v25[14], 0x38u, 4u);
  v7 = v25[1];
  v8 = a1 + 488;
  v9 = 0;
  v10 = &v25[4];
  v11 = a2;
  do
  {
    v12 = *(_BYTE *)(v8 + 1);
    if ( v12 && (((v12 - 3) & 0xFB) != 0 || (v7 & 2) != 0) && (v12 != 1 || (v7 & 1) != 0) )
    {
      if ( v9 )
      {
        v13 = 0;
      }
      else
      {
        v13 = v25[5];
      }
      result = PciResourceFromBar(*v10, v13, v8, (__int64)v11);
      v4 = result;
      if ( (int)result < 0 )
      {
        return result;
      }
    }
    else
    {
      v11->Type = 0;
    }
    ++v9;
    ++v11;
    v8 += 32LL;
    ++v10;
  }
  while ( v9 < 2 );
  if ( *(_BYTE *)(a1 + 777)
    && (v7 & 1) != 0
    && (v14 = PciType1_IoBase((__int64)v25, v6, v8, (__int64)v11),
        v16 = PciType1_IoLimit((__int64)v25, v15, v14),
        v17.LowPart <= v16) )
  {
    a2[9].Type = 1;
    a2[9].ShareDisposition = *(_BYTE *)(a1 + 778);
    a2[9].Flags = *(_WORD *)(a1 + 780);
    a2[9].u.Generic.Start = v17;
    a2[9].u.Generic.Length = v16 - v17.LowPart + 1;
  }
  else
  {
    a2[9].Type = 0;
  }
  if ( *(_BYTE *)(a1 + 713)
    && (v7 & 2) != 0
    && (v18 = (LOWORD(v25[8]) << 16) & 0xFFF00000, v19 = (HIWORD(v25[8]) << 16) | 0xFFFFF, v18 <= v19)
    && v18 )
  {
    a2[7].Type = 3;
    a2[7].ShareDisposition = *(_BYTE *)(a1 + 714);
    a2[7].Flags = *(_WORD *)(a1 + 716);
    a2[7].u.Generic.Start.QuadPart = v18;
    a2[7].u.Generic.Length = v19 - v18 + 1;
  }
  else
  {
    a2[7].Type = 0;
  }
  if ( !*(_BYTE *)(a1 + 745) )
  {
    goto LABEL_40;
  }
  if ( (v7 & 2) == 0 )
  {
    goto LABEL_40;
  }
  PciType1_PrefetchMemoryBase((__int64)v25);
  v21 = PciType1_PrefetchMemoryLimit((__int64)v25, v20);
  v26 = v21;
  if ( v22 > v21 || !v22 )
  {
    goto LABEL_40;
  }
  v23 = v21 - v22 + 1;
  if ( v23 > 0xFFFFFFFF0000LL && SHIDWORD(v21) > SHIDWORD(v22) && (unsigned int)v26 > (unsigned int)v22 )
  {
    HIDWORD(v26) = HIDWORD(v22);
    v23 = v26 - v22 + 1;
  }
  a2[8].Flags = *(_WORD *)(a1 + 748);
  a2[8].ShareDisposition = *(_BYTE *)(a1 + 746);
  v24 = RtlCmEncodeMemIoResource(a2 + 8, *(_BYTE *)(a1 + 745), v23, v22);
  v7 = v25[1];
  v4 = v24;
  if ( v24 < 0 )
  {
LABEL_40:
    a2[8].Type = 0;
  }
  if ( (v7 & 2) != 0 && (v25[14] & 1) != 0 )
  {
    return (unsigned int)PciResourceFromRomBar(v25[14], a1 + 680, (__int64)&a2[6]);
  }
  return v4;
}
