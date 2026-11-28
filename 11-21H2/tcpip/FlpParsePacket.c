/*
 * XREFs of FlpParsePacket @ 0x1C006FC00
 * Callers:
 *     FlpReceiveNonPreValidatedNetBufferListChain @ 0x1C006F890 (FlpReceiveNonPreValidatedNetBufferListChain.c)
 * Callees:
 *     FlpLogPacketDiscardWithType @ 0x1C00AB488 (FlpLogPacketDiscardWithType.c)
 *     memcmp @ 0x1C00C8F20 (memcmp.c)
 */

char __fastcall FlpParsePacket(char **a1, _DWORD *a2, _WORD *a3, unsigned __int16 *a4, __int64 a5, __int64 a6)
{
  __int64 v7; // r8
  unsigned int v9; // ebp
  __int64 v11; // rsi
  __int64 v12; // rdi
  __int64 v13; // rcx
  char *v14; // rax
  char *v15; // rbx
  int v16; // eax
  unsigned int v17; // edi
  bool v18; // zf
  unsigned __int16 v19; // ax
  unsigned __int16 v20; // cx
  unsigned int v21; // edx
  int v23; // edx
  unsigned int v24; // r9d
  unsigned int v25; // ecx
  __int16 v26; // dx
  char v27; // r8
  unsigned __int16 v28; // dx
  unsigned __int16 v29; // ax
  _DWORD *v30; // [rsp+78h] [rbp+10h]

  v30 = a2;
  v7 = a6;
  v9 = 0;
  v11 = *(_QWORD *)(a5 + 32);
  v12 = *(_QWORD *)(a6 + 8);
  v13 = *(_QWORD *)(v12 + 8);
  if ( (*(_BYTE *)(v13 + 10) & 5) != 0 )
  {
    v14 = *(char **)(v13 + 24);
  }
  else
  {
    v14 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v13, 0, MmCached, 0LL, 0, 0x40000000u);
    a2 = v30;
    v7 = a6;
  }
  v15 = &v14[*(unsigned int *)(v12 + 16)];
  v16 = *(_DWORD *)(a5 + 224);
  if ( !v16 )
  {
    v17 = *(_DWORD *)(v12 + 24);
    *a3 = 14;
    if ( v17 >= 0xE )
    {
      v18 = (*v15 & 1) == 0;
      *a1 = v15;
      if ( v18 )
      {
        *a2 = 0;
      }
      else
      {
        *v30 = 2 - (memcmp(v15, &eui48_broadcast, 6uLL) != 0);
        if ( !memcmp(v15 + 6, (const void *)(a5 + 1308), *(unsigned __int8 *)(a5 + 994)) )
        {
          v23 = 1;
          goto LABEL_34;
        }
      }
      v19 = __ROR2__(*((_WORD *)v15 + 6), 8);
      *a4 = v19;
      v20 = v19;
      if ( v19 > 0x600u )
        goto LABEL_8;
      *a3 = 22;
      if ( v17 >= 0x16 )
      {
        if ( v15[14] != -86 || v15[15] != -86 || v15[16] != 3 )
        {
          v23 = 2;
          goto LABEL_34;
        }
        v19 = __ROR2__(*((_WORD *)v15 + 10), 8);
        *a4 = v19;
        v20 = v19;
LABEL_8:
        v21 = *(_DWORD *)(v11 + 504);
        if ( v21 )
        {
          while ( v19 != *(_WORD *)(v11 + 2LL * v9 + 508) )
          {
            if ( ++v9 >= v21 )
            {
              v20 = *a4;
              goto LABEL_14;
            }
          }
          return 1;
        }
LABEL_14:
        v9 = v20;
        goto LABEL_33;
      }
    }
    v23 = 4;
    v9 = v17;
    goto LABEL_34;
  }
  if ( v16 == 9 )
    goto LABEL_28;
  if ( v16 != 15 )
  {
    if ( v16 <= 17 || v16 > 19 )
    {
      v23 = 12;
      v9 = *(_DWORD *)(a5 + 224);
      goto LABEL_34;
    }
LABEL_28:
    v29 = __ROR2__(*(_WORD *)(v7 + 200), 8);
    v18 = *(_WORD *)(v11 + 92) == 2;
    *a3 = 0;
    *a1 = 0LL;
    *a2 = 0;
    *a4 = v29;
    if ( v18 )
    {
      if ( v29 != 2048 )
        goto LABEL_32;
    }
    else if ( v29 != 0x86DD )
    {
LABEL_32:
      v9 = v29;
LABEL_33:
      v23 = 3;
      goto LABEL_34;
    }
    return 1;
  }
  v24 = *(_DWORD *)(v11 + 504);
  v25 = 0;
  *a2 = 0;
  v26 = *(_WORD *)(v7 + 200);
  v27 = 0;
  v28 = __ROR2__(v26, 8);
  *a3 = 0;
  *a1 = 0LL;
  *a4 = v28;
  if ( v24 )
  {
    while ( v28 != *(_WORD *)(v11 + 2LL * v25 + 508) )
    {
      if ( ++v25 >= v24 )
        goto LABEL_24;
    }
    v27 = 1;
  }
  else
  {
LABEL_24:
    v9 = v28;
  }
  v23 = 3;
  if ( v27 )
    return 1;
LABEL_34:
  FlpLogPacketDiscardWithType(
    *(_QWORD *)(a5 + 200),
    a6,
    1,
    1,
    v23,
    v9,
    *(_DWORD *)(*(_QWORD *)(a5 + 200) + 160LL),
    -536854523);
  return 0;
}
