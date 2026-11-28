/*
 * XREFs of PciType0_GetResources @ 0x1C0007D10
 * Callers:
 *     <none>
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0007F20 (PciReadDeviceConfig.c)
 *     PciKsrGetValidData @ 0x1C0008300 (PciKsrGetValidData.c)
 *     PciResourceFromBar @ 0x1C000A19C (PciResourceFromBar.c)
 *     __security_check_cookie @ 0x1C000D650 (__security_check_cookie.c)
 *     memset @ 0x1C000E580 (memset.c)
 *     PciResourceFromRomBar @ 0x1C002C534 (PciResourceFromRomBar.c)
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
  __int64 v17; // r8
  unsigned int *i; // rbx
  __int64 v19; // r11
  __int64 v20; // rdx
  int v21; // [rsp+20h] [rbp-C8h] BYREF
  _QWORD v22[19]; // [rsp+28h] [rbp-C0h] BYREF

  memset(v22, 0, 80);
  v21 = 0;
  memset(a2, 0, 0x104uLL);
  if ( (unsigned __int8)PciKsrGetValidData(a1, v22, &v21) && v21 == 1 )
    WORD2(v22[1]) = *(_WORD *)(v22[0] + 8LL);
  else
    PciReadDeviceConfig(a1, (char *)&v22[1] + 4, 4LL, 2LL);
  if ( (v22[1] & 0x300000000LL) == 0 )
    return 0LL;
  PciReadDeviceConfig(a1, &v22[3], 16LL, 24LL);
  PciReadDeviceConfig(a1, &v22[7], 48LL, 4LL);
  v4 = BYTE4(v22[1]);
  v5 = (int *)&v22[3];
  v6 = 0;
  v7 = a2 + 4;
  v8 = a1 + 489;
  do
  {
    v9 = *(_BYTE *)v8;
    if ( !*(_BYTE *)v8 || ((v9 - 3) & 0xFB) == 0 && (v4 & 2) == 0 )
      goto LABEL_6;
    if ( v9 == 1 && (v4 & 1) == 0 )
      goto LABEL_6;
    v12 = v6 >= 5 ? 0 : *((_DWORD *)&v22[3] + v6 + 1);
    v13 = *v5;
    *(v7 - 4) = v9;
    if ( !*(_BYTE *)v8 )
      goto LABEL_6;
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
        goto LABEL_24;
      if ( (v13 & 6) == 4 )
        *((_DWORD *)v7 + 1) = v12;
      v14 = v13 & 0xFFFFFFF0;
    }
    *(_DWORD *)v7 = v14;
LABEL_24:
    if ( !*(_QWORD *)v7 )
      *(v7 - 4) = 0;
LABEL_6:
    ++v6;
    v8 += 32LL;
    v7 += 20;
    ++v5;
  }
  while ( v6 < 6 );
  if ( (v4 & 2) != 0 && (v22[7] & 1) != 0 )
  {
    result = PciResourceFromRomBar(LODWORD(v22[7]), a1 + 680, a2 + 120, v7);
    if ( (int)result < 0 )
      return result;
  }
  memset(&v22[11], 0, 0x40uLL);
  v10 = *(_QWORD *)(a1 + 200);
  if ( !v10 )
    return 0LL;
  v15 = *(unsigned __int16 *)(v10 + 408);
  if ( !(_WORD)v15 )
    return 0LL;
  if ( (PciSystemWideHackFlags & 0x8000) != 0 )
    return 0LL;
  PciReadDeviceConfig(*(_QWORD *)(v10 + 8), &v22[12], (unsigned int)(v15 + 8), 2LL);
  if ( (v22[12] & 1) == 0 || (v22[12] & 8) == 0 )
    return 0LL;
  PciReadDeviceConfig(
    *(_QWORD *)(*(_QWORD *)(a1 + 200) + 8LL),
    (char *)&v22[15] + 4,
    (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(a1 + 200) + 408LL) + 36,
    24LL);
  v16 = 0;
  v17 = a1 + 712;
  for ( i = (unsigned int *)&v22[15] + 1; ; ++i )
  {
    v19 = v16 + 1;
    if ( *(_BYTE *)(v17 + 1) )
    {
      v20 = v16 >= 5 ? 0LL : *((unsigned int *)&v22[15] + v19 + 1);
      result = PciResourceFromBar(*i, v20, v17, &a2[20 * v16 + 140]);
      if ( (int)result < 0 )
        break;
    }
    v16 = v19;
    v17 += 32LL;
    if ( (unsigned int)v19 >= 6 )
      return 0LL;
  }
  return result;
}
