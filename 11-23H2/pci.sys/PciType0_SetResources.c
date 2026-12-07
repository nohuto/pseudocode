/*
 * XREFs of PciType0_SetResources
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset
 *     PciReadDeviceConfig
 *     PciResizableBarGetInfoPtr
 *     PciWriteDeviceConfig
 */

__int64 __fastcall PciType0_SetResources(__int64 a1, __int64 a2)
{
  __int64 v4; // rsi
  __int64 v5; // r12
  unsigned __int8 Type; // al
  char v7; // cl
  int v8; // eax
  __int64 v9; // rax
  __int64 InfoPtr; // rax
  unsigned __int16 *v12; // r13
  __int64 v13; // r14
  __int16 v14; // dx
  char v15; // al
  bool v16; // zf
  ULONGLONG v17; // rax
  bool v18; // dl
  unsigned __int64 v19; // rax
  int v20; // ecx
  __int64 v21; // r14
  int v22; // eax
  int v23; // r13d
  __int64 v24; // rdx
  __int64 v25; // r9
  __int64 v26; // r8
  char v27; // r10
  char v28; // al
  unsigned int v29; // [rsp+20h] [rbp-99h] BYREF
  int v30; // [rsp+24h] [rbp-95h] BYREF
  int v31; // [rsp+28h] [rbp-91h]
  PIO_RESOURCE_DESCRIPTOR Descriptor; // [rsp+30h] [rbp-89h]
  _DWORD v33[36]; // [rsp+40h] [rbp-79h] BYREF

  memset(v33, 0, 0x48uLL);
  v30 = 0;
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
          {
            v14 = 2;
          }
        }
        if ( v7 )
        {
          return 3221225485LL;
        }
        if ( ((unsigned __int16)v14 & *(_WORD *)(a1 + 64)) != 0 )
        {
          v15 = *(_BYTE *)(a1 + 41);
          if ( v15 )
          {
            if ( v15 != 3 )
            {
              return 3221225485LL;
            }
            v16 = *(_BYTE *)(a1 + 42) == 0;
          }
          else
          {
            v16 = *(_BYTE *)(a1 + 42) == 1;
          }
          if ( !v16 )
          {
            return 3221225485LL;
          }
        }
LABEL_4:
        v33[(unsigned int)v4 + 4] = 0;
        goto LABEL_5;
      }
LABEL_11:
      v31 = 0;
      v29 = 0;
      if ( ((Type - 3) & 0xFB) == 0 )
      {
        InfoPtr = PciResizableBarGetInfoPtr(a1);
        v12 = (unsigned __int16 *)InfoPtr;
        if ( InfoPtr )
        {
          v13 = *(unsigned int *)(InfoPtr + 4LL * (unsigned int)v4 + 4);
          if ( (_DWORD)v13 )
          {
            v17 = RtlIoDecodeMemIoResource(Descriptor, 0LL, 0LL, 0LL);
            v18 = ((v17 - 1) & v17) == 0;
            v19 = v17 >> 20;
            if ( (v13 & v19) != 0 && v18 )
            {
              v20 = *((unsigned __int8 *)v12 + (unsigned int)v4 + 28);
              _BitScanReverse64((unsigned __int64 *)&v21, v19);
              v22 = *v12;
              v31 = v21;
              v23 = v22 + 8 * v20;
              PciReadDeviceConfig(a1, (unsigned __int8 *)&v29, v23 + 8, 4u);
              if ( ((v29 >> 8) & 0x3F) != (_DWORD)v21 )
              {
                v29 ^= ((unsigned __int16)v29 ^ (unsigned __int16)((_WORD)v21 << 8)) & 0x3F00;
                PciWriteDeviceConfig(a1, (unsigned __int8 *)&v29, v23 + 8, 4u);
              }
            }
          }
        }
      }
      goto LABEL_13;
    }
    if ( !v7 )
    {
      goto LABEL_4;
    }
    if ( ((v7 - 3) & 0xFB) == 0 )
    {
      goto LABEL_11;
    }
LABEL_13:
    v33[(unsigned int)v4 + 4] = *(_DWORD *)(a2 + 20LL * (unsigned int)v4 + 4);
    if ( Descriptor->u.Port.MaximumAddress.QuadPart > 0xFFFFFFFFuLL )
    {
      v4 = (unsigned int)(v4 + 1);
      if ( (_DWORD)v4 == 6 )
      {
        return 3221225485LL;
      }
      v33[v4 + 4] = *(_DWORD *)(a2 + 4 * v5 + 8);
    }
    else if ( *(_DWORD *)(a2 + 20LL * (unsigned int)v4 + 8) )
    {
      return 3221225485LL;
    }
LABEL_5:
    LODWORD(v4) = v4 + 1;
  }
  while ( (unsigned int)v4 < 6 );
  PciWriteDeviceConfig(a1, (unsigned __int8 *)&v33[4], 0x10u, 0x18u);
  v8 = 0;
  if ( *(_BYTE *)(a2 + 120) )
  {
    v8 = *(_DWORD *)(a2 + 124);
  }
  v30 = v8;
  PciWriteDeviceConfig(a1, (unsigned __int8 *)&v30, 0x30u, 4u);
  memset(&v33[20], 0, 0x40uLL);
  v9 = *(_QWORD *)(a1 + 200);
  if ( !v9 || !*(_WORD *)(v9 + 408) || (PciSystemWideHackFlags & 0x8000) != 0 )
  {
    return 0LL;
  }
  _InterlockedOr64((volatile signed __int64 *)(a1 + 1408), 0x8000000uLL);
  LODWORD(v24) = 0;
  while ( 1 )
  {
    v25 = 32LL * (unsigned int)v24;
    v26 = 5LL * (unsigned int)v24;
    v27 = *(_BYTE *)(a2 + 20LL * (unsigned int)v24 + 140);
    v28 = *(_BYTE *)(v25 + a1 + 713);
    if ( v27 != v28 )
    {
      break;
    }
    if ( v27 )
    {
      v33[(unsigned int)v24 + 29] = *(_DWORD *)(a2 + 20LL * (unsigned int)v24 + 144);
      if ( *(_QWORD *)(v25 + a1 + 736) <= 0xFFFFFFFFuLL )
      {
        if ( *(_DWORD *)(a2 + 20LL * (unsigned int)v24 + 148) )
        {
          return 3221225485LL;
        }
      }
      else
      {
        v24 = (unsigned int)(v24 + 1);
        if ( (_DWORD)v24 == 6 )
        {
          return 3221225485LL;
        }
        v33[v24 + 29] = *(_DWORD *)(a2 + 4 * v26 + 148);
      }
    }
    else
    {
      v33[(unsigned int)v24 + 29] = 0;
    }
    LODWORD(v24) = v24 + 1;
    if ( (unsigned int)v24 >= 6 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(a1 + 1408), 0xFFFFFFFFF7FFFFFFuLL);
      PciWriteDeviceConfig(
        *(_QWORD *)(*(_QWORD *)(a1 + 200) + 8LL),
        (unsigned __int8 *)&v33[29],
        *(unsigned __int16 *)(*(_QWORD *)(a1 + 200) + 408LL) + 36,
        0x18u);
      return 0LL;
    }
  }
  if ( v28 == 1 )
  {
    return 3221225485LL;
  }
  if ( ((v28 - 3) & 0xFB) == 0 )
  {
    return 0LL;
  }
  return 3221225701LL;
}
