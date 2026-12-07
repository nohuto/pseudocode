/*
 * XREFs of IppIpsL3ForwardNbl
 * Callers:
 *     IppIpsL3ForwardPackets
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     IppFragmentPackets
 *     IppLogPacketDiscard
 *     IppSegmentRscForwardNbl
 *     IppSegmentUroForwardNbl
 *     memset
 *     NET_BUFFER_LIST_IS_TCP_RSC_SET
 *     NET_BUFFER_LIST_IS_URO_SET
 */

void __fastcall IppIpsL3ForwardNbl(NET_BUFFER_LIST *Nbl, char a2, __int64 a3)
{
  __int64 *v3; // rax
  __int64 v5; // r13
  NET_BUFFER *FirstNetBuffer; // rsi
  NET_BUFFER_LIST *v8; // rdi
  __int64 v9; // rbx
  __int64 v10; // r14
  MDL *CurrentMdl; // rcx
  char *MappedSystemVa; // rax
  char *v13; // rdx
  char v14; // al
  unsigned int *v15; // r9
  unsigned int *v16; // r8
  int v17; // edx
  __int64 v18; // rdx
  unsigned __int8 v19; // si
  __int16 v20; // cx
  unsigned int v21; // ecx
  unsigned int *v22; // r8
  char *v23; // rax
  char v24; // al
  unsigned int *v25; // r10
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // rdx
  _NET_BUFFER_LIST *v29; // rax
  unsigned __int16 v30; // dx
  unsigned int v31; // eax
  unsigned int v32; // ecx
  NET_BUFFER *v33; // rsi
  MDL *v34; // rcx
  char *v35; // rdx
  __int64 v36; // rax
  char *v37; // rdx
  int v38; // eax
  _QWORD v40[42]; // [rsp+70h] [rbp-90h] BYREF

  v3 = *(__int64 **)(a3 + 8);
  v5 = *(_QWORD *)(a3 + 16);
  FirstNetBuffer = Nbl->FirstNetBuffer;
  v8 = Nbl;
  v9 = *v3;
  v10 = *(_QWORD *)(*v3 + 40);
  memset(v40, 0, 0x148uLL);
  BYTE1(v40[22]) |= 0x20u;
  v40[24] = v9;
  v40[26] = a3;
  v40[27] = v5;
  v8->NetBufferListInfo[0] = 0LL;
  CurrentMdl = FirstNetBuffer->CurrentMdl;
  if ( (int *)v10 == &Ipv4Global )
  {
    if ( (CurrentMdl->MdlFlags & 5) != 0 )
    {
      MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
    }
    else
    {
      MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
    }
    v13 = &MappedSystemVa[FirstNetBuffer->CurrentMdlOffset];
    v14 = v13[8];
    if ( (unsigned __int8)v14 <= 1u )
    {
      v15 = (unsigned int *)(v13 + 16);
      v16 = (unsigned int *)(v13 + 12);
      v17 = (unsigned __int8)v13[9];
LABEL_7:
      IppLogPacketDiscard(
        *(_WORD *)(v10 + 28),
        v17,
        v16,
        v15,
        128,
        1,
        0,
        (__int64)v8,
        *(_DWORD **)(v5 + 8),
        3,
        -536854194);
      v8->Status = -1073700846;
LABEL_8:
      LOBYTE(v18) = 1;
      NetioDereferenceNetBufferList((__int64)v8, v18);
      return;
    }
    v13[8] = v14 - 1;
    LODWORD(v8->NetBufferListInfo[0]) = (__int64)v8->NetBufferListInfo[0] & 0xFFFFFFFE | (a2 == 0);
    v19 = v13[9];
    if ( a2 )
    {
      v20 = *((_WORD *)v13 + 5) + 1 + (((unsigned int)*((unsigned __int16 *)v13 + 5) + 1) >> 16);
    }
    else
    {
      v20 = 0;
    }
    *((_WORD *)v13 + 5) = v20;
    v21 = (unsigned int)v8->NetBufferListInfo[0];
    v22 = (unsigned int *)(v13 + 16);
    v40[32] = v13 + 12;
  }
  else
  {
    if ( (CurrentMdl->MdlFlags & 5) != 0 )
    {
      v23 = (char *)CurrentMdl->MappedSystemVa;
    }
    else
    {
      v23 = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
    }
    v13 = &v23[FirstNetBuffer->CurrentMdlOffset];
    v24 = v13[7];
    v22 = (unsigned int *)(v13 + 24);
    v25 = (unsigned int *)(v13 + 8);
    if ( (unsigned __int8)v24 <= 1u )
    {
      v17 = (unsigned __int8)v13[6];
      v15 = v22;
      v16 = v25;
      goto LABEL_7;
    }
    v13[7] = v24 - 1;
    v21 = (__int64)v8->NetBufferListInfo[0] & 0xFFFFFFFD | (a2 == 0 ? 2 : 0);
    LODWORD(v8->NetBufferListInfo[0]) = v21;
    v19 = v13[6];
    v40[32] = v13 + 8;
  }
  v40[30] = v22;
  v40[34] = v13;
  LODWORD(v8->NetBufferListInfo[0]) = v21 & 0xFFFFFFEF | (a2 == 0 ? 0x10 : 0);
  if ( NET_BUFFER_LIST_IS_TCP_RSC_SET(v8) || NET_BUFFER_LIST_IS_URO_SET(v26) )
  {
    v28 = *(_QWORD *)(a3 + 8);
    if ( v19 == 6 )
    {
      v29 = IppSegmentRscForwardNbl((__int64)v8, v28, *(_DWORD *)(v5 + 84));
    }
    else
    {
      v29 = IppSegmentUroForwardNbl((__int64)v8, v28);
    }
    if ( !v29 )
    {
      v30 = (unsigned __int16)v8->NetBufferListInfo[17];
      v31 = 1;
      v32 = LOWORD(v8->NetBufferListInfo[22]);
      if ( v30 > 1u )
      {
        v31 = LOWORD(v8->NetBufferListInfo[17]);
      }
      if ( v32 <= v31 )
      {
        v32 = 1;
        if ( v30 > 1u )
        {
          v32 = LOWORD(v8->NetBufferListInfo[17]);
        }
      }
      IppLogPacketDiscard(
        *(_WORD *)(v10 + 28),
        v19,
        (unsigned int *)v40[32],
        (unsigned int *)v40[30],
        278,
        v32,
        0,
        (__int64)v8,
        *(_DWORD **)(v5 + 8),
        3,
        -536854194);
      v8->Status = -1073741670;
      goto LABEL_8;
    }
    if ( v29 == v8 )
    {
      v27 = v40[30];
    }
    else
    {
      v33 = v29->FirstNetBuffer;
      v8 = v29;
      HIDWORD(v33->ProtocolReserved[1]) |= 0x40u;
      v34 = v33->CurrentMdl;
      if ( (int *)v10 == &Ipv4Global )
      {
        if ( (v34->MdlFlags & 5) != 0 )
        {
          v35 = (char *)v34->MappedSystemVa;
        }
        else
        {
          v35 = (char *)MmMapLockedPagesSpecifyCache(v34, 0, MmCached, 0LL, 0, 0x40000000u);
        }
        v40[34] = &v35[v33->CurrentMdlOffset];
        v27 = v40[34] + 16LL;
        v36 = v40[34] + 12LL;
      }
      else
      {
        if ( (v34->MdlFlags & 5) != 0 )
        {
          v37 = (char *)v34->MappedSystemVa;
        }
        else
        {
          v37 = (char *)MmMapLockedPagesSpecifyCache(v34, 0, MmCached, 0LL, 0, 0x40000000u);
        }
        v40[34] = &v37[v33->CurrentMdlOffset];
        v27 = v40[34] + 24LL;
        v36 = v40[34] + 8LL;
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
