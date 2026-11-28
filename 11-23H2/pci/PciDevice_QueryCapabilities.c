/*
 * XREFs of PciDevice_QueryCapabilities @ 0x1C0055040
 * Callers:
 *     <none>
 * Callees:
 *     PciQueryPowerCapabilities @ 0x1C0055200 (PciQueryPowerCapabilities.c)
 */

__int64 __fastcall PciDevice_QueryCapabilities(__int64 a1, __int64 a2, __int64 a3)
{
  int *v4; // rdi
  __int64 v5; // rax
  _DWORD *v6; // r9
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  _DWORD *v11; // rax
  __int64 v12; // rdx
  int v13; // ecx
  __int64 v14; // r8
  unsigned int v15; // ecx
  char v16; // al
  int v17; // edx
  int v18; // eax
  unsigned int v19; // edx
  int v20; // eax
  __int64 v22; // rax
  __int64 v23; // rcx
  int v24; // eax
  ULONG ResultLength; // [rsp+48h] [rbp+10h] BYREF

  v4 = *(int **)(a2 + 8);
  v4[2] = (*(_DWORD *)(a3 + 32) >> 5) & 7 | ((*(_DWORD *)(a3 + 32) & 0x1F) << 16);
  if ( *(_QWORD *)(a3 + 200) && *(_QWORD *)(a3 + 216) )
    v4[1] |= 0x40u;
  else
    v4[1] &= ~0x40u;
  v5 = *(_QWORD *)(a3 + 200);
  v6 = v4 + 3;
  ResultLength = 0;
  if ( v5
    && (v23 = *(_QWORD *)(v5 + 32)) != 0
    && ((*(_DWORD *)v23 - 4) & 0xFFFFFFFD) == 0
    && (*(_WORD *)(v23 + 80) & 0x100) != 0
    && (v24 = *(unsigned __int16 *)(v23 + 1494), (_WORD)v24) )
  {
    *v6 = v24;
  }
  else
  {
    v7 = *(_QWORD *)(a3 + 144);
    if ( v7 )
      IoGetDeviceProperty(*(PDEVICE_OBJECT *)(v7 + 280), DevicePropertyUINumber, 4u, v6, &ResultLength);
  }
  v8 = *(_QWORD *)(a3 + 208);
  if ( v8 && *(_BYTE *)(v8 + 209) )
    v4[1] |= 8u;
  v9 = *(_QWORD *)(a3 + 208);
  if ( v9 && *(_BYTE *)(v9 + 5) || !*(_BYTE *)(a3 + 48) && _bittest64((const signed __int64 *)(a3 + 1408), 0x27u) )
    v4[1] |= 0x10u;
  v10 = *(_QWORD *)(a3 + 208);
  if ( v10 && *(_BYTE *)(v10 + 4) )
    v4[1] |= 0x200u;
  if ( *(_BYTE *)(a3 + 41) == 6 )
  {
    v12 = a3 + 42;
    if ( !*(_BYTE *)(a3 + 42) )
    {
      v4[1] |= 0x100u;
      v13 = v4[1] | 0x200;
      v4[1] = v13;
      goto LABEL_14;
    }
  }
  v11 = *(_DWORD **)(a3 + 200);
  v12 = a3 + 42;
  if ( !v11 || *v11 != 10 )
  {
    v4[1] &= ~0x100u;
    v13 = v4[1];
LABEL_14:
    v14 = v12;
    goto LABEL_15;
  }
  v4[1] |= 0x100u;
  v14 = a3 + 42;
  v13 = v4[1];
LABEL_15:
  if ( _bittest64((const signed __int64 *)(a3 + 1408), 0x25u) )
  {
    v13 |= 0x100000u;
    v14 = v12;
    v4[1] = v13;
  }
  v15 = v13 & 0xFFDFFFFF;
  v4[1] = v15;
  v16 = *(_BYTE *)(a3 + 41);
  if ( !v16 )
  {
    if ( *(_BYTE *)v14 == 1 )
      goto LABEL_26;
LABEL_19:
    v17 = v15;
    goto LABEL_20;
  }
  if ( v16 != 3 || *(_BYTE *)v14 )
    goto LABEL_19;
LABEL_26:
  v22 = *(_QWORD *)(a3 + 144);
  v17 = v15;
  if ( v22 )
  {
    v14 = *(_QWORD *)(v22 + 144);
    if ( v14 )
    {
      if ( (*(_DWORD *)(v14 + 916) & 8) != 0 )
      {
        v17 = v15 | 0x200000;
        v4[1] = v15 | 0x200000;
      }
    }
  }
LABEL_20:
  v18 = v17;
  v19 = v17 & 0xFFBFFFFF;
  v20 = v18 | 0x400000;
  if ( (*(_QWORD *)(a3 + 1408) & 0x10000000000LL) != 0 )
    v19 = v20;
  v4[1] = v19;
  return PciQueryPowerCapabilities(a3, v4, v14, v6);
}
