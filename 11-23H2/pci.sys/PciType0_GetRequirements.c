/*
 * XREFs of PciType0_GetRequirements
 * Callers:
 *     <none>
 * Callees:
 *     memset
 *     PciGetLengthFromBar
 *     PciGetRequirementsForVfs
 *     PciReadDeviceConfig
 *     PciRequirementFromRomBar
 *     PciWriteDeviceConfig
 */

int __fastcall PciType0_GetRequirements(__int64 a1, __int64 a2)
{
  __m128i si128; // xmm0
  unsigned int v5; // ebx
  unsigned int v6; // r12d
  char v7; // r14
  char v8; // cl
  __int64 v9; // rdi
  __int64 v10; // r10
  int result; // eax
  UCHAR v12; // r11
  ULONGLONG LengthFromBar; // r8
  __int64 v14; // r10
  __int64 v15; // rcx
  __int64 v16; // rax
  int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // rax
  __int16 v20; // ax
  _OWORD v21[10]; // [rsp+30h] [rbp-C8h] BYREF

  memset(&v21[5], 0, 0x48uLL);
  memset(v21, 0, 0x48uLL);
  memset((void *)(a1 + 488), 0, 0x1A0uLL);
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v21[6], 0x10u, 0x18u);
  si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
  *(_QWORD *)&v21[2] = si128.m128i_i64[0];
  v21[1] = si128;
  PciWriteDeviceConfig(a1, (unsigned __int8 *)&v21[1], 0x10u, 0x18u);
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v21[1], 0x10u, 0x18u);
  PciWriteDeviceConfig(a1, (unsigned __int8 *)&v21[6], 0x10u, 0x18u);
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v21[8], 0x30u, 4u);
  LODWORD(v21[3]) = -1;
  PciWriteDeviceConfig(a1, (unsigned __int8 *)&v21[3], 0x30u, 4u);
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v21[3], 0x30u, 4u);
  PciWriteDeviceConfig(a1, (unsigned __int8 *)&v21[8], 0x30u, 4u);
  if ( *(_BYTE *)(a1 + 41) != 1 || *(_BYTE *)(a1 + 42) != 1 || (v5 = 4, (*(_BYTE *)(a1 + 43) & 5) == 5) )
  {
    v5 = 0;
  }
  do
  {
    if ( v5 >= 5 )
    {
      v6 = 0;
    }
    else
    {
      v6 = *((_DWORD *)&v21[1] + v5 + 1);
    }
    v7 = 0;
    v8 = 0;
    v9 = a2 + 32LL * v5;
    v10 = *((unsigned int *)&v21[1] + v5);
    if ( (v10 & 0xFFFFFFFE) == 0 )
    {
      *(_WORD *)v9 = 0;
      *(_WORD *)(v9 + 4) = 0;
      goto LABEL_7;
    }
    if ( (v10 & 1) != 0 )
    {
      *(_WORD *)(v9 + 1) = 257;
      v12 = 1;
      *(_WORD *)(v9 + 4) = 305;
LABEL_25:
      v17 = -4;
      if ( (v10 & 1) == 0 )
      {
        v17 = -16;
      }
      v18 = (unsigned int)v10 & v17;
      LengthFromBar = (unsigned int)-(int)v18;
      if ( ((LengthFromBar - 1) & LengthFromBar) != 0 )
      {
        LengthFromBar = 4LL;
        if ( (v18 | 4) != v18 )
        {
          do
          {
            LengthFromBar *= 2LL;
          }
          while ( (LengthFromBar | v18) != v18 );
        }
      }
      v15 = v10;
      if ( v12 != 3 )
      {
        goto LABEL_21;
      }
      goto LABEL_19;
    }
    *(_BYTE *)(v9 + 1) = 3;
    *(_WORD *)(v9 + 4) = 128;
    if ( (v10 & 8) != 0 )
    {
      *(_WORD *)(v9 + 4) = 132;
    }
    *(_BYTE *)(v9 + 2) = 1;
    v12 = 3;
    if ( (v10 & 6) != 4 )
    {
      goto LABEL_25;
    }
    LengthFromBar = PciGetLengthFromBar(v6, v10);
    v15 = v14;
LABEL_19:
    v16 = v15 & 6;
    if ( v16 == 4 )
    {
      v7 = 1;
      v15 |= (unsigned __int64)v6 << 32;
    }
    else if ( v16 == 2 )
    {
      v15 &= 0xFFFFFu;
    }
LABEL_21:
    if ( RtlIoEncodeMemIoResource(
           (PIO_RESOURCE_DESCRIPTOR)(a2 + 32LL * v5),
           v12,
           LengthFromBar,
           LengthFromBar,
           0LL,
           v15 | (LengthFromBar - 1)) < 0 )
    {
      return -1073741823;
    }
    v8 = v7;
LABEL_7:
    if ( *(_WORD *)(a1 + 36) == 21299 )
    {
      v20 = *(_WORD *)(a1 + 38);
      if ( (v20 == -30480 || v20 == -30592) && *(_BYTE *)(v9 + 1) == 3 && *(_DWORD *)(v9 + 8) == 0x2000000 )
      {
        *(_DWORD *)(v9 + 8) = 0x4000000;
      }
    }
    if ( *(_WORD *)(a1 + 36) == 4115
      && *(_WORD *)(a1 + 38) == 160
      && v5 == 1
      && *(_BYTE *)(v9 + 1) == 1
      && *(_DWORD *)(v9 + 8) == 1024
      && (DWORD1(v21[6]) & 0xFFFFFFFC) == 0 )
    {
      *(_WORD *)v9 = 0;
      *(_WORD *)(v9 + 4) = 0;
    }
    if ( v8 && v5 != 5 )
    {
      v19 = 32LL * ++v5;
      *(_WORD *)(v19 + a2) = 0;
      *(_WORD *)(v19 + a2 + 4) = 0;
    }
    ++v5;
  }
  while ( v5 < 6 );
  result = PciRequirementFromRomBar(v21[3], v21[8], (_WORD *)(a2 + 192));
  if ( result >= 0 )
  {
    return PciGetRequirementsForVfs(a1, a2);
  }
  return result;
}
