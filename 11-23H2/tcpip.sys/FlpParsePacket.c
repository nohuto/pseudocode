/*
 * XREFs of FlpParsePacket
 * Callers:
 *     FlpReceiveNonPreValidatedNetBufferListChain
 * Callees:
 *     FlpLogPacketDiscardWithType
 *     memcmp
 */

char __fastcall FlpParsePacket(char **a1, int *a2, _WORD *a3, unsigned __int16 *a4, __int64 a5, __int64 a6)
{
  __int64 v6; // r10
  unsigned int v8; // ebp
  __int64 v10; // rdi
  __int64 v11; // rsi
  __int64 v12; // rcx
  char *v13; // rax
  int v14; // ecx
  char *v15; // rbx
  unsigned int v16; // r12d
  bool v17; // zf
  int v18; // edi
  int v19; // ecx
  int v20; // eax
  int v21; // eax
  unsigned __int16 v22; // cx
  unsigned int v23; // edx
  char v25; // cl
  unsigned int v26; // edx
  unsigned __int16 v27; // r8
  unsigned int v28; // r9d
  unsigned __int16 v29; // ax
  _WORD *v30; // [rsp+90h] [rbp+18h]
  unsigned __int16 *v31; // [rsp+98h] [rbp+20h]

  v31 = a4;
  v30 = a3;
  v6 = a6;
  v8 = 0;
  v10 = *(_QWORD *)(a6 + 8);
  v11 = *(_QWORD *)(a5 + 32);
  v12 = *(_QWORD *)(v10 + 8);
  if ( (*(_BYTE *)(v12 + 10) & 5) != 0 )
  {
    v13 = *(char **)(v12 + 24);
  }
  else
  {
    v13 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v12, 0, MmCached, 0LL, 0, 0x40000000u);
    a3 = v30;
    a4 = v31;
    v6 = a6;
  }
  v14 = *(_DWORD *)(a5 + 232);
  v15 = &v13[*(unsigned int *)(v10 + 16)];
  if ( !v14 )
  {
    v16 = *(_DWORD *)(v10 + 24);
    *a3 = 14;
    if ( v16 >= 0xE )
    {
      v17 = (*v15 & 1) == 0;
      v18 = 2;
      *a1 = v15;
      if ( v17 )
      {
        *a2 = 0;
      }
      else
      {
        v19 = *(_DWORD *)v15 - *(_DWORD *)eui48_broadcast.Byte;
        if ( *(_DWORD *)v15 == *(_DWORD *)eui48_broadcast.Byte )
        {
          v19 = *((unsigned __int16 *)v15 + 2) - *(unsigned __int16 *)&eui48_broadcast.Ei48.Byte[1];
        }
        if ( v19 )
        {
          v20 = 1;
        }
        else
        {
          v20 = 2;
        }
        *a2 = v20;
        v21 = memcmp(v15 + 6, (const void *)(a5 + 1316), *(unsigned __int8 *)(a5 + 1002));
        v6 = a6;
        if ( !v21 )
        {
          v18 = 1;
          goto LABEL_38;
        }
        a3 = v30;
        a4 = v31;
      }
      v22 = __ROR2__(*((_WORD *)v15 + 6), 8);
      *a4 = v22;
      if ( v22 > 0x600u )
      {
        goto LABEL_13;
      }
      *a3 = 22;
      if ( v16 >= 0x16 )
      {
        if ( v15[14] != -86 || v15[15] != -86 || v15[16] != 3 )
        {
          goto LABEL_38;
        }
        v22 = __ROR2__(*((_WORD *)v15 + 10), 8);
        *a4 = v22;
LABEL_13:
        v23 = *(_DWORD *)(v11 + 504);
        if ( v23 )
        {
          while ( v22 != *(_WORD *)(v11 + 2LL * v8 + 508) )
          {
            if ( ++v8 >= v23 )
            {
              goto LABEL_19;
            }
          }
          return 1;
        }
LABEL_19:
        LOWORD(v8) = *a4;
        goto LABEL_37;
      }
    }
    v18 = 4;
    LOBYTE(v8) = v16;
    goto LABEL_38;
  }
  if ( v14 == 9 )
  {
    goto LABEL_32;
  }
  if ( v14 != 15 )
  {
    if ( (unsigned int)(v14 - 18) >= 2 )
    {
      v18 = 12;
      LOBYTE(v8) = *(_DWORD *)(a5 + 232);
      goto LABEL_38;
    }
LABEL_32:
    v29 = __ROR2__(*(_WORD *)(v6 + 200), 8);
    v17 = *(_WORD *)(v11 + 92) == 2;
    *a3 = 0;
    *a1 = 0LL;
    *a2 = 0;
    *a4 = v29;
    if ( v17 )
    {
      if ( v29 != 2048 )
      {
        goto LABEL_36;
      }
    }
    else if ( v29 != 0x86DD )
    {
LABEL_36:
      LOBYTE(v8) = v29;
LABEL_37:
      v18 = 3;
      goto LABEL_38;
    }
    return 1;
  }
  *a3 = 0;
  v25 = 0;
  v26 = 0;
  v27 = __ROR2__(*(_WORD *)(v6 + 200), 8);
  *a4 = v27;
  v28 = *(_DWORD *)(v11 + 504);
  *a1 = 0LL;
  *a2 = 0;
  if ( v28 )
  {
    while ( v27 != *(_WORD *)(v11 + 2LL * v26 + 508) )
    {
      if ( ++v26 >= v28 )
      {
        goto LABEL_30;
      }
    }
    v25 = 1;
  }
  else
  {
LABEL_30:
    LOBYTE(v8) = v27;
  }
  v18 = 3;
  if ( v25 )
  {
    return 1;
  }
LABEL_38:
  FlpLogPacketDiscardWithType(
    *(_QWORD *)(a5 + 208),
    v6,
    1,
    1,
    v18,
    v8,
    *(_DWORD *)(*(_QWORD *)(a5 + 208) + 164LL),
    -536854523);
  return 0;
}
