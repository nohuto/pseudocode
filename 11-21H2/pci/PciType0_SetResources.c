/*
 * XREFs of PciType0_SetResources @ 0x1C00028A0
 * Callers:
 *     <none>
 * Callees:
 *     PciResizableBarGetInfoPtr @ 0x1C0002550 (PciResizableBarGetInfoPtr.c)
 *     PciWriteDeviceConfig @ 0x1C0003510 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0003AD0 (PciReadDeviceConfig.c)
 *     __security_check_cookie @ 0x1C000DF60 (__security_check_cookie.c)
 *     memset @ 0x1C0010D00 (memset.c)
 */

__int64 __fastcall PciType0_SetResources(__int64 a1, __int64 a2)
{
  __int64 v4; // rdi
  __int64 v5; // r12
  unsigned __int8 Type; // al
  char v7; // cl
  int v8; // eax
  __int64 v9; // rax
  __int64 InfoPtr; // rax
  unsigned __int16 *v12; // r13
  __int64 v13; // r15
  __int16 v14; // dx
  char v15; // al
  ULONGLONG v16; // rax
  __int64 v17; // r8
  unsigned __int64 v18; // rax
  int v19; // ecx
  __int64 v20; // r15
  int v21; // eax
  int v22; // r13d
  __int64 v23; // rdx
  __int64 v24; // r9
  __int64 v25; // r8
  char v26; // r10
  char v27; // al
  __int64 v28; // [rsp+20h] [rbp-99h] BYREF
  int v29; // [rsp+28h] [rbp-91h]
  PIO_RESOURCE_DESCRIPTOR Descriptor; // [rsp+30h] [rbp-89h]
  _DWORD v31[36]; // [rsp+40h] [rbp-79h] BYREF

  memset(v31, 0, 0x48uLL);
  HIDWORD(v28) = 0;
  LODWORD(v4) = 0;
  do
  {
    Descriptor = (PIO_RESOURCE_DESCRIPTOR)(a1 + 32LL * (unsigned int)v4 + 488);
    v5 = 5LL * (unsigned int)v4;
    Type = Descriptor->Type;
    v7 = *(_BYTE *)(a2 + 20LL * (unsigned int)v4);
    if ( v7 != Type )
    {
      if ( (v7 != 7 || Type != 3) && (v7 != 3 || Type != 7) )
      {
        if ( Type == 1 )
        {
          v14 = 1;
        }
        else
        {
          v14 = 0;
          if ( ((Type - 3) & 0xFB) == 0 )
            v14 = 2;
        }
        if ( v7 )
          return 3221225485LL;
        if ( ((unsigned __int16)v14 & *(_WORD *)(a1 + 64)) != 0 )
        {
          v15 = *(_BYTE *)(a1 + 41);
          if ( (v15 || *(_BYTE *)(a1 + 42) != 1) && (v15 != 3 || *(_BYTE *)(a1 + 42)) )
            return 3221225485LL;
        }
LABEL_4:
        v31[(unsigned int)v4 + 4] = 0;
        goto LABEL_5;
      }
LABEL_11:
      v29 = 0;
      LODWORD(v28) = 0;
      if ( ((Type - 3) & 0xFB) == 0 )
      {
        InfoPtr = PciResizableBarGetInfoPtr(a1);
        v12 = (unsigned __int16 *)InfoPtr;
        if ( InfoPtr )
        {
          v13 = *(unsigned int *)(InfoPtr + 4LL * (unsigned int)v4 + 4);
          if ( (_DWORD)v13 )
          {
            v16 = RtlIoDecodeMemIoResource(Descriptor, 0LL, 0LL, 0LL);
            v17 = v16 & (v16 - 1);
            v18 = v16 >> 20;
            if ( (v13 & v18) != 0 && v17 == 0 )
            {
              v19 = *((unsigned __int8 *)v12 + (unsigned int)v4 + 28);
              _BitScanReverse64((unsigned __int64 *)&v20, v18);
              v21 = *v12;
              v29 = v20;
              v22 = v21 + 8 * v19;
              PciReadDeviceConfig(a1, &v28, (unsigned int)(v22 + 8), 4LL);
              if ( (((unsigned int)v28 >> 8) & 0x3F) != (_DWORD)v20 )
              {
                LODWORD(v28) = ((unsigned __int16)v28 ^ (unsigned __int16)((_WORD)v20 << 8)) & 0x3F00 ^ v28;
                ((void (__fastcall *)(__int64, __int64 *, _QWORD, __int64))PciWriteDeviceConfig)(
                  a1,
                  &v28,
                  (unsigned int)(v22 + 8),
                  4LL);
              }
            }
          }
        }
      }
      goto LABEL_13;
    }
    if ( !v7 )
      goto LABEL_4;
    if ( ((v7 - 3) & 0xFB) == 0 )
      goto LABEL_11;
LABEL_13:
    v31[(unsigned int)v4 + 4] = *(_DWORD *)(a2 + 20LL * (unsigned int)v4 + 4);
    if ( Descriptor->u.Port.MaximumAddress.QuadPart > 0xFFFFFFFFuLL )
    {
      v4 = (unsigned int)(v4 + 1);
      if ( (_DWORD)v4 == 6 )
        return 3221225485LL;
      v31[v4 + 4] = *(_DWORD *)(a2 + 4 * v5 + 8);
    }
    else if ( *(_DWORD *)(a2 + 20LL * (unsigned int)v4 + 8) )
    {
      return 3221225485LL;
    }
LABEL_5:
    LODWORD(v4) = v4 + 1;
  }
  while ( (unsigned int)v4 < 6 );
  PciWriteDeviceConfig(a1, &v31[4], 16LL, 24LL, v28);
  v8 = 0;
  if ( *(_BYTE *)(a2 + 120) )
    v8 = *(_DWORD *)(a2 + 124);
  HIDWORD(v28) = v8;
  PciWriteDeviceConfig(a1, (char *)&v28 + 4, 48LL, 4LL, v28);
  memset(&v31[20], 0, 0x40uLL);
  v9 = *(_QWORD *)(a1 + 200);
  if ( !v9 || !*(_WORD *)(v9 + 408) || (PciSystemWideHackFlags & 0x8000) != 0 )
    return 0LL;
  _InterlockedOr64((volatile signed __int64 *)(a1 + 1408), 0x8000000uLL);
  LODWORD(v23) = 0;
  while ( 1 )
  {
    v24 = 32LL * (unsigned int)v23;
    v25 = 5LL * (unsigned int)v23;
    v26 = *(_BYTE *)(a2 + 20LL * (unsigned int)v23 + 140);
    v27 = *(_BYTE *)(v24 + a1 + 713);
    if ( v26 != v27 )
      break;
    if ( v26 )
    {
      v31[(unsigned int)v23 + 29] = *(_DWORD *)(a2 + 20LL * (unsigned int)v23 + 144);
      if ( *(_QWORD *)(v24 + a1 + 736) <= 0xFFFFFFFFuLL )
      {
        if ( *(_DWORD *)(a2 + 20LL * (unsigned int)v23 + 148) )
          return 3221225485LL;
      }
      else
      {
        v23 = (unsigned int)(v23 + 1);
        if ( (_DWORD)v23 == 6 )
          return 3221225485LL;
        v31[v23 + 29] = *(_DWORD *)(a2 + 4 * v25 + 148);
      }
    }
    else
    {
      v31[(unsigned int)v23 + 29] = 0;
    }
    LODWORD(v23) = v23 + 1;
    if ( (unsigned int)v23 >= 6 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(a1 + 1408), 0xFFFFFFFFF7FFFFFFuLL);
      PciWriteDeviceConfig(
        *(_QWORD *)(*(_QWORD *)(a1 + 200) + 8LL),
        &v31[29],
        (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(a1 + 200) + 408LL) + 36,
        24LL,
        v28);
      return 0LL;
    }
  }
  if ( v27 == 1 )
    return 3221225485LL;
  if ( ((v27 - 3) & 0xFB) == 0 )
    return 0LL;
  return 3221225701LL;
}
