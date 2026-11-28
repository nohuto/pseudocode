/*
 * XREFs of PciDevice_QueryCapabilities @ 0x1C0058B70
 * Callers:
 *     <none>
 * Callees:
 *     PciQueryPowerCapabilities @ 0x1C0058D90 (PciQueryPowerCapabilities.c)
 */

__int64 __fastcall PciDevice_QueryCapabilities(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  _DWORD *v4; // rdi
  __int64 v5; // rax
  _DWORD *v6; // r9
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rax
  _DWORD *v11; // rax
  int v12; // ecx
  unsigned int v13; // ecx
  char v14; // al
  int v15; // edx
  int v16; // eax
  unsigned int v17; // edx
  int v18; // eax
  __int64 v20; // rcx
  int v21; // eax
  __int64 v22; // rax
  ULONG ResultLength; // [rsp+48h] [rbp+10h] BYREF

  v3 = a3;
  v4 = *(_DWORD **)(a2 + 8);
  v4[2] = (*(_DWORD *)(a3 + 32) >> 5) & 7 | ((*(_DWORD *)(a3 + 32) & 0x1F) << 16);
  if ( *(_QWORD *)(a3 + 200) && *(_QWORD *)(a3 + 216) )
    v4[1] |= 0x40u;
  else
    v4[1] &= ~0x40u;
  v5 = *(_QWORD *)(a3 + 200);
  v6 = v4 + 3;
  ResultLength = 0;
  if ( v5
    && (v20 = *(_QWORD *)(v5 + 32)) != 0
    && ((*(_DWORD *)v20 - 4) & 0xFFFFFFFD) == 0
    && (*(_WORD *)(v20 + 80) & 0x100) != 0
    && (v21 = *(unsigned __int16 *)(v20 + 1494), (_WORD)v21) )
  {
    *v6 = v21;
  }
  else
  {
    v7 = *(_QWORD *)(a3 + 144);
    if ( v7 )
      IoGetDeviceProperty(*(PDEVICE_OBJECT *)(v7 + 280), DevicePropertyUINumber, 4u, v6, &ResultLength);
  }
  v8 = *(_QWORD *)(v3 + 208);
  v9 = v8;
  if ( !v8 )
  {
LABEL_7:
    if ( !v9 )
      goto LABEL_8;
    goto LABEL_39;
  }
  if ( *(_BYTE *)(v8 + 209) )
  {
    v4[1] |= 8u;
    v9 = *(_QWORD *)(v3 + 208);
    goto LABEL_7;
  }
LABEL_39:
  if ( *(_BYTE *)(v9 + 5) )
  {
LABEL_40:
    v4[1] |= 0x10u;
    goto LABEL_10;
  }
LABEL_8:
  if ( !*(_BYTE *)(v3 + 48) && _bittest64((const signed __int64 *)(v3 + 1408), 0x27u) )
    goto LABEL_40;
LABEL_10:
  v10 = *(_QWORD *)(v3 + 208);
  if ( v10 && *(_BYTE *)(v10 + 4) )
    v4[1] |= 0x200u;
  if ( *(_BYTE *)(v3 + 41) != 6 || *(_BYTE *)(v3 + 42) )
  {
    v11 = *(_DWORD **)(v3 + 200);
    if ( v11 && *v11 == 10 )
      v4[1] |= 0x100u;
    else
      v4[1] &= ~0x100u;
  }
  else
  {
    v4[1] |= 0x300u;
  }
  v12 = v4[1];
  if ( _bittest64((const signed __int64 *)(v3 + 1408), 0x25u) )
  {
    v12 |= 0x100000u;
    v4[1] = v12;
  }
  v13 = v12 & 0xFFDFFFFF;
  v4[1] = v13;
  v14 = *(_BYTE *)(v3 + 41);
  if ( !v14 )
  {
    if ( *(_BYTE *)(v3 + 42) == 1 )
      goto LABEL_34;
LABEL_18:
    v15 = v13;
    goto LABEL_19;
  }
  if ( v14 != 3 || *(_BYTE *)(v3 + 42) )
    goto LABEL_18;
LABEL_34:
  v22 = *(_QWORD *)(v3 + 144);
  v15 = v13;
  if ( v22 )
  {
    a3 = *(_QWORD *)(v22 + 144);
    if ( a3 )
    {
      if ( (*(_DWORD *)(a3 + 916) & 8) != 0 )
      {
        v15 = v13 | 0x200000;
        v4[1] = v13 | 0x200000;
      }
    }
  }
LABEL_19:
  v16 = v15;
  v17 = v15 & 0xFFBFFFFF;
  v18 = v16 | 0x400000;
  if ( (*(_QWORD *)(v3 + 1408) & 0x10000000000LL) != 0 )
    v17 = v18;
  v4[1] = v17;
  return PciQueryPowerCapabilities(v3, v4, a3, v6);
}
