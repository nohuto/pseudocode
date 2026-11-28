/*
 * XREFs of IppIpsL3ForwardNbl @ 0x1C018920C
 * Callers:
 *     IppIpsL3ForwardPackets @ 0x1C018963C (IppIpsL3ForwardPackets.c)
 * Callees:
 *     IppFragmentPackets @ 0x1C0034300 (IppFragmentPackets.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     NET_BUFFER_LIST_IS_TCP_RSC_SET @ 0x1C00C8420 (NET_BUFFER_LIST_IS_TCP_RSC_SET.c)
 *     NET_BUFFER_LIST_IS_URO_SET @ 0x1C00C8544 (NET_BUFFER_LIST_IS_URO_SET.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     IppLogPacketDiscard @ 0x1C0182134 (IppLogPacketDiscard.c)
 *     IppSegmentRscForwardNbl @ 0x1C0182CCC (IppSegmentRscForwardNbl.c)
 *     IppSegmentUroForwardNbl @ 0x1C01830C4 (IppSegmentUroForwardNbl.c)
 */

void __fastcall IppIpsL3ForwardNbl(__int64 a1, char a2, __int64 a3)
{
  __int64 v4; // r13
  __int64 v6; // rdi
  __int64 *v7; // rax
  __int64 v8; // rbx
  __int64 v9; // r14
  __int64 v10; // r11
  __int64 v11; // rcx
  char *v12; // rax
  char *v13; // rdx
  char v14; // al
  __int64 v15; // rdx
  unsigned __int8 v16; // r13
  __int16 v17; // cx
  unsigned int v18; // ecx
  IN6_ADDR *v19; // r8
  char *v20; // rax
  char v21; // al
  __int64 v22; // rcx
  __int64 v23; // r11
  __int64 v24; // r8
  __int64 v25; // rdx
  __int64 v26; // rax
  __int64 v27; // rax
  unsigned int v28; // edx
  unsigned int v29; // ecx
  __int64 v30; // rsi
  __int64 v31; // rcx
  char *v32; // rdx
  __int64 v33; // rax
  char *v34; // rdx
  int v35; // eax
  __int64 v36; // [rsp+60h] [rbp-A0h]
  _QWORD v37[42]; // [rsp+70h] [rbp-90h] BYREF

  v4 = *(_QWORD *)(a1 + 8);
  v36 = *(_QWORD *)(a3 + 16);
  v6 = a1;
  v7 = *(__int64 **)(a3 + 8);
  v8 = *v7;
  v9 = *(_QWORD *)(*v7 + 40);
  memset(v37, 0, 0x148uLL);
  BYTE1(v37[22]) |= 0x20u;
  v10 = v36;
  v37[24] = v8;
  v37[27] = v36;
  v37[26] = a3;
  *(_QWORD *)(v6 + 144) = 0LL;
  v11 = *(_QWORD *)(v4 + 8);
  if ( (int *)v9 == &Ipv4Global )
  {
    if ( (*(_BYTE *)(v11 + 10) & 5) != 0 )
    {
      v12 = *(char **)(v11 + 24);
    }
    else
    {
      v12 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v11, 0, MmCached, 0LL, 0, 0x40000000u);
      v10 = v36;
    }
    v13 = &v12[*(unsigned int *)(v4 + 16)];
    v14 = v13[8];
    if ( (unsigned __int8)v14 <= 1u )
    {
      IppLogPacketDiscard(
        *(_WORD *)(v9 + 28),
        (unsigned __int8)v13[9],
        (IN6_ADDR *)(v13 + 12),
        (IN6_ADDR *)v13 + 1,
        128,
        1,
        0,
        v6,
        *(_DWORD **)(v10 + 8),
        3,
        -536854194);
LABEL_7:
      *(_DWORD *)(v6 + 140) = -1073700846;
LABEL_8:
      LOBYTE(v15) = 1;
      NetioDereferenceNetBufferList(v6, v15);
      return;
    }
    v13[8] = v14 - 1;
    *(_DWORD *)(v6 + 144) = *(_DWORD *)(v6 + 144) & 0xFFFFFFFE | (a2 == 0);
    v16 = v13[9];
    if ( a2 )
      v17 = *((_WORD *)v13 + 5) + 1 + (((unsigned int)*((unsigned __int16 *)v13 + 5) + 1) >> 16);
    else
      v17 = 0;
    *((_WORD *)v13 + 5) = v17;
    v18 = *(_DWORD *)(v6 + 144);
    v19 = (IN6_ADDR *)(v13 + 16);
    v37[32] = v13 + 12;
  }
  else
  {
    if ( (*(_BYTE *)(v11 + 10) & 5) != 0 )
    {
      v20 = *(char **)(v11 + 24);
    }
    else
    {
      v20 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v11, 0, MmCached, 0LL, 0, 0x40000000u);
      v10 = v36;
    }
    v13 = &v20[*(unsigned int *)(v4 + 16)];
    v21 = v13[7];
    v19 = (IN6_ADDR *)(v13 + 24);
    if ( (unsigned __int8)v21 <= 1u )
    {
      IppLogPacketDiscard(
        *(_WORD *)(v9 + 28),
        (unsigned __int8)v13[6],
        (IN6_ADDR *)(v13 + 8),
        v19,
        128,
        1,
        0,
        v6,
        *(_DWORD **)(v10 + 8),
        3,
        -536854194);
      goto LABEL_7;
    }
    v13[7] = v21 - 1;
    v18 = *(_DWORD *)(v6 + 144) & 0xFFFFFFFD | (a2 == 0 ? 2 : 0);
    *(_DWORD *)(v6 + 144) = v18;
    v16 = v13[6];
    v37[32] = v13 + 8;
  }
  v37[30] = v19;
  v37[34] = v13;
  *(_DWORD *)(v6 + 144) = v18 & 0xFFFFFFEF | (a2 == 0 ? 0x10 : 0);
  if ( NET_BUFFER_LIST_IS_TCP_RSC_SET(v6) || NET_BUFFER_LIST_IS_URO_SET(v22) )
  {
    v25 = *(_QWORD *)(a3 + 8);
    if ( v16 == 6 )
      v26 = IppSegmentRscForwardNbl(v6, v25, *(_DWORD *)(v23 + 84));
    else
      v26 = IppSegmentUroForwardNbl(v6, v25);
    if ( !v26 )
    {
      v27 = *(unsigned __int16 *)(v6 + 280);
      v28 = *(unsigned __int16 *)(v6 + 280);
      if ( (unsigned __int16)v27 <= 1u )
        v28 = 1;
      v29 = *(unsigned __int16 *)(v6 + 320);
      if ( v29 <= v28 )
      {
        v29 = *(unsigned __int16 *)(v6 + 280);
        if ( (unsigned __int16)v27 <= 1u )
          v29 = 1;
      }
      IppLogPacketDiscard(
        *(_WORD *)(v9 + 28),
        v16,
        (IN6_ADDR *)v37[32],
        (IN6_ADDR *)v37[30],
        278,
        v29,
        0,
        v6,
        *(_DWORD **)(v36 + 8),
        3,
        -536854194);
      *(_DWORD *)(v6 + 140) = -1073741670;
      goto LABEL_8;
    }
    if ( v26 == v6 )
    {
      v24 = v37[30];
    }
    else
    {
      v30 = *(_QWORD *)(v26 + 8);
      v6 = v26;
      *(_DWORD *)(v30 + 92) |= 0x40u;
      v31 = *(_QWORD *)(v30 + 8);
      if ( (int *)v9 == &Ipv4Global )
      {
        if ( (*(_BYTE *)(v31 + 10) & 5) != 0 )
          v32 = *(char **)(v31 + 24);
        else
          v32 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v31, 0, MmCached, 0LL, 0, 0x40000000u);
        v37[34] = &v32[*(unsigned int *)(v30 + 16)];
        v24 = v37[34] + 16LL;
        v33 = v37[34] + 12LL;
      }
      else
      {
        if ( (*(_BYTE *)(v31 + 10) & 5) != 0 )
          v34 = *(char **)(v31 + 24);
        else
          v34 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v31, 0, MmCached, 0LL, 0, 0x40000000u);
        v37[34] = &v34[*(unsigned int *)(v30 + 16)];
        v24 = v37[34] + 24LL;
        v33 = v37[34] + 8LL;
      }
      v37[30] = v24;
      v37[32] = v33;
    }
  }
  v35 = (*(__int64 (__fastcall **)(__int64))(v9 + 176))(v24);
  v37[1] = v6;
  LODWORD(v37[31]) = v35;
  IppFragmentPackets(v9, v37);
}
