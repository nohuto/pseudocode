/*
 * XREFs of IppIpsL3ForwardNbl @ 0x1C0196828
 * Callers:
 *     IppIpsL3ForwardPackets @ 0x1C0196C18 (IppIpsL3ForwardPackets.c)
 * Callees:
 *     IppFragmentPackets @ 0x1C003FE70 (IppFragmentPackets.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     NET_BUFFER_LIST_IS_TCP_RSC_SET @ 0x1C00D33B8 (NET_BUFFER_LIST_IS_TCP_RSC_SET.c)
 *     NET_BUFFER_LIST_IS_URO_SET @ 0x1C00D34C8 (NET_BUFFER_LIST_IS_URO_SET.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     IppLogPacketDiscard @ 0x1C018FD34 (IppLogPacketDiscard.c)
 *     IppSegmentRscForwardNbl @ 0x1C0190A4C (IppSegmentRscForwardNbl.c)
 *     IppSegmentUroForwardNbl @ 0x1C0190E44 (IppSegmentUroForwardNbl.c)
 */

void __fastcall IppIpsL3ForwardNbl(__int64 a1, char a2, __int64 a3)
{
  __int64 *v3; // rax
  __int64 v5; // r13
  __int64 v7; // rsi
  __int64 v8; // rdi
  __int64 v9; // rbx
  __int64 v10; // r14
  __int64 v11; // rcx
  PVOID v12; // rax
  __int64 v13; // rdx
  unsigned __int8 v14; // al
  __int128 *v15; // r9
  __int128 *v16; // r8
  int v17; // edx
  __int64 v18; // rdx
  unsigned __int8 v19; // si
  __int16 v20; // cx
  unsigned int v21; // ecx
  __int64 v22; // r8
  PVOID v23; // rax
  unsigned __int8 v24; // al
  __int128 *v25; // r10
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // rdx
  __int64 v29; // rax
  unsigned __int16 v30; // dx
  unsigned int v31; // eax
  unsigned int v32; // ecx
  __int64 v33; // rsi
  __int64 v34; // rcx
  PVOID v35; // rdx
  __int64 v36; // rax
  PVOID v37; // rdx
  int v38; // eax
  __int64 v40[42]; // [rsp+70h] [rbp-90h] BYREF

  v3 = *(__int64 **)(a3 + 8);
  v5 = *(_QWORD *)(a3 + 16);
  v7 = *(_QWORD *)(a1 + 8);
  v8 = a1;
  v9 = *v3;
  v10 = *(_QWORD *)(*v3 + 40);
  memset(v40, 0, 0x148uLL);
  BYTE1(v40[22]) |= 0x20u;
  v40[24] = v9;
  v40[26] = a3;
  v40[27] = v5;
  *(_QWORD *)(v8 + 144) = 0LL;
  v11 = *(_QWORD *)(v7 + 8);
  if ( (int *)v10 == &Ipv4Global )
  {
    if ( (*(_BYTE *)(v11 + 10) & 5) != 0 )
      v12 = *(PVOID *)(v11 + 24);
    else
      v12 = MmMapLockedPagesSpecifyCache((PMDL)v11, 0, MmCached, 0LL, 0, 0x40000000u);
    v13 = (__int64)v12 + *(unsigned int *)(v7 + 16);
    v14 = *(_BYTE *)(v13 + 8);
    if ( v14 <= 1u )
    {
      v15 = (__int128 *)(v13 + 16);
      v16 = (__int128 *)(v13 + 12);
      v17 = *(unsigned __int8 *)(v13 + 9);
LABEL_7:
      IppLogPacketDiscard(*(_WORD *)(v10 + 28), v17, v16, v15, 128, 1, 0, v8, *(_DWORD **)(v5 + 8), 3, -536854194);
      *(_DWORD *)(v8 + 140) = -1073700846;
LABEL_8:
      LOBYTE(v18) = 1;
      NetioDereferenceNetBufferList(v8, v18);
      return;
    }
    *(_BYTE *)(v13 + 8) = v14 - 1;
    *(_DWORD *)(v8 + 144) = *(_DWORD *)(v8 + 144) & 0xFFFFFFFE | (a2 == 0);
    v19 = *(_BYTE *)(v13 + 9);
    if ( a2 )
      v20 = *(_WORD *)(v13 + 10) + 1 + (((unsigned int)*(unsigned __int16 *)(v13 + 10) + 1) >> 16);
    else
      v20 = 0;
    *(_WORD *)(v13 + 10) = v20;
    v21 = *(_DWORD *)(v8 + 144);
    v22 = v13 + 16;
    v40[32] = v13 + 12;
  }
  else
  {
    if ( (*(_BYTE *)(v11 + 10) & 5) != 0 )
      v23 = *(PVOID *)(v11 + 24);
    else
      v23 = MmMapLockedPagesSpecifyCache((PMDL)v11, 0, MmCached, 0LL, 0, 0x40000000u);
    v13 = (__int64)v23 + *(unsigned int *)(v7 + 16);
    v24 = *(_BYTE *)(v13 + 7);
    v22 = v13 + 24;
    v25 = (__int128 *)(v13 + 8);
    if ( v24 <= 1u )
    {
      v17 = *(unsigned __int8 *)(v13 + 6);
      v15 = (__int128 *)v22;
      v16 = v25;
      goto LABEL_7;
    }
    *(_BYTE *)(v13 + 7) = v24 - 1;
    v21 = *(_DWORD *)(v8 + 144) & 0xFFFFFFFD | (a2 == 0 ? 2 : 0);
    *(_DWORD *)(v8 + 144) = v21;
    v19 = *(_BYTE *)(v13 + 6);
    v40[32] = v13 + 8;
  }
  v40[30] = v22;
  v40[34] = v13;
  *(_DWORD *)(v8 + 144) = v21 & 0xFFFFFFEF | (a2 == 0 ? 0x10 : 0);
  if ( NET_BUFFER_LIST_IS_TCP_RSC_SET(v8) || NET_BUFFER_LIST_IS_URO_SET(v26) )
  {
    v28 = *(_QWORD *)(a3 + 8);
    if ( v19 == 6 )
      v29 = IppSegmentRscForwardNbl(v8, v28, *(_DWORD *)(v5 + 84));
    else
      v29 = IppSegmentUroForwardNbl(v8, v28);
    if ( !v29 )
    {
      v30 = *(_WORD *)(v8 + 280);
      v31 = 1;
      v32 = *(unsigned __int16 *)(v8 + 320);
      if ( v30 > 1u )
        v31 = *(unsigned __int16 *)(v8 + 280);
      if ( v32 <= v31 )
      {
        v32 = 1;
        if ( v30 > 1u )
          v32 = *(unsigned __int16 *)(v8 + 280);
      }
      IppLogPacketDiscard(
        *(_WORD *)(v10 + 28),
        v19,
        (__int128 *)v40[32],
        (__int128 *)v40[30],
        278,
        v32,
        0,
        v8,
        *(_DWORD **)(v5 + 8),
        3,
        -536854194);
      *(_DWORD *)(v8 + 140) = -1073741670;
      goto LABEL_8;
    }
    if ( v29 == v8 )
    {
      v27 = v40[30];
    }
    else
    {
      v33 = *(_QWORD *)(v29 + 8);
      v8 = v29;
      *(_DWORD *)(v33 + 92) |= 0x40u;
      v34 = *(_QWORD *)(v33 + 8);
      if ( (int *)v10 == &Ipv4Global )
      {
        if ( (*(_BYTE *)(v34 + 10) & 5) != 0 )
          v35 = *(PVOID *)(v34 + 24);
        else
          v35 = MmMapLockedPagesSpecifyCache((PMDL)v34, 0, MmCached, 0LL, 0, 0x40000000u);
        v40[34] = (__int64)v35 + *(unsigned int *)(v33 + 16);
        v27 = v40[34] + 16;
        v36 = v40[34] + 12;
      }
      else
      {
        if ( (*(_BYTE *)(v34 + 10) & 5) != 0 )
          v37 = *(PVOID *)(v34 + 24);
        else
          v37 = MmMapLockedPagesSpecifyCache((PMDL)v34, 0, MmCached, 0LL, 0, 0x40000000u);
        v40[34] = (__int64)v37 + *(unsigned int *)(v33 + 16);
        v27 = v40[34] + 24;
        v36 = v40[34] + 8;
      }
      v40[30] = v27;
      v40[32] = v36;
    }
  }
  v38 = (*(__int64 (__fastcall **)(__int64))(v10 + 176))(v27);
  v40[1] = v8;
  LODWORD(v40[31]) = v38;
  IppFragmentPackets(v10, v40);
}
