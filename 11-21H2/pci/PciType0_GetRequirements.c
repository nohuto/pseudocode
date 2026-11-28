/*
 * XREFs of PciType0_GetRequirements @ 0x1C0003040
 * Callers:
 *     <none>
 * Callees:
 *     PciProbeDeviceConfig @ 0x1C0003470 (PciProbeDeviceConfig.c)
 *     PciGetLengthFromBar @ 0x1C0003DF4 (PciGetLengthFromBar.c)
 *     PciRequirementFromRomBar @ 0x1C000C268 (PciRequirementFromRomBar.c)
 *     PciGetRequirementsForVfs @ 0x1C000CDE4 (PciGetRequirementsForVfs.c)
 *     memset @ 0x1C0010D00 (memset.c)
 */

__int64 __fastcall PciType0_GetRequirements(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  unsigned int v5; // r11d
  char v6; // bp
  char v7; // cl
  __int64 v8; // rdi
  unsigned int v9; // r10d
  __int16 v10; // ax
  __int64 result; // rax
  UCHAR v12; // si
  ULONGLONG LengthFromBar; // r8
  unsigned int v14; // r11d
  __int64 v15; // r10
  __int64 v16; // rcx
  __int64 v17; // r10
  __int64 v18; // rax
  __int64 v19; // rax
  __int16 v20; // ax
  _DWORD v21[40]; // [rsp+30h] [rbp-C8h] BYREF

  memset(&v21[20], 0, 0x48uLL);
  memset(v21, 0, 0x48uLL);
  memset((void *)(a1 + 488), 0, 0x1A0uLL);
  PciProbeDeviceConfig(a1, &v21[24], &v21[4], 16LL, 24);
  v4 = 4;
  PciProbeDeviceConfig(a1, &v21[32], &v21[12], 48LL, 4);
  if ( *(_BYTE *)(a1 + 41) != 1 || *(_BYTE *)(a1 + 42) != 1 || (*(_BYTE *)(a1 + 43) & 5) == 5 )
    v4 = 0;
  do
  {
    if ( v4 >= 5 )
      v5 = 0;
    else
      v5 = v21[v4 + 5];
    v6 = 0;
    v7 = 0;
    v8 = a2 + 32LL * v4;
    v9 = v21[v4 + 4];
    if ( (v9 & 0xFFFFFFFE) == 0 )
    {
      *(_WORD *)v8 = 0;
      *(_WORD *)(v8 + 4) = 0;
      goto LABEL_7;
    }
    if ( (v9 & 1) != 0 )
    {
      *(_WORD *)(v8 + 1) = 257;
      v12 = 1;
      *(_WORD *)(v8 + 4) = 305;
    }
    else
    {
      *(_BYTE *)(v8 + 1) = 3;
      *(_WORD *)(v8 + 4) = 128;
      if ( (v9 & 8) != 0 )
        *(_WORD *)(v8 + 4) = 132;
      *(_BYTE *)(v8 + 2) = 1;
      v12 = 3;
      if ( (v9 & 6) == 4 )
      {
        LengthFromBar = PciGetLengthFromBar(v5, v9);
        v16 = v15;
LABEL_21:
        v18 = v16 & 6;
        if ( v18 == 4 )
        {
          v6 = 1;
          v16 |= (unsigned __int64)v14 << 32;
        }
        else if ( v18 == 2 )
        {
          v16 &= 0xFFFFFu;
        }
        goto LABEL_23;
      }
    }
    LengthFromBar = PciGetLengthFromBar(0LL, v9);
    v16 = v17;
    if ( v12 == 3 )
      goto LABEL_21;
LABEL_23:
    if ( RtlIoEncodeMemIoResource(
           (PIO_RESOURCE_DESCRIPTOR)(a2 + 32LL * v4),
           v12,
           LengthFromBar,
           LengthFromBar,
           0LL,
           v16 | (LengthFromBar - 1)) < 0 )
      return 3221225473LL;
    v7 = v6;
LABEL_7:
    v10 = *(_WORD *)(a1 + 36);
    if ( v10 == 21299 )
    {
      v20 = *(_WORD *)(a1 + 38);
      if ( v20 != -30480 && v20 != -30592 || *(_BYTE *)(v8 + 1) != 3 || *(_DWORD *)(v8 + 8) != 0x2000000 )
        goto LABEL_9;
      *(_DWORD *)(v8 + 8) = 0x4000000;
      v10 = *(_WORD *)(a1 + 36);
    }
    if ( v10 == 4115
      && *(_WORD *)(a1 + 38) == 160
      && v4 == 1
      && *(_BYTE *)(v8 + 1) == 1
      && *(_DWORD *)(v8 + 8) == 1024
      && (v21[25] & 0xFFFFFFFC) == 0 )
    {
      *(_WORD *)v8 = 0;
      *(_WORD *)(v8 + 4) = 0;
    }
LABEL_9:
    if ( v7 && v4 != 5 )
    {
      v19 = 32LL * ++v4;
      *(_WORD *)(v19 + a2) = 0;
      *(_WORD *)(v19 + a2 + 4) = 0;
    }
    ++v4;
  }
  while ( v4 < 6 );
  result = PciRequirementFromRomBar(v21[12], v21[32], a2 + 192, 305LL);
  if ( (int)result >= 0 )
    return PciGetRequirementsForVfs(a1, a2);
  return result;
}
