/*
 * XREFs of PciType0_GetResources @ 0x1C00038B0
 * Callers:
 *     <none>
 * Callees:
 *     PciResourceFromBar @ 0x1C0002744 (PciResourceFromBar.c)
 *     PciReadDeviceConfig @ 0x1C0003AD0 (PciReadDeviceConfig.c)
 *     __security_check_cookie @ 0x1C000DF60 (__security_check_cookie.c)
 *     memset @ 0x1C0010D00 (memset.c)
 *     PciKsrIsSameDevice @ 0x1C0027598 (PciKsrIsSameDevice.c)
 *     PciResourceFromRomBar @ 0x1C0028E6C (PciResourceFromRomBar.c)
 */

__int64 __fastcall PciType0_GetResources(__int64 a1, char *a2)
{
  unsigned int v4; // r9d
  char v5; // di
  int *v6; // r11
  unsigned int v7; // eax
  char *v8; // r9
  __int64 v9; // r8
  char v10; // r10
  __int64 v11; // rcx
  __int64 result; // rax
  int v13; // ebx
  int v14; // edx
  int v15; // ecx
  int v16; // edx
  int v17; // r9d
  __int64 v18; // r10
  unsigned int v19; // r11d
  __int64 v20; // r8
  int *i; // rbx
  int v22; // edx
  _DWORD v23[36]; // [rsp+20h] [rbp-B8h] BYREF

  memset(v23, 0, 0x48uLL);
  memset(a2, 0, 0x104uLL);
  v4 = 0;
  if ( !PciKsrDataCount )
    goto LABEL_2;
  while ( !(unsigned __int8)PciKsrIsSameDevice(a1, 736LL * v4 + PciKsrData)
       || (*(_BYTE *)(PciKsrData + v18 + 10) & 1) != 0 )
  {
    v4 = v17 + 1;
    if ( v4 >= PciKsrDataCount )
      goto LABEL_2;
  }
  if ( PciKsrRevision == 1 )
    LOWORD(v23[1]) = *(_WORD *)(PciKsrData + v18 + 8);
  else
LABEL_2:
    PciReadDeviceConfig(a1, &v23[1], 4LL, 2LL);
  if ( (v23[1] & 3) == 0 )
    return 0LL;
  PciReadDeviceConfig(a1, &v23[4], 16LL, 24LL);
  PciReadDeviceConfig(a1, &v23[12], 48LL, 4LL);
  v5 = v23[1];
  v6 = &v23[4];
  v7 = 0;
  v8 = a2 + 4;
  v9 = a1 + 489;
  do
  {
    v10 = *(_BYTE *)v9;
    if ( *(_BYTE *)v9 && (((v10 - 3) & 0xFB) != 0 || (v5 & 2) != 0) && (v10 != 1 || (v5 & 1) != 0) )
    {
      v13 = v7 >= 5 ? 0 : v23[v7 + 5];
      v14 = *v6;
      *(v8 - 4) = v10;
      if ( *(_BYTE *)v9 )
      {
        *((_WORD *)v8 - 1) = *(_WORD *)(v9 + 3);
        *(v8 - 3) = *(_BYTE *)(v9 + 1);
        *((_DWORD *)v8 + 2) = *(_DWORD *)(v9 + 7);
        *(_QWORD *)v8 = 0LL;
        if ( v10 == 1 )
        {
          v15 = -4;
        }
        else
        {
          if ( ((v10 - 3) & 0xFB) != 0 )
          {
LABEL_24:
            *(v8 - 4) = 0;
            goto LABEL_6;
          }
          if ( (v14 & 6) == 4 )
            *((_DWORD *)v8 + 1) = v13;
          v15 = -16;
        }
        *(_DWORD *)v8 = v14 & v15;
        if ( *(_QWORD *)v8 )
          goto LABEL_6;
        goto LABEL_24;
      }
    }
LABEL_6:
    ++v7;
    v9 += 32LL;
    v8 += 20;
    ++v6;
  }
  while ( v7 < 6 );
  if ( (v5 & 2) != 0 && (v23[12] & 1) != 0 )
  {
    result = PciResourceFromRomBar(v23[12], a1 + 680, a2 + 120, v8);
    if ( (int)result < 0 )
      return result;
  }
  memset(&v23[20], 0, 0x40uLL);
  v11 = *(_QWORD *)(a1 + 200);
  if ( !v11 )
    return 0LL;
  v16 = *(unsigned __int16 *)(v11 + 408);
  if ( !(_WORD)v16 )
    return 0LL;
  if ( (PciSystemWideHackFlags & 0x8000) != 0 )
    return 0LL;
  PciReadDeviceConfig(*(_QWORD *)(v11 + 8), &v23[22], (unsigned int)(v16 + 8), 2LL);
  if ( (v23[22] & 1) == 0 || (v23[22] & 8) == 0 )
    return 0LL;
  PciReadDeviceConfig(
    *(_QWORD *)(*(_QWORD *)(a1 + 200) + 8LL),
    &v23[29],
    (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(a1 + 200) + 408LL) + 36,
    24LL);
  v19 = 0;
  v20 = a1 + 712;
  for ( i = &v23[29]; ; ++i )
  {
    if ( *(_BYTE *)(v20 + 1) )
    {
      v22 = v19 >= 5 ? 0 : v23[v19 + 30];
      result = PciResourceFromBar(*i, v22, v20, (__int64)&a2[20 * v19 + 140]);
      if ( (int)result < 0 )
        break;
    }
    ++v19;
    v20 += 32LL;
    if ( v19 >= 6 )
      return 0LL;
  }
  return result;
}
