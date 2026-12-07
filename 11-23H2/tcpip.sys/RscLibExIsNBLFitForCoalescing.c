/*
 * XREFs of RscLibExIsNBLFitForCoalescing
 * Callers:
 *     FlReceiveNetBufferListChain
 * Callees:
 *     Ipv4AddressType
 *     Ipv6AddressType
 *     RsclibExtractTCPPayloadChecksum
 *     tcpxsum
 */

char __fastcall RscLibExIsNBLFitForCoalescing(
        __int64 a1,
        unsigned __int8 a2,
        char a3,
        __int16 a4,
        __int64 a5,
        _BYTE *a6,
        int *a7)
{
  __int64 v11; // rbp
  __int64 v12; // r13
  __int64 v13; // rbx
  char v14; // r14
  char v15; // al
  bool v16; // zf
  __int16 v17; // ax
  int v18; // eax
  unsigned __int16 v19; // r9
  char v20; // r14
  _DWORD *v21; // r15
  _BYTE *v22; // rcx
  unsigned __int16 v23; // r9
  _BYTE *v24; // r10
  char v25; // al
  _BYTE *v26; // rdx
  _WORD *v27; // rbx
  bool v28; // zf
  unsigned int v29; // r8d
  unsigned int v30; // r8d
  char v31; // r8
  unsigned __int8 v32; // dl
  _BYTE *v33; // rax
  unsigned int v34; // r10d
  char v38; // [rsp+80h] [rbp+28h]
  unsigned __int8 v39; // [rsp+88h] [rbp+30h]

  v16 = *(_QWORD *)(a1 + 48) == 0LL;
  *a6 = 0;
  if ( !v16 )
  {
    return 0;
  }
  if ( *(_WORD *)(a1 + 320) )
  {
    return 0;
  }
  if ( *(_WORD *)(a1 + 280) )
  {
    return 0;
  }
  *(_QWORD *)(a5 + 16) = *(_QWORD *)(a1 + 352);
  v11 = *(_QWORD *)(a1 + 8);
  if ( *(_QWORD *)v11 )
  {
    return 0;
  }
  v12 = *(_QWORD *)(v11 + 8);
  if ( v12 != *(_QWORD *)(v11 + 32)
    || *(_QWORD *)v12
    || (*(_BYTE *)(v12 + 10) & 4) == 0
    || *(unsigned int *)(v11 + 24) <= (unsigned __int64)a2 + 73 )
  {
    return 0;
  }
  v13 = a2 + *(unsigned int *)(v11 + 40) + *(_QWORD *)(v12 + 24);
  *(_QWORD *)(a5 + 24) = v13;
  v14 = *(_BYTE *)v13;
  if ( *(_BYTE *)v13 >> 4 != 4 )
  {
    if ( *(_BYTE *)v13 >> 4 != 6 )
    {
      return 0;
    }
    v20 = *(_BYTE *)(v13 + 6);
    v39 = 40;
    if ( v20 == 6 )
    {
      v28 = (a3 & 4) == 0;
    }
    else
    {
      if ( v20 != 17 || (a3 & 1) != 0 )
      {
        goto LABEL_59;
      }
      v28 = Ipv6AddressType((const UCHAR *)(v13 + 24)) == NlatUnicast;
    }
    if ( v28 )
    {
      v21 = (_DWORD *)(v13 + 40);
      v25 = *(_BYTE *)(v13 + 7);
      v22 = (_BYTE *)(v13 + 60);
      v23 = __ROR2__(*(_WORD *)(v13 + 4), 8);
      v24 = (_BYTE *)(v13 + 52);
      v26 = (_BYTE *)(v13 + 53);
      v27 = (_WORD *)(v13 + 42);
      goto LABEL_32;
    }
    goto LABEL_59;
  }
  v15 = *(_BYTE *)(v13 + 9);
  v39 = 20;
  v38 = v15;
  if ( v15 == 6 )
  {
    v16 = (a3 & 4) == 0;
  }
  else
  {
    if ( v15 != 17 || (a3 & 1) != 0 )
    {
      goto LABEL_59;
    }
    v16 = Ipv4AddressType((const UCHAR *)(v13 + 16)) == NlatUnicast;
  }
  if ( !v16 )
  {
LABEL_59:
    *a6 = 1;
    return 0;
  }
  if ( (v14 & 0xF) != 5 )
  {
    return 0;
  }
  v17 = *(_WORD *)(v13 + 6);
  if ( (v17 & 0x20) != 0 )
  {
    return 0;
  }
  if ( (__ROR2__(v17 & 0xFF1F, 8) & 0x1FFF) != 0 )
  {
    return 0;
  }
  v18 = *(_DWORD *)(a1 + 144);
  if ( (v18 & 4) != 0 || (v18 & 0x20) == 0 && (unsigned int)tcpxsum(0, (const char *)v13, 0x14u) != 0xFFFF )
  {
    return 0;
  }
  v19 = __ROR2__(*(_WORD *)(v13 + 2), 8);
  if ( v19 < 0x14u )
  {
    return 0;
  }
  v20 = v38;
  v21 = (_DWORD *)(v13 + 20);
  v22 = (_BYTE *)(v13 + 40);
  v23 = v19 - 20;
  v24 = (_BYTE *)(v13 + 32);
  v25 = *(_BYTE *)(v13 + 8);
  v26 = (_BYTE *)(v13 + 33);
  v27 = (_WORD *)(v13 + 22);
LABEL_32:
  *(_BYTE *)(a5 + 3) = v25;
  if ( *(_DWORD *)(v11 + 24) != v39 + a2 + v23 )
  {
    return 0;
  }
  v29 = *(_DWORD *)(a1 + 144);
  if ( v20 == 6 )
  {
    if ( (v29 & 1) != 0 )
    {
      return 0;
    }
    v30 = v29 >> 3;
    if ( (a3 & 2) == 0 && (v30 & 1) == 0 )
    {
      return 0;
    }
    v31 = v30 & 1;
    if ( (*v26 & 0x27) != 0 )
    {
      return 0;
    }
    v32 = 4 * (*v24 >> 4);
    if ( v32 > 0x14u )
    {
      if ( v32 != 32 )
      {
        return 0;
      }
      v33 = v22;
      if ( *v22 == 1 && v22[1] == 1 )
      {
        v33 = v22 + 2;
      }
      *(_QWORD *)(a5 + 48) = v33;
      if ( *v33 != 8 || v33[1] != 10 )
      {
        return 0;
      }
      goto LABEL_48;
    }
    if ( v32 == 20 )
    {
      *(_QWORD *)(a5 + 48) = 0LL;
LABEL_48:
      *(_QWORD *)(a5 + 40) = v21;
      goto LABEL_53;
    }
    return 0;
  }
  if ( (v29 & 0x10) == 0 )
  {
    return 0;
  }
  v31 = 1;
  if ( *v27 == a4 || *v27 == 0x9411 )
  {
    return 0;
  }
  v32 = 8;
LABEL_53:
  v34 = *(_DWORD *)(v11 + 40);
  if ( v34 >= 0x1000
    || v34 + v39 + a2 + v32 + *(_DWORD *)(v12 + 44) >= 0x1000
    || *(_DWORD *)(v12 + 40) - v34 - *(_DWORD *)(v11 + 24) > 0xFFFF )
  {
    return 0;
  }
  *(_BYTE *)(a5 + 1) = v39;
  *(_BYTE *)a5 = a2;
  *(_BYTE *)(a5 + 2) = v32;
  *(_BYTE *)(a5 + 4) = v31;
  *(_BYTE *)(a5 + 5) = v20;
  *(_WORD *)(a5 + 6) = *(_WORD *)(v11 + 40);
  *(_DWORD *)(a5 + 8) = *(_DWORD *)(v11 + 24);
  *(_DWORD *)(a5 + 12) = *(_DWORD *)(v12 + 40);
  *(_WORD *)(a5 + 32) = v23;
  if ( !v31 )
  {
    RsclibExtractTCPPayloadChecksum(a5);
  }
  *a7 = *v21 | 1;
  return 1;
}
