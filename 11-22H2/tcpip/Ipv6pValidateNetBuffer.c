/*
 * XREFs of Ipv6pValidateNetBuffer @ 0x1C007D390
 * Callers:
 *     <none>
 * Callees:
 *     IppDiscardReceivedPackets @ 0x1C0046600 (IppDiscardReceivedPackets.c)
 *     Ipv4AddressType @ 0x1C007A010 (Ipv4AddressType.c)
 *     Ipv6pProcessOptions @ 0x1C007D5D4 (Ipv6pProcessOptions.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     IppSendErrorList @ 0x1C0190850 (IppSendErrorList.c)
 */

__int64 __fastcall Ipv6pValidateNetBuffer(__int64 a1)
{
  __int64 v1; // r13
  unsigned int v2; // r15d
  __int64 v4; // rbx
  __int64 v5; // rcx
  char *v6; // rax
  char *v7; // rdi
  int v8; // r12d
  __int16 *v9; // r14
  int v10; // ecx
  unsigned int v11; // eax
  unsigned int v12; // ebp
  __int16 v14; // ax
  __int16 v15; // cx
  const UCHAR *v16; // rcx
  unsigned int v17; // eax
  int v18; // edx
  bool v19; // zf
  ULONG v20; // edx
  ULONG v21; // ecx
  int v22; // eax
  ULONG v23; // edx
  int v24; // edi
  unsigned int v25; // ecx
  NL_ADDRESS_TYPE v26; // eax
  int v27; // eax
  int v28; // ecx
  int v29; // r9d

  v1 = *(_QWORD *)(a1 + 8);
  v2 = 0;
  v4 = *(_QWORD *)(v1 + 8);
  if ( *(_DWORD *)(v4 + 24) < 0x28u )
  {
    IppDiscardReceivedPackets((__int64)&Ipv6Global, 5, 0LL, *(_QWORD *)(a1 + 216), v1, 3, -536854240);
    *(_DWORD *)(v1 + 140) = -1073741789;
    return 3221225507LL;
  }
  v5 = *(_QWORD *)(v4 + 8);
  if ( (*(_BYTE *)(v5 + 10) & 5) != 0 )
    v6 = *(char **)(v5 + 24);
  else
    v6 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v5, 0, MmCached, 0LL, 0, 0x40000000u);
  v7 = &v6[*(unsigned int *)(v4 + 16)];
  if ( (*v7 & 0xF0) != 0x60 )
  {
    IppDiscardReceivedPackets((__int64)&Ipv6Global, 6, 0LL, *(_QWORD *)(a1 + 216), v1, 3, -536854239);
    *(_DWORD *)(v1 + 140) = -1073741285;
    return 3221226011LL;
  }
  v8 = 5;
  *(_DWORD *)(v4 + 92) ^= (*(_DWORD *)(v4 + 92) ^ (*(_DWORD *)v7 >> 12)) & 3;
  v9 = (__int16 *)(v7 + 24);
  *(_QWORD *)(a1 + 272) = v7;
  *(_QWORD *)(a1 + 240) = v7 + 24;
  if ( v7[24] == -1 )
  {
    v10 = 3;
    goto LABEL_7;
  }
  v14 = *v9;
  if ( *v9
    || *((_WORD *)v7 + 13)
    || *((_WORD *)v7 + 14)
    || *((_WORD *)v7 + 15)
    || *((_WORD *)v7 + 16)
    || *((_WORD *)v7 + 17)
    || *((_WORD *)v7 + 18)
    || *((_WORD *)v7 + 19) )
  {
    v15 = *((_WORD *)v7 + 16);
    if ( (v15 & 0xFFFD) == 0 && *((_WORD *)v7 + 17) == 0xFE5E )
      goto LABEL_64;
    if ( !v14 && !*((_WORD *)v7 + 13) && !*((_WORD *)v7 + 14) && !*((_WORD *)v7 + 15) )
    {
      if ( v15 )
      {
        if ( v15 == -1 && !*((_WORD *)v7 + 17) )
          goto LABEL_64;
      }
      else if ( *((_WORD *)v7 + 17) )
      {
        if ( *((_WORD *)v7 + 17) == 0xFFFF )
        {
LABEL_64:
          v16 = (const UCHAR *)(v7 + 36);
          goto LABEL_65;
        }
      }
      else if ( *((_WORD *)v7 + 18) || v7[38] || (unsigned __int8)v7[39] > 1u )
      {
        goto LABEL_64;
      }
    }
    v16 = (const UCHAR *)(v7 + 26);
    if ( v14 != in6addr_6to4prefix.u.Word[0] )
    {
      v10 = 1;
      goto LABEL_7;
    }
LABEL_65:
    v26 = Ipv4AddressType(v16);
    v10 = 1;
    if ( v26 != NlatUnicast )
      v10 = 5;
    goto LABEL_7;
  }
  v10 = 0;
