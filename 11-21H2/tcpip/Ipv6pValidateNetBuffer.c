/*
 * XREFs of Ipv6pValidateNetBuffer @ 0x1C0080780
 * Callers:
 *     <none>
 * Callees:
 *     IppDiscardReceivedPackets @ 0x1C0039AC0 (IppDiscardReceivedPackets.c)
 *     Ipv4AddressType @ 0x1C0044130 (Ipv4AddressType.c)
 *     Ipv6pProcessOptions @ 0x1C00809BC (Ipv6pProcessOptions.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     IppSendErrorList @ 0x1C0182A5C (IppSendErrorList.c)
 */

__int64 __fastcall Ipv6pValidateNetBuffer(__int64 a1)
{
  __int64 v1; // r15
  unsigned int v3; // ebx
  __int64 v4; // rdi
  __int64 v5; // rcx
  int v6; // r13d
  char *v7; // rax
  char *v8; // r14
  char *v9; // rsi
  int v10; // ecx
  _WORD *v11; // r14
  int v12; // eax
  __int64 v13; // r8
  unsigned int v14; // eax
  unsigned int v15; // esi
  unsigned int v17; // eax
  __int64 v18; // rdx
  unsigned int v19; // ecx
  int v20; // eax
  ULONG v21; // edx
  int v22; // r14d
  unsigned int v23; // eax
  __int16 v24; // dx
  __int16 v25; // cx
  bool v26; // zf
  __int64 v27; // rax
  NL_ADDRESS_TYPE v28; // eax
  int v29; // eax
  int v30; // ecx
  int v31; // r9d
  char *v32; // [rsp+70h] [rbp+8h]

  v1 = *(_QWORD *)(a1 + 8);
  v3 = 0;
  v4 = *(_QWORD *)(v1 + 8);
  if ( *(_DWORD *)(v4 + 24) < 0x28u )
  {
    IppDiscardReceivedPackets((__int64)&Ipv6Global, 5, 0LL, *(_QWORD *)(a1 + 216), v1, 3, -536854240);
LABEL_39:
    v3 = -1073741789;
LABEL_41:
    *(_DWORD *)(v1 + 140) = v3;
    return v3;
  }
  v5 = *(_QWORD *)(v4 + 8);
  v6 = 5;
  if ( (*(_BYTE *)(v5 + 10) & 5) != 0 )
    v7 = *(char **)(v5 + 24);
  else
    v7 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v5, 0, MmCached, 0LL, 0, 0x40000000u);
  v8 = &v7[*(unsigned int *)(v4 + 16)];
  v32 = v8;
  if ( (*v8 & 0xF0) != 0x60 )
  {
    IppDiscardReceivedPackets((__int64)&Ipv6Global, 6, 0LL, *(_QWORD *)(a1 + 216), v1, 3, -536854239);
    v3 = -1073741285;
    goto LABEL_41;
  }
  v9 = v8 + 24;
  *(_DWORD *)(v4 + 92) ^= (*(_DWORD *)(v4 + 92) ^ (*(_DWORD *)v8 >> 12)) & 3;
  *(_QWORD *)(a1 + 272) = v8;
  *(_QWORD *)(a1 + 240) = v8 + 24;
  if ( v8[24] == -1 )
  {
    v10 = 3;
    goto LABEL_7;
  }
  v24 = *(_WORD *)v9;
  if ( !*(_WORD *)v9
    && !*((_WORD *)v8 + 13)
    && !*((_WORD *)v8 + 14)
    && !*((_WORD *)v8 + 15)
    && !*((_WORD *)v8 + 16)
    && !*((_WORD *)v8 + 17)
    && !*((_WORD *)v8 + 18)
    && !*((_WORD *)v8 + 19) )
  {
    v10 = 0;
    goto LABEL_7;
  }
  v25 = *((_WORD *)v8 + 16);
  if ( (v25 & 0xFFFD) == 0 && *((_WORD *)v8 + 17) == 0xFE5E )
    goto LABEL_66;
  if ( v24 || *((_WORD *)v8 + 13) || *((_WORD *)v8 + 14) || *((_WORD *)v8 + 15) )
    goto LABEL_28;
  if ( v25 )
  {
    if ( v25 != -1 )
      goto LABEL_28;
    v26 = *((_WORD *)v8 + 17) == 0;
  }
  else
  {
    if ( !*((_WORD *)v8 + 17) )
    {
      if ( *((_WORD *)v8 + 18) || v8[38] || (unsigned __int8)v8[39] > 1u )
        goto LABEL_66;
LABEL_28:
      if ( v24 != in6addr_6to4prefix.u.Word[0] )
      {
        v10 = 1;
        goto LABEL_7;
      }
      v27 = 2LL;
      goto LABEL_68;
    }
    v26 = *((_WORD *)v8 + 17) == 0xFFFF;
  }
  if ( !v26 )
    goto LABEL_28;
