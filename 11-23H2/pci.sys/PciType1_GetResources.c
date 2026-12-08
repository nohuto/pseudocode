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
  char v6; // r11
  _IO_RESOURCE_DESCRIPTOR *v7; // r8
  unsigned int v8; // esi
  int *v9; // r15
  _CM_PARTIAL_RESOURCE_DESCRIPTOR *v10; // r9
  unsigned __int8 Type; // cl
  int v12; // edx
  unsigned int v13; // eax
  _LARGE_INTEGER v14; // r8
  unsigned int v15; // edx
  unsigned int v16; // ecx
  unsigned __int64 v17; // rax
  ULONGLONG v18; // r9
  ULONGLONG v19; // r8
  NTSTATUS v20; // eax
  _DWORD v21[20]; // [rsp+20h] [rbp-50h] BYREF
  unsigned __int64 v22; // [rsp+B0h] [rbp+40h] BYREF
  __int64 v23; // [rsp+B8h] [rbp+48h] BYREF

  memset(v21, 0, 0x48uLL);
  v23 = 0LL;
  LODWORD(v22) = 0;
  v4 = 0;
  memset(a2, 0, 0x104uLL);
  if ( PciKsrGetValidData(a1, &v23, &v22) && (_DWORD)v22 == 1 )
  {
    LOWORD(v21[1]) = *(_WORD *)(v23 + 8);
  }
  else
  {
    PciReadDeviceConfig(a1, (unsigned __int8 *)&v21[1], 4u, 2u);
  }
  if ( (v21[1] & 3) == 0 )
  {
    return 0LL;
  }
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v21[4], 0x10u, 8u);
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v21[7], 0x1Cu, 2u);
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v21[8], 0x20u, 0x14u);
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v21[14], 0x38u, 4u);
  v6 = v21[1];
  v7 = (_IO_RESOURCE_DESCRIPTOR *)(a1 + 488);
  v8 = 0;
  v9 = &v21[4];
  v10 = a2;
  do
  {
    Type = v7->Type;
    if ( Type && (((Type - 3) & 0xFB) != 0 || (v6 & 2) != 0) && (Type != 1 || (v6 & 1) != 0) )
    {
      if ( v8 )
      {
        v12 = 0;
      }
      else
      {
        v12 = v21[5];
      }
      result = PciResourceFromBar(*v9, v12, v7, v10);
      v4 = result;
      if ( (int)result < 0 )
      {
        return result;
      }
    }
    else
    {
      v10->Type = 0;
    }
    ++v8;
    ++v10;
    ++v7;
    ++v9;
  }
  while ( v8 < 2 );
  if ( *(_BYTE *)(a1 + 777)
    && (v6 & 1) != 0
    && (PciType1_IoBase((__int64)v21), v13 = PciType1_IoLimit((__int64)v21), v14.LowPart <= v13) )
  {
    a2[9].Type = 1;
    a2[9].ShareDisposition = *(_BYTE *)(a1 + 778);
    a2[9].Flags = *(_WORD *)(a1 + 780);
    a2[9].u.Generic.Start = v14;
    a2[9].u.Generic.Length = v13 - v14.LowPart + 1;
  }
  else
  {
    a2[9].Type = 0;
  }
  if ( *(_BYTE *)(a1 + 713)
    && (v6 & 2) != 0
    && (v15 = (LOWORD(v21[8]) << 16) & 0xFFF00000, v16 = (HIWORD(v21[8]) << 16) | 0xFFFFF, v15 <= v16)
    && v15 )
  {
    a2[7].Type = 3;
    a2[7].ShareDisposition = *(_BYTE *)(a1 + 714);
    a2[7].Flags = *(_WORD *)(a1 + 716);
    a2[7].u.Generic.Start.QuadPart = v15;
    a2[7].u.Generic.Length = v16 - v15 + 1;
  }
  else
  {
    a2[7].Type = 0;
  }
  if ( !*(_BYTE *)(a1 + 745) )
  {
    goto LABEL_40;
  }
  if ( (v6 & 2) == 0 )
  {
    goto LABEL_40;
  }
  PciType1_PrefetchMemoryBase((__int64)v21);
  v17 = PciType1_PrefetchMemoryLimit((__int64)v21);
  v22 = v17;
  if ( v18 > v17 || !v18 )
  {
    goto LABEL_40;
  }
  v19 = v17 - v18 + 1;
  if ( v19 > 0xFFFFFFFF0000LL && SHIDWORD(v17) > SHIDWORD(v18) && (unsigned int)v22 > (unsigned int)v18 )
  {
    HIDWORD(v22) = HIDWORD(v18);
    v19 = v22 - v18 + 1;
  }
  a2[8].Flags = *(_WORD *)(a1 + 748);
  a2[8].ShareDisposition = *(_BYTE *)(a1 + 746);
  v20 = RtlCmEncodeMemIoResource(a2 + 8, *(_BYTE *)(a1 + 745), v19, v18);
  v6 = v21[1];
  v4 = v20;
  if ( v20 < 0 )
  {
LABEL_40:
    a2[8].Type = 0;
  }
  if ( (v6 & 2) != 0 && (v21[14] & 1) != 0 )
  {
    return (unsigned int)PciResourceFromRomBar(v21[14], a1 + 680, a2 + 6);
  }
  return v4;
}