LABEL_7:
  *(_DWORD *)(a1 + 248) = v10;
  *(_QWORD *)(a1 + 256) = v7 + 8;
  if ( (int)((__int64 (__fastcall *)(char *))off_1C020E0B0)(v7 + 8) > 2
    || !*((_WORD *)v7 + 4)
    && !*((_WORD *)v7 + 5)
    && !*((_WORD *)v7 + 6)
    && !*((_WORD *)v7 + 7)
    && !*((_WORD *)v7 + 8)
    && !*((_WORD *)v7 + 9)
    && !*((_WORD *)v7 + 10)
    && *((_WORD *)v7 + 11) == 256
    && *(char *)(a1 + 178) >= 0
    && ((unsigned int)(TcpipPortTrackerMode - 2) > 1 || **(_DWORD **)(a1 + 192) == 1) )
  {
    v27 = -536854238;
    v8 = 1;
LABEL_72:
    v2 = -1073741285;
LABEL_73:
    *(_DWORD *)(v1 + 140) = v2;
    IppDiscardReceivedPackets((__int64)&Ipv6Global, v8, a1, 0LL, 0LL, 3, v27);
    return v2;
  }
  if ( *(_DWORD *)(a1 + 248) == 3 && (v7[25] & 0xFu) < 2 )
  {
    v27 = -536854237;
    v8 = 8;
    goto LABEL_72;
  }
  v11 = *(_DWORD *)(v4 + 24);
  v12 = (unsigned __int16)__ROR2__(*((_WORD *)v7 + 2), 8) + 40;
  if ( v11 < v12 )
  {
    v27 = -536854236;
    v2 = -1073741789;
    goto LABEL_73;
  }
  if ( v7[6] )
  {
    *(_DWORD *)(v4 + 24) = v12;
    *(_DWORD *)(v4 + 88) += v11 - v12;
    return v2;
  }
  *(_DWORD *)(a1 + 44) = 0;
  if ( v12 != 40 )
  {
    v17 = *(_DWORD *)(v4 + 24) - v12;
    *(_DWORD *)(v4 + 24) = v12;
    *(_DWORD *)(v4 + 88) += v17;
  }
  v18 = *(_DWORD *)(a1 + 48);
  v19 = v18 == -40;
  v20 = v18 + 40;
  *(_DWORD *)(a1 + 48) = v20;
  if ( !v19 )
  {
    v21 = v20 + *(_DWORD *)(v4 + 16);
    if ( v21 >= *(_DWORD *)(*(_QWORD *)(v4 + 8) + 40LL) )
    {
      NdisAdvanceNetBufferDataStart((PNET_BUFFER)v4, v20, 0, 0LL);
    }
    else
    {
      *(_DWORD *)(v4 + 40) += v20;
      *(_DWORD *)(v4 + 24) -= v20;
      *(_DWORD *)(v4 + 16) = v21;
    }
  }
  v22 = Ipv6pProcessOptions(a1);
  v23 = *(_DWORD *)(a1 + 48);
  v24 = v22;
  v25 = *(_DWORD *)(v4 + 16);
  if ( v25 < v23 )
  {
    NdisRetreatNetBufferDataStart((PNET_BUFFER)v4, v23, 0, NetioAllocateMdl);
  }
  else
  {
    *(_DWORD *)(v4 + 40) -= v23;
    *(_DWORD *)(v4 + 24) += v23;
    *(_DWORD *)(v4 + 16) = v25 - v23;
  }
  *(_DWORD *)(a1 + 48) = 0;
  if ( v24 == 127 )
  {
    if ( v12 == 40 && (*(_BYTE *)(a1 + 177) & 4) == 0 )
    {
      if ( !(unsigned int)IppDiscardReceivedPackets((__int64)&Ipv6Global, 5, a1, 0LL, 0LL, 3, -536854235) )
      {
        LOBYTE(v29) = 4;
        LOBYTE(v28) = 1;
        IppSendErrorList(v28, (unsigned int)&Ipv6Global, a1, v29, 0, 0x4000000);
      }
      v2 = -1073741789;
      *(_DWORD *)(v1 + 140) = -1073741789;
    }
    return v2;
  }
  return 3221226011LL;
}
