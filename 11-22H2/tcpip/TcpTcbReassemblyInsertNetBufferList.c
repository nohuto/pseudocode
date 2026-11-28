/*
 * XREFs of TcpTcbReassemblyInsertNetBufferList @ 0x1C002C93C
 * Callers:
 *     TcpTcbReassemblyInsertSegment @ 0x1C002C790 (TcpTcbReassemblyInsertSegment.c)
 * Callees:
 *     TcpTcbSetReassembly @ 0x1C002D5BC (TcpTcbSetReassembly.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0054E9C (PplpLazyInitializeLookasideList.c)
 *     TcpComputeLogarithm @ 0x1C008ADB8 (TcpComputeLogarithm.c)
 *     TcpTcbReassemblyFreeHeader @ 0x1C00BE384 (TcpTcbReassemblyFreeHeader.c)
 *     TcpTcbReassemblyRemoveSackBlock @ 0x1C00BE404 (TcpTcbReassemblyRemoveSackBlock.c)
 *     TcpTcbReassemblyFreeHeaderData @ 0x1C00BE44C (TcpTcbReassemblyFreeHeaderData.c)
 *     TcpTcbReassemblyAllocateHeaderData @ 0x1C00BF200 (TcpTcbReassemblyAllocateHeaderData.c)
 *     TcpTcbReassemblyCheckQuota @ 0x1C00BF41C (TcpTcbReassemblyCheckQuota.c)
 *     TcpTcbReassemblyInsertSackBlock @ 0x1C00BFD0C (TcpTcbReassemblyInsertSackBlock.c)
 *     TcpTcbTotalReassembly @ 0x1C01434A4 (TcpTcbTotalReassembly.c)
 *     McTemplateK0qqqqqq_EtwWriteTransfer @ 0x1C0143C14 (McTemplateK0qqqqqq_EtwWriteTransfer.c)
 */

