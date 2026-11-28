/*
 * XREFs of RscLibExIsNBLFitForCoalescing @ 0x1C007B160
 * Callers:
 *     FlReceiveNetBufferListChain @ 0x1C007A980 (FlReceiveNetBufferListChain.c)
 * Callees:
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C0002968 (IN6_IS_ADDR_UNSPECIFIED.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C0042460 (IN6_IS_ADDR_V4MAPPED.c)
 *     Ipv4AddressType @ 0x1C0044130 (Ipv4AddressType.c)
 *     IN6_IS_ADDR_ISATAP @ 0x1C00AAF04 (IN6_IS_ADDR_ISATAP.c)
 *     tcpxsum @ 0x1C00C90C0 (tcpxsum.c)
 *     RsclibExtractTCPPayloadChecksum @ 0x1C01CB5FC (RsclibExtractTCPPayloadChecksum.c)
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
  bool v7; // zf
  __int16 v8; // r10
  int v11; // r12d
  __int64 v14; // rdi
  __int64 v15; // rsi
  __int64 v16; // rbp
  char v17; // r11
  __int16 v18; // ax
  int v19; // eax
  unsigned __int16 v20; // r8
  unsigned __int16 v21; // r8
  char v22; // al
  _BYTE *v23; // rcx
  __int64 v24; // r15
  _BYTE *v25; // rbp
  unsigned int v26; // r9d
  unsigned int v27; // r9d
  char v28; // r9
  unsigned __int8 v29; // dl
  unsigned int v30; // r10d
  int v32; // eax
  _BYTE *v33; // rax
  const IN6_ADDR *v34; // rcx
  __int16 v35; // r8
  __int16 v36; // r9
  __int64 v37; // rax
  unsigned __int8 v39; // [rsp+70h] [rbp+28h]
  char v40; // [rsp+78h] [rbp+30h]
  _BYTE *v41; // [rsp+78h] [rbp+30h]
  char v42; // [rsp+78h] [rbp+30h]

  v7 = *(_QWORD *)(a1 + 48) == 0LL;
  v8 = a4;
  v11 = a2;
  *a6 = 0;
  if ( !v7 )
    return 0;
  if ( *(_WORD *)(a1 + 320) )
    return 0;
  if ( *(_WORD *)(a1 + 280) )
    return 0;
  *(_QWORD *)(a5 + 16) = *(_QWORD *)(a1 + 352);
  v14 = *(_QWORD *)(a1 + 8);
  if ( *(_QWORD *)v14 )
    return 0;
  v15 = *(_QWORD *)(v14 + 8);
  if ( v15 != *(_QWORD *)(v14 + 32)
    || *(_QWORD *)v15
    || (*(_BYTE *)(v15 + 10) & 4) == 0
    || *(unsigned int *)(v14 + 24) <= (unsigned __int64)a2 + 73 )
  {
    return 0;
  }
  v16 = a2 + *(unsigned int *)(v14 + 40) + *(_QWORD *)(v15 + 24);
  *(_QWORD *)(a5 + 24) = v16;
  if ( *(_BYTE *)v16 >> 4 != 4 )
  {
    if ( *(_BYTE *)v16 >> 4 != 6 )
      return 0;
    v17 = *(_BYTE *)(v16 + 6);
    v39 = 40;
    v42 = v17;
    if ( v17 == 6 )
    {
      if ( (a3 & 4) != 0 )
        goto LABEL_34;
    }
    else
    {
      if ( v17 != 17
        || (a3 & 1) != 0
        || *(_BYTE *)(v16 + 24) == 0xFF
        || IN6_IS_ADDR_UNSPECIFIED((const IN6_ADDR *)(v16 + 24)) )
      {
        goto LABEL_34;
      }
      if ( !(unsigned __int8)IN6_IS_ADDR_ISATAP()
        && (v34->u.Word[0]
         || v34->u.Word[1]
         || v34->u.Word[2]
         || v34->u.Word[3]
         || v34->u.Word[4]
         || v34->u.Word[5]
         || !v34->u.Word[6] && !v34->u.Byte[14] && v34->u.Byte[15] <= 1u)
        && !IN6_IS_ADDR_V4MAPPED(v34)
        && (v35 || v34->u.Word[1] || v34->u.Word[2] || v34->u.Word[3] || v34->u.Word[4] != v36 || v34->u.Word[5]) )
      {
        if ( v35 != in6addr_6to4prefix.u.Word[0] )
          goto LABEL_45;
        v37 = 2LL;
      }
      else
      {
        v37 = 12LL;
      }
      if ( Ipv4AddressType(&v34->u.Byte[v37]) != NlatUnicast )
        goto LABEL_34;
      v8 = a4;
      v17 = v42;
    }
LABEL_45:
    v22 = *(_BYTE *)(v16 + 7);
    v24 = v16 + 40;
    v21 = __ROR2__(*(_WORD *)(v16 + 4), 8);
    v41 = (_BYTE *)(v16 + 60);
    v23 = (_BYTE *)(v16 + 52);
    v25 = (_BYTE *)(v16 + 53);
    goto LABEL_19;
  }
  v17 = *(_BYTE *)(v16 + 9);
  v39 = 20;
  v40 = v17;
  if ( v17 != 6 )
  {
    if ( v17 == 17 && (a3 & 1) == 0 )
    {
      v32 = *(_DWORD *)(v16 + 16);
      if ( (v32 & 0xF0) != 0xE0 && (unsigned int)(v32 - 1) <= 0xFFFFFFFD && (_BYTE)v32 != 0 && (v32 & 0xF0) != 240 )
        goto LABEL_12;
    }
LABEL_34:
    *a6 = 1;
    return 0;
  }
  if ( (a3 & 4) != 0 )
    goto LABEL_34;
LABEL_12:
  if ( (*(_BYTE *)v16 & 0xF) != 5 )
    return 0;
  v18 = *(_WORD *)(v16 + 6);
  if ( (v18 & 0x20) != 0 )
    return 0;
  if ( (__ROR2__(v18 & 0xFF1F, 8) & 0x1FFF) != 0 )
    return 0;
  v19 = *(_DWORD *)(a1 + 144);
  if ( (v19 & 4) != 0 )
    return 0;
  if ( (v19 & 0x20) == 0 )
  {
    if ( (unsigned int)tcpxsum(0LL, v16, 20LL) != 0xFFFF )
      return 0;
    v8 = a4;
    v17 = v40;
  }
  v20 = __ROR2__(*(_WORD *)(v16 + 2), 8);
  if ( v20 < 0x14u )
    return 0;
  v21 = v20 - 20;
  v41 = (_BYTE *)(v16 + 40);
  v22 = *(_BYTE *)(v16 + 8);
  v23 = (_BYTE *)(v16 + 32);
  v24 = v16 + 20;
  v25 = (_BYTE *)(v16 + 33);
LABEL_19:
  *(_BYTE *)(a5 + 3) = v22;
  if ( *(_DWORD *)(v14 + 24) != v39 + v11 + v21 )
    return 0;
  v26 = *(_DWORD *)(a1 + 144);
  if ( v17 == 6 )
  {
    if ( (v26 & 1) != 0 )
      return 0;
    v27 = v26 >> 3;
    if ( (a3 & 2) == 0 && (v27 & 1) == 0 )
      return 0;
    v28 = v27 & 1;
    if ( (*v25 & 0x27) != 0 )
      return 0;
    v29 = 4 * (*v23 >> 4);
    if ( v29 > 0x14u )
    {
      if ( v29 != 32 )
        return 0;
      v33 = v41;
      if ( *v41 == 1 && v41[1] == 1 )
        v33 = v41 + 2;
      *(_QWORD *)(a5 + 48) = v33;
      if ( *v33 != 8 || v33[1] != 10 )
        return 0;
      goto LABEL_27;
    }
    if ( v29 == 20 )
    {
      *(_QWORD *)(a5 + 48) = 0LL;
LABEL_27:
      *(_QWORD *)(a5 + 40) = v24;
      goto LABEL_28;
    }
    return 0;
  }
  if ( (v26 & 0x10) == 0 )
    return 0;
  v28 = 1;
  if ( *(_WORD *)(v24 + 2) == v8 )
    return 0;
  v29 = 8;
LABEL_28:
  v30 = *(_DWORD *)(v14 + 40);
  if ( v30 >= 0x1000
    || v30 + v39 + v11 + v29 + *(_DWORD *)(v15 + 44) >= 0x1000
    || *(_DWORD *)(v15 + 40) - v30 - *(_DWORD *)(v14 + 24) > 0xFFFF )
  {
    return 0;
  }
  *(_BYTE *)a5 = v11;
  *(_BYTE *)(a5 + 1) = v39;
  *(_BYTE *)(a5 + 2) = v29;
  *(_BYTE *)(a5 + 4) = v28;
  *(_BYTE *)(a5 + 5) = v17;
  *(_WORD *)(a5 + 6) = *(_WORD *)(v14 + 40);
  *(_DWORD *)(a5 + 8) = *(_DWORD *)(v14 + 24);
  *(_DWORD *)(a5 + 12) = *(_DWORD *)(v15 + 40);
  *(_WORD *)(a5 + 32) = v21;
  if ( !v28 )
    RsclibExtractTCPPayloadChecksum(a5);
  *a7 = *(_DWORD *)v24 | 1;
  return 1;
}