LABEL_66:
  v27 = 12LL;
LABEL_68:
  v28 = Ipv4AddressType((const UCHAR *)&v9[v27]);
  v10 = 1;
  if ( v28 != NlatUnicast )
    v10 = 5;
LABEL_7:
  *(_DWORD *)(a1 + 248) = v10;
  v11 = v8 + 8;
  *(_QWORD *)(a1 + 256) = v11;
  v12 = ((__int64 (__fastcall *)(_WORD *))off_1C0205100)(v11);
  v13 = 0LL;
  if ( v12 > 2
    || !*v11
    && !v11[1]
    && !v11[2]
    && !v11[3]
    && !v11[4]
    && !v11[5]
    && !v11[6]
    && v11[7] == 256
    && *(char *)(a1 + 178) >= 0
    && ((unsigned int)(TcpipPortTrackerMode - 2) > 1 || **(_DWORD **)(a1 + 192) == 1) )
  {
    v29 = -536854238;
    v6 = 1;
LABEL_75:
    v3 = -1073741285;
LABEL_76:
    *(_DWORD *)(v1 + 140) = v3;
    IppDiscardReceivedPackets((__int64)&Ipv6Global, v6, a1, 0LL, 0LL, 3, v29);
    return v3;
  }
  if ( *(_DWORD *)(a1 + 248) == 3 && (v9[1] & 0xFu) < 2 )
  {
    v29 = -536854237;
    v6 = 8;
    goto LABEL_75;
  }
  v14 = *(_DWORD *)(v4 + 24);
  v15 = (unsigned __int16)__ROR2__(*((_WORD *)v32 + 2), 8) + 40;
  if ( v14 < v15 )
  {
    v29 = -536854236;
    v3 = -1073741789;
    goto LABEL_76;
  }
  if ( v32[6] )
  {
    *(_DWORD *)(v4 + 24) = v15;
    *(_DWORD *)(v4 + 88) += v14 - v15;
    return v3;
  }
  *(_DWORD *)(a1 + 44) = 0;
  if ( v15 != 40 )
  {
    v17 = *(_DWORD *)(v4 + 24) - v15;
    *(_DWORD *)(v4 + 24) = v15;
    *(_DWORD *)(v4 + 88) += v17;
  }
  *(_DWORD *)(a1 + 48) += 40;
  v18 = *(unsigned int *)(a1 + 48);
  if ( (_DWORD)v18 )
  {
    v19 = v18 + *(_DWORD *)(v4 + 16);
    if ( v19 >= *(_DWORD *)(*(_QWORD *)(v4 + 8) + 40LL) )
    {
      NdisAdvanceNetBufferDataStart((PNET_BUFFER)v4, v18, 0, 0LL);
    }
    else
    {
      *(_DWORD *)(v4 + 40) += v18;
      *(_DWORD *)(v4 + 24) -= v18;
      *(_DWORD *)(v4 + 16) = v19;
    }
  }
  v20 = Ipv6pProcessOptions(a1, v18, v13);
  v21 = *(_DWORD *)(a1 + 48);
  v22 = v20;
  v23 = *(_DWORD *)(v4 + 16);
  if ( v23 < v21 )
  {
    NdisRetreatNetBufferDataStart((PNET_BUFFER)v4, v21, 0, NetioAllocateMdl);
  }
  else
  {
    *(_DWORD *)(v4 + 40) -= v21;
    *(_DWORD *)(v4 + 24) += v21;
    *(_DWORD *)(v4 + 16) = v23 - v21;
  }
  *(_DWORD *)(a1 + 48) = 0;
  if ( v22 == 127 )
  {
    if ( v15 != 40 || (*(_BYTE *)(a1 + 177) & 4) != 0 )
      return v3;
    if ( !(unsigned int)IppDiscardReceivedPackets((__int64)&Ipv6Global, 5, a1, 0LL, 0LL, 3, -536854235) )
    {
      LOBYTE(v31) = 4;
      LOBYTE(v30) = 1;
      IppSendErrorList(v30, (unsigned int)&Ipv6Global, a1, v31, 0, 0x4000000, 0);
    }
    goto LABEL_39;
  }
  return 3221226011LL;
}
