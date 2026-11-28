/*
 * XREFs of Ipv4pValidateNetBuffer @ 0x1C007AA10
 * Callers:
 *     <none>
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C0017A00 (NetioAdvanceNetBuffer.c)
 *     NetioRetreatNetBuffer @ 0x1C0017D10 (NetioRetreatNetBuffer.c)
 *     IppDiscardReceivedPackets @ 0x1C0046AD0 (IppDiscardReceivedPackets.c)
 *     tcpxsum @ 0x1C00D4C80 (tcpxsum.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     Ipv4pProcessOptions @ 0x1C01AF564 (Ipv4pProcessOptions.c)
 */

__int64 __fastcall Ipv4pValidateNetBuffer(__int64 a1, _DWORD *a2)
{
  __int64 v2; // r13
  unsigned int v5; // r15d
  __int64 v6; // rbx
  __int64 v7; // rcx
  char *v8; // rax
  int v9; // r12d
  char *v10; // rsi
  int v11; // eax
  int v12; // edx
  unsigned int v13; // ecx
  unsigned int v14; // eax
  unsigned int v15; // r14d
  char v16; // dl
  int v18; // eax
  ULONG v19; // edx
  int v20; // edi
  char v21; // [rsp+70h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  v5 = 0;
  v6 = *(_QWORD *)(v2 + 8);
  if ( *(_DWORD *)(v6 + 24) < 0x14u )
  {
    IppDiscardReceivedPackets((__int64)&Ipv4Global, 5, 0LL, *(_QWORD *)(a1 + 216), v2, 3, -536854266);
    *(_DWORD *)(v2 + 140) = -1073741789;
    return 3221225507LL;
  }
  v7 = *(_QWORD *)(v6 + 8);
  if ( (*(_BYTE *)(v7 + 10) & 5) != 0 )
    v8 = *(char **)(v7 + 24);
  else
    v8 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v7, 0, MmCached, 0LL, 0, 0x40000000u);
  v9 = 5;
  v10 = &v8[*(unsigned int *)(v6 + 16)];
  *(_QWORD *)(a1 + 272) = v10;
  *(_QWORD *)(a1 + 240) = v10 + 16;
  v11 = *((_DWORD *)v10 + 4);
  if ( (v11 & 0xF0) == 0xE0 )
  {
    v12 = 3;
  }
  else if ( v11 == -1 )
  {
    v12 = 4;
  }
  else if ( v11 )
  {
    v12 = 5;
    if ( (_BYTE)v11 != 0 && (v11 & 0xF0) != 240 )
      v12 = 1;
  }
  else
  {
    v12 = 0;
  }
  *(_DWORD *)(a1 + 248) = v12;
  *(_QWORD *)(a1 + 256) = v10 + 12;
  if ( (int)((__int64 (__fastcall *)(char *))off_1C0214A80)(v10 + 12) > 2
    || v10[12] == 127
    && *(char *)(a1 + 178) >= 0
    && ((unsigned int)(TcpipPortTrackerMode - 2) > 1 || **(_DWORD **)(a1 + 192) == 1) )
  {
    v18 = -536854265;
    v9 = 1;
LABEL_29:
    v5 = -1073741285;
LABEL_30:
    *(_DWORD *)(v2 + 140) = v5;
    IppDiscardReceivedPackets((__int64)&Ipv4Global, v9, a1, 0LL, 0LL, 3, v18);
    return v5;
  }
  v13 = (unsigned __int16)__ROR2__(*((_WORD *)v10 + 1), 8);
  if ( v13 < 0x14 || (v14 = *(_DWORD *)(v6 + 24), v13 > v14) )
  {
    v18 = -536854264;
    v5 = -1073741789;
    goto LABEL_30;
  }
  *(_DWORD *)(v6 + 24) = v13;
  *(_DWORD *)(v6 + 88) += v14 - v13;
  v15 = 20;
  v16 = *v10;
  if ( *v10 != 69 )
  {
    if ( (v16 & 0xF0) != 0x40 )
    {
      IppDiscardReceivedPackets((__int64)&Ipv4Global, 6, 0LL, *(_QWORD *)(a1 + 216), v2, 3, -536854263);
      v5 = -1073741285;
      *(_DWORD *)(v2 + 140) = -1073741285;
      return v5;
    }
    v15 = (unsigned __int8)(4 * (v16 & 0xF));
    if ( v15 < 0x14 || v15 > v13 )
    {
      v18 = -536854262;
      v5 = -1073741789;
      goto LABEL_30;
    }
  }
  *(_DWORD *)(v6 + 92) ^= (*(_DWORD *)(v6 + 92) ^ (unsigned __int8)v10[1]) & 3;
  if ( (*a2 & 0x20) == 0 && ((*a2 & 4) != 0 || (unsigned __int16)tcpxsum(0LL, v10, v15) != 0xFFFF) )
  {
    v18 = -536854261;
    v9 = 12;
    goto LABEL_29;
  }
  *a2 &= ~0x20u;
  if ( v15 != 20 )
  {
    v19 = *(_DWORD *)(a1 + 48) + 20;
    v21 = 0;
    *(_DWORD *)(a1 + 48) = v19;
    NetioAdvanceNetBuffer((struct _NET_BUFFER *)v6, v19);
    v20 = Ipv4pProcessOptions(a1, v15 - 20, &v21);
    NetioRetreatNetBuffer((struct _NET_BUFFER *)v6, *(_DWORD *)(a1 + 48), 0);
    *(_DWORD *)(a1 + 48) = 0;
    if ( v20 != 127 )
      return 3221226011LL;
    if ( v21 )
    {
      *((_WORD *)v10 + 5) = 0;
      *((_WORD *)v10 + 5) = ~(unsigned __int16)tcpxsum(0LL, v10, v15);
    }
  }
  return v5;
}