__int64 __fastcall TcpTcbReassemblyInsertNetBufferList(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        _DWORD *Entry,
        char a7)
{
  unsigned __int64 v9; // r12
  int v10; // r13d
  __int64 Pool3; // r15
  char v12; // cl
  __int64 v13; // r9
  unsigned __int64 v14; // rdx
  unsigned int v15; // ecx
  __int64 v16; // r15
  unsigned int v17; // r13d
  __int64 v18; // rax
  _QWORD *v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rax
  __int64 v24; // rdx
  __int64 v25; // rax
  char *v26; // r13
  _QWORD *v27; // rax
  _QWORD *HeaderData; // rax
  _QWORD *v29; // rcx
  __int64 v30; // r10
  __int64 v31; // rax
  int v32; // ecx
  unsigned __int8 v33; // al
  unsigned int v34; // eax
  __int64 v35; // rdx
  __int64 v36; // [rsp+58h] [rbp-31h] BYREF
  __int64 v37; // [rsp+60h] [rbp-29h]
  __int64 v38; // [rsp+68h] [rbp-21h] BYREF
  _QWORD v39[2]; // [rsp+70h] [rbp-19h] BYREF
  _QWORD v40[9]; // [rsp+80h] [rbp-9h] BYREF
  int v42; // [rsp+E8h] [rbp+5Fh]
  unsigned __int64 v43; // [rsp+F8h] [rbp+6Fh]
  int v44; // [rsp+F8h] [rbp+6Fh]

  v42 = a3;
  v9 = a4;
  v10 = a3;
  Pool3 = 0LL;
  v12 = 0;
  v13 = 48LL;
  if ( a5 && *(_DWORD *)(a5 + 24) + *(_DWORD *)(a5 + 20) == (_DWORD)a3 )
  {
    if ( !(_DWORD)v9 )
    {
LABEL_13:
      v12 = 1;
      *(_BYTE *)(a5 + 16) |= a7;
      goto LABEL_14;
    }
    if ( Entry && (_DWORD)v9 + (_DWORD)a3 == Entry[5] )
    {
      if ( !(unsigned __int8)TcpTcbReassemblyCheckQuota(a1, 0xFFFFFFFFLL, a3, (unsigned int)v9) )
        return 3221225626LL;
      v43 = v9;
      goto LABEL_10;
    }
    v14 = v9;
    v43 = v9;
    if ( v9 + ReassemblySize > ReassemblyLimit )
      goto LABEL_74;
    if ( ReassemblySize >= (unsigned __int64)ReassemblyLimit >> 6 )
      v15 = ReassemblySize < (unsigned __int64)ReassemblyLimit >> 4 ? 24 : 6;
    else
      v15 = 48;
    v16 = *(_QWORD *)(a1 + 944);
    v17 = *(unsigned __int16 *)(v16 + 32);
    if ( v17 > v15 )
    {
      if ( (unsigned __int16)v17 > (unsigned __int8)TcpComputeLogarithm(
                                                      *(unsigned int *)(a1 + 552),
                                                      v9,
                                                      ReassemblySize,
                                                      48LL) )
        goto LABEL_64;
      v14 = v9;
    }
    else if ( *(_DWORD *)(v16 + 28) + 1 <= v15 )
    {
LABEL_10:
      v39[1] = 0LL;
      v36 = 0LL;
      v39[0] = 1LL;
      Pool3 = ExAllocatePool3(64LL, 24LL, 1213358932LL, v39, 1);
      if ( !Pool3 )
        return 3221225495LL;
      v18 = ExAllocatePool3(66LL, v43, 1112695636LL, v39, 1);
      *(_QWORD *)(Pool3 + 16) = v18;
      if ( !v18 )
        goto LABEL_68;
      RtlCopyMdlToBuffer(
        *(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL),
        *(unsigned int *)(*(_QWORD *)(a2 + 8) + 16LL),
        v18,
        v43,
        &v36);
      *(_DWORD *)(Pool3 + 8) = v9;
      *(_QWORD *)Pool3 = 0LL;
      **(_QWORD **)(a5 + 40) = Pool3;
      *(_DWORD *)(a5 + 24) += v9;
      *(_QWORD *)(a5 + 40) = Pool3;
      *(_DWORD *)(*(_QWORD *)(a1 + 944) + 24LL) += v9;
      _InterlockedExchangeAdd64(&ReassemblySize, v43);
      v13 = 48LL;
      v10 = v42;
      ++*(_DWORD *)(*(_QWORD *)(a1 + 944) + 28LL);
      goto LABEL_13;
    }
    if ( *(_DWORD *)(v16 + 24) < 96 * (*(_DWORD *)(v16 + 28) + 2 * v17) + 224 && (int)v9 < 96 )
      goto LABEL_74;
    v43 = v14;
    goto LABEL_10;
  }
LABEL_14:
  if ( !Entry || (_DWORD)v9 + v10 != Entry[5] )
  {
    if ( v12 )
    {
      v19 = *(_QWORD **)(a1 + 944);
      v20 = 0LL;
      v21 = v19[2];
      v22 = v21;
      if ( v21 )
      {
        while ( v22 != a5 )
        {
          v20 = v22;
          v22 = *(_QWORD *)(v22 + 8);
          if ( !v22 )
            goto LABEL_20;
        }
        if ( v20 )
          *(_QWORD *)(v20 + 8) = *(_QWORD *)(a5 + 8);
        else
          v19[2] = *(_QWORD *)(v21 + 8);
      }
LABEL_20:
      if ( *(_DWORD *)(a5 + 24) )
      {
        *(_QWORD *)(a5 + 8) = *(_QWORD *)(*(_QWORD *)(a1 + 944) + 16LL);
        *(_QWORD *)(*(_QWORD *)(a1 + 944) + 16LL) = a5;
      }
      goto LABEL_22;
    }
    if ( ReassemblySize + v9 <= ReassemblyLimit )
    {
      if ( ReassemblySize >= (unsigned __int64)ReassemblyLimit >> 6 )
        v13 = ReassemblySize < (unsigned __int64)ReassemblyLimit >> 4 ? 24 : 6;
      v24 = *(_QWORD *)(a1 + 944);
      v37 = v24;
      v44 = *(unsigned __int16 *)(v24 + 32);
      if ( v44 + 1 <= (unsigned int)v13 )
      {
        if ( *(_DWORD *)(v24 + 28) + 1 <= (unsigned int)v13 )
        {
LABEL_29:
          if ( !(_DWORD)v9 )
          {
LABEL_33:
            v26 = (char *)ReassemblyPool + 128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
            if ( !v26[176] )
              PplpLazyInitializeLookasideList(ReassemblyPool, v26 + 64);
            v27 = ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(v26 + 64));
            v21 = 0LL;
            v19 = v27;
            if ( v27 )
            {
              v27[1] = 0LL;
              *((_DWORD *)v27 + 4) = 0;
              *((_DWORD *)v27 + 7) = 0;
              *((_DWORD *)v27 + 5) = v42;
              *((_BYTE *)v27 + 16) |= a7;
              *((_DWORD *)v27 + 6) = v9;
              v27[4] = Pool3;
              v27[5] = Pool3;
              *v27 = Entry;
              if ( a5 )
                *(_QWORD *)a5 = v27;
              else
                **(_QWORD **)(a1 + 944) = v27;
              *(_DWORD *)(*(_QWORD *)(a1 + 944) + 24LL) += v9;
              _InterlockedExchangeAdd64(&ReassemblySize, v9);
              if ( Pool3 )
                ++*(_DWORD *)(*(_QWORD *)(a1 + 944) + 28LL);
              ++*(_WORD *)(*(_QWORD *)(a1 + 944) + 32LL);
              if ( *((_DWORD *)v27 + 6) )
              {
                v27[1] = *(_QWORD *)(*(_QWORD *)(a1 + 944) + 16LL);
                *(_QWORD *)(*(_QWORD *)(a1 + 944) + 16LL) = v27;
              }
              if ( !Entry )
                *(_QWORD *)(*(_QWORD *)(a1 + 944) + 8LL) = v27;
              goto LABEL_22;
            }
            if ( Pool3 )
              TcpTcbReassemblyFreeHeaderData((PVOID)Pool3);
            return 3221225495LL;
          }
          v40[1] = 0LL;
          v38 = 0LL;
          v40[0] = 1LL;
          Pool3 = ExAllocatePool3(64LL, 24LL, 1213358932LL, v40, 1);
          if ( !Pool3 )
            return 3221225495LL;
          v25 = ExAllocatePool3(66LL, v9, 1112695636LL, v40, 1);
          *(_QWORD *)(Pool3 + 16) = v25;
          if ( v25 )
          {
            RtlCopyMdlToBuffer(
              *(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL),
              *(unsigned int *)(*(_QWORD *)(a2 + 8) + 16LL),
              v25,
              v9,
              &v38);
            *(_DWORD *)(Pool3 + 8) = v9;
            *(_QWORD *)Pool3 = 0LL;
            goto LABEL_33;
          }
LABEL_68:
          ExFreePoolWithTag((PVOID)Pool3, 0x48526354u);
          return 3221225495LL;
        }
        v32 = *(unsigned __int16 *)(v24 + 32);
        goto LABEL_72;
      }
      v33 = TcpComputeLogarithm(*(unsigned int *)(a1 + 552), v24, a3, v13);
      v32 = v44;
      if ( v44 + 1 <= (unsigned int)v33 )
      {
        v24 = v37;
LABEL_72:
        if ( *(_DWORD *)(v24 + 24) >= (unsigned int)(96 * (*(_DWORD *)(v24 + 28) + 2 * v32) + 224) || (int)v9 >= 288 )
          goto LABEL_29;
        goto LABEL_74;
      }
LABEL_64:
      _InterlockedAdd((_DWORD *)&SecurityRod + 1, 1u);
      if ( (byte_1C0221742 & 1) == 0 )
        return 3221225626LL;
LABEL_75:
      McTemplateK0qqqqqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_REASSEMBLY_LIMIT_VIOLATION,
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
        0,
        SBYTE4(SecurityRod),
        0,
        0,
        0,
        0);
      return 3221225626LL;
    }
