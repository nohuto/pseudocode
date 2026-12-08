/*
 * XREFs of PciType0_GetResources
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset
 *     PciKsrGetValidData
 *     PciReadDeviceConfig
 *     PciResourceFromBar
 *     PciResourceFromRomBar
 */

__int64 __fastcall PciType0_GetResources(__int64 a1, char *a2)
{
  char v4; // si
  int *v5; // r11
  unsigned int v6; // r8d
  char *v7; // r9
  __int64 v8; // rax
  char v9; // r10
  __int64 v10; // rcx
  __int64 result; // rax
  int v12; // ebx
  int v13; // edx
  unsigned int v14; // edx
  int v15; // edx
  unsigned int v16; // ecx
  _IO_RESOURCE_DESCRIPTOR *v17; // r8
  int *i; // rbx
  __int64 v19; // r11
  int v20; // edx
  int v21; // [rsp+20h] [rbp-C8h] BYREF
  _QWORD v22[19]; // [rsp+28h] [rbp-C0h] BYREF

  memset(v22, 0, 80);
  v21 = 0;
  memset(a2, 0, 0x104uLL);
  if ( PciKsrGetValidData(a1, v22, &v21) && v21 == 1 )
  {
    WORD2(v22[1]) = *(_WORD *)(v22[0] + 8LL);
  }
  else
  {
    PciReadDeviceConfig(a1, (unsigned __int8 *)&v22[1] + 4, 4u, 2u);
  }
  if ( (v22[1] & 0x300000000LL) == 0 )
  {
    return 0LL;
  }
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v22[3], 0x10u, 0x18u);
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v22[7], 0x30u, 4u);
  v4 = BYTE4(v22[1]);
  v5 = (int *)&v22[3];
  v6 = 0;
  v7 = a2 + 4;
  v8 = a1 + 489;
  do
  {
    v9 = *(_BYTE *)v8;
    if ( !*(_BYTE *)v8 || ((v9 - 3) & 0xFB) == 0 && (v4 & 2) == 0 )
    {
      goto LABEL_6;
    }
    if ( v9 == 1 && (v4 & 1) == 0 )
    {
      goto LABEL_6;
    }
    v12 = v6 >= 5 ? 0 : *((_DWORD *)&v22[3] + v6 + 1);
    v13 = *v5;
    *(v7 - 4) = v9;
    if ( !*(_BYTE *)v8 )
    {
      goto LABEL_6;
    }
    *((_WORD *)v7 - 1) = *(_WORD *)(v8 + 3);
    *(v7 - 3) = *(_BYTE *)(v8 + 1);
    *((_DWORD *)v7 + 2) = *(_DWORD *)(v8 + 7);
    *(_QWORD *)v7 = 0LL;
    if ( v9 == 1 )
    {
      v14 = v13 & 0xFFFFFFFC;
    }
    else
    {
      if ( ((v9 - 3) & 0xFB) != 0 )
      {
        goto LABEL_24;
      }
      if ( (v13 & 6) == 4 )
      {
        *((_DWORD *)v7 + 1) = v12;
      }
      v14 = v13 & 0xFFFFFFF0;
    }
    *(_DWORD *)v7 = v14;
LABEL_24:
    if ( !*(_QWORD *)v7 )
    {
      *(v7 - 4) = 0;
    }
LABEL_6:
    ++v6;
    v8 += 32LL;
    v7 += 20;
    ++v5;
  }
  while ( v6 < 6 );
  if ( (v4 & 2) != 0 && (v22[7] & 1) != 0 )
  {
    result = PciResourceFromRomBar(v22[7], a1 + 680, (_CM_PARTIAL_RESOURCE_DESCRIPTOR *)a2 + 6);
    if ( (int)result < 0 )
    {
      return result;
    }
  }
  memset(&v22[11], 0, 0x40uLL);
  v10 = *(_QWORD *)(a1 + 200);
  if ( !v10 )
  {
    return 0LL;
  }
  v15 = *(unsigned __int16 *)(v10 + 408);
  if ( !(_WORD)v15 )
  {
    return 0LL;
  }
  if ( (PciSystemWideHackFlags & 0x8000) != 0 )
  {
    return 0LL;
  }
  PciReadDeviceConfig(*(_QWORD *)(v10 + 8), (unsigned __int8 *)&v22[12], v15 + 8, 2u);
  if ( (v22[12] & 1) == 0 || (v22[12] & 8) == 0 )
  {
    return 0LL;
  }
  PciReadDeviceConfig(
    *(_QWORD *)(*(_QWORD *)(a1 + 200) + 8LL),
    (unsigned __int8 *)&v22[15] + 4,
    *(unsigned __int16 *)(*(_QWORD *)(a1 + 200) + 408LL) + 36,
    0x18u);
  v16 = 0;
  v17 = (_IO_RESOURCE_DESCRIPTOR *)(a1 + 712);
  for ( i = (int *)&v22[15] + 1; ; ++i )
  {
    v19 = v16 + 1;
    if ( v17->Type )
    {
      v20 = v16 >= 5 ? 0 : *((_DWORD *)&v22[15] + v19 + 1);
      result = PciResourceFromBar(*i, v20, v17, (_CM_PARTIAL_RESOURCE_DESCRIPTOR *)&a2[20 * v16 + 140]);
      if ( (int)result < 0 )
      {
        break;
      }
    }
    v16 = v19;
    ++v17;
    if ( (unsigned int)v19 >= 6 )
    {
      return 0LL;
    }
  }
  return result;
}