LABEL_74:
    _InterlockedAdd((_DWORD *)&SecurityRod + 1, 1u);
    if ( (byte_1C0221742 & 1) == 0 )
      return 3221225626LL;
    goto LABEL_75;
  }
  if ( v12 )
  {
    v29 = *(_QWORD **)(a5 + 40);
    *(_QWORD *)a5 = *(_QWORD *)Entry;
    *v29 = *((_QWORD *)Entry + 4);
    *(_QWORD *)(a5 + 40) = *((_QWORD *)Entry + 5);
    *(_DWORD *)(a5 + 24) += Entry[6];
    *(_BYTE *)(a5 + 16) |= *((_BYTE *)Entry + 16);
    TcpTcbReassemblyRemoveSackBlock(a1, a5);
    TcpTcbReassemblyRemoveSackBlock(a1, Entry);
    TcpTcbReassemblyInsertSackBlock(a1);
    v31 = *(_QWORD *)(a1 + 944);
    if ( *(_DWORD **)(v31 + 8) == Entry )
      *(_QWORD *)(v31 + 8) = a5;
    *((_QWORD *)Entry + 5) = v30;
    *((_QWORD *)Entry + 4) = v30;
    TcpTcbReassemblyFreeHeader(Entry);
    --*(_WORD *)(*(_QWORD *)(a1 + 944) + 32LL);
    goto LABEL_22;
  }
  if ( !(unsigned __int8)TcpTcbReassemblyCheckQuota(a1, 0LL, a3, (unsigned int)v9) )
    return 3221225626LL;
  HeaderData = (_QWORD *)TcpTcbReassemblyAllocateHeaderData(a2, (unsigned int)v9);
  if ( !HeaderData )
    return 3221225495LL;
  *HeaderData = *((_QWORD *)Entry + 4);
  Entry[6] += v9;
  *((_QWORD *)Entry + 4) = HeaderData;
  *((_BYTE *)Entry + 16) |= a7;
  Entry[5] = v10;
  *(_DWORD *)(*(_QWORD *)(a1 + 944) + 24LL) += v9;
  _InterlockedExchangeAdd64(&ReassemblySize, v9);
  ++*(_DWORD *)(*(_QWORD *)(a1 + 944) + 28LL);
  TcpTcbReassemblyRemoveSackBlock(a1, Entry);
  TcpTcbReassemblyInsertSackBlock(a1);
LABEL_22:
  LOBYTE(v19) = 1;
  TcpTcbSetReassembly(a1, v19, v21, v13);
  if ( (*(_BYTE *)(a1 + 784) & 0x20) != 0 )
  {
    v34 = TcpTcbTotalReassembly(a1);
    v35 = *(_QWORD *)(*(_QWORD *)(a1 + 936) + 40LL);
    if ( *(_DWORD *)(v35 + 32) < v34 )
      *(_DWORD *)(v35 + 32) = v34;
  }
  return 0LL;
}
