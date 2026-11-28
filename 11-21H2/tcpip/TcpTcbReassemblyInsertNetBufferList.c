/*
 * XREFs of TcpTcbReassemblyInsertNetBufferList @ 0x1C0073500
 * Callers:
 *     TcpTcbReassemblyInsertSegment @ 0x1C0073B4C (TcpTcbReassemblyInsertSegment.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C001CBF0 (PplpLazyInitializeLookasideList.c)
 *     TcpTcbSetReassembly @ 0x1C00743E4 (TcpTcbSetReassembly.c)
 *     TcpTcbReassemblyFreeHeader @ 0x1C00B1D1C (TcpTcbReassemblyFreeHeader.c)
 *     TcpTcbReassemblyFreeHeaderData @ 0x1C00B1DCC (TcpTcbReassemblyFreeHeaderData.c)
 *     TcpTcbReassemblyRemoveSackBlock @ 0x1C00B1E14 (TcpTcbReassemblyRemoveSackBlock.c)
 *     TcpComputeLogarithm @ 0x1C00B28D4 (TcpComputeLogarithm.c)
 *     TcpTcbReassemblyCheckQuota @ 0x1C00B33D4 (TcpTcbReassemblyCheckQuota.c)
 *     TcpTcbReassemblyInsertSackBlock @ 0x1C00B43D8 (TcpTcbReassemblyInsertSackBlock.c)
 *     TcpTcbReassemblyAllocateHeaderData @ 0x1C00B5100 (TcpTcbReassemblyAllocateHeaderData.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0qqqqqq_EtwWriteTransfer @ 0x1C012E63C (McTemplateK0qqqqqq_EtwWriteTransfer.c)
 *     TcpTcbTotalReassembly @ 0x1C0131A34 (TcpTcbTotalReassembly.c)
 */

__int64 __fastcall TcpTcbReassemblyInsertNetBufferList(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        PSLIST_ENTRY ListEntry,
        char a7)
{
  unsigned __int64 v9; // r12
  int v10; // r13d
  __int64 Pool3; // r15
  char v12; // cl
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rax
  unsigned __int64 v16; // rdx
  char *v17; // r13
  PSLIST_ENTRY v18; // rdx
  __int64 v19; // rdx
  __int64 (__fastcall *v20)(__int64, __int64, __int64, char *); // rax
  __int64 v21; // r8
  __int64 v22; // rcx
  unsigned int v24; // ecx
  __int64 v25; // r15
  unsigned int v26; // r13d
  __int64 v27; // rax
  _SLIST_ENTRY *v28; // rcx
  _SLIST_ENTRY *Next; // r8
  _SLIST_ENTRY *v30; // rax
  unsigned __int8 v31; // al
  int v32; // ecx
  _SLIST_ENTRY **v33; // rcx
  _SLIST_ENTRY *v34; // r10
  __int64 v35; // rax
  _SLIST_ENTRY *HeaderData; // rax
  unsigned int v37; // eax
  __int64 v38; // rdx
  __int64 v39; // [rsp+58h] [rbp-31h] BYREF
  __int64 v40; // [rsp+60h] [rbp-29h]
  __int64 v41; // [rsp+68h] [rbp-21h] BYREF
  _QWORD v42[2]; // [rsp+70h] [rbp-19h] BYREF
  _QWORD v43[9]; // [rsp+80h] [rbp-9h] BYREF
  int v45; // [rsp+E8h] [rbp+5Fh]
  int v46; // [rsp+F8h] [rbp+6Fh]

  v45 = a3;
  v9 = a4;
  v10 = a3;
  Pool3 = 0LL;
  v12 = 0;
  v13 = 48LL;
  if ( a5 && *(_DWORD *)(a5 + 24) + *(_DWORD *)(a5 + 20) == (_DWORD)a3 )
  {
    if ( !a4 )
    {
LABEL_38:
      v12 = 1;
      *(_BYTE *)(a5 + 16) |= a7;
      goto LABEL_3;
    }
    if ( ListEntry && a4 + (_DWORD)a3 == HIDWORD(ListEntry[1].Next) )
    {
      if ( !(unsigned __int8)TcpTcbReassemblyCheckQuota(a1, 0xFFFFFFFFLL, a3, a4) )
        return 3221225626LL;
      goto LABEL_35;
    }
    if ( ReassemblySize + (unsigned __int64)a4 > ReassemblyLimit )
      goto LABEL_77;
    if ( ReassemblySize >= (unsigned __int64)ReassemblyLimit >> 6 )
      v24 = ReassemblySize < (unsigned __int64)ReassemblyLimit >> 4 ? 24 : 6;
    else
      v24 = 48;
    v25 = *(_QWORD *)(a1 + 840);
    v26 = *(unsigned __int16 *)(v25 + 32);
    if ( v26 > v24 )
    {
      if ( (unsigned __int16)v26 > (unsigned __int8)TcpComputeLogarithm(*(unsigned int *)(a1 + 448), 48LL) )
        goto LABEL_47;
    }
    else if ( *(_DWORD *)(v25 + 28) + 1 <= v24 )
    {
LABEL_35:
      v42[1] = 0LL;
      v39 = 0LL;
      v42[0] = 1LL;
      Pool3 = ExAllocatePool3(64LL, 24LL, 1213358932LL, v42, 1);
      if ( !Pool3 )
        return 3221225495LL;
      v27 = ExAllocatePool3(66LL, v9, 1112695636LL, v42, 1);
      *(_QWORD *)(Pool3 + 16) = v27;
      if ( !v27 )
        goto LABEL_74;
      RtlCopyMdlToBuffer(
        *(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL),
        *(unsigned int *)(*(_QWORD *)(a2 + 8) + 16LL),
        v27,
        v9,
        &v39);
      *(_DWORD *)(Pool3 + 8) = v9;
      *(_QWORD *)Pool3 = 0LL;
      **(_QWORD **)(a5 + 40) = Pool3;
      *(_DWORD *)(a5 + 24) += v9;
      *(_QWORD *)(a5 + 40) = Pool3;
      *(_DWORD *)(*(_QWORD *)(a1 + 840) + 24LL) += v9;
      _InterlockedExchangeAdd64(&ReassemblySize, v9);
      v13 = 48LL;
      v10 = v45;
      ++*(_DWORD *)(*(_QWORD *)(a1 + 840) + 28LL);
      goto LABEL_38;
    }
    if ( *(_DWORD *)(v25 + 24) < 96 * (*(_DWORD *)(v25 + 28) + 2 * v26) + 224 && (int)v9 < 96 )
      goto LABEL_77;
    goto LABEL_35;
  }
LABEL_3:
  if ( !ListEntry || (_DWORD)v9 + v10 != HIDWORD(ListEntry[1].Next) )
  {
    if ( v12 )
    {
      v18 = *(PSLIST_ENTRY *)(a1 + 840);
      v28 = 0LL;
      Next = v18[1].Next;
      v30 = Next;
      if ( Next )
      {
        while ( v30 != (_SLIST_ENTRY *)a5 )
        {
          v28 = v30;
          v30 = (_SLIST_ENTRY *)*((_QWORD *)&v30->Next + 1);
          if ( !v30 )
            goto LABEL_43;
        }
        if ( v28 )
          *((_QWORD *)&v28->Next + 1) = *(_QWORD *)(a5 + 8);
        else
          v18[1].Next = (_SLIST_ENTRY *)*((_QWORD *)&Next->Next + 1);
      }
LABEL_43:
      if ( *(_DWORD *)(a5 + 24) )
      {
        *(_QWORD *)(a5 + 8) = *(_QWORD *)(*(_QWORD *)(a1 + 840) + 16LL);
        *(_QWORD *)(*(_QWORD *)(a1 + 840) + 16LL) = a5;
      }
      goto LABEL_26;
    }
    if ( ReassemblySize + v9 <= ReassemblyLimit )
    {
      if ( ReassemblySize >= (unsigned __int64)ReassemblyLimit >> 6 )
        v13 = ReassemblySize < (unsigned __int64)ReassemblyLimit >> 4 ? 24 : 6;
      v14 = *(_QWORD *)(a1 + 840);
      v40 = v14;
      v46 = *(unsigned __int16 *)(v14 + 32);
      if ( v46 + 1 <= (unsigned int)v13 )
      {
        if ( *(_DWORD *)(v14 + 28) + 1 <= (unsigned int)v13 )
        {
LABEL_10:
          if ( !(_DWORD)v9 )
          {
LABEL_14:
            v16 = (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1) << 7;
            v17 = (char *)ReassemblyPool + v16 + 64;
            if ( !v17[112] )
              PplpLazyInitializeLookasideList((__int64)ReassemblyPool, (__int64)ReassemblyPool + v16 + 64);
            ++*((_DWORD *)v17 + 5);
            v18 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v17);
            if ( v18
              || (v19 = *((unsigned int *)v17 + 11),
                  v20 = (__int64 (__fastcall *)(__int64, __int64, __int64, char *))*((_QWORD *)v17 + 6),
                  v21 = *((unsigned int *)v17 + 10),
                  v22 = *((unsigned int *)v17 + 9),
                  ++*((_DWORD *)v17 + 6),
                  (v18 = (PSLIST_ENTRY)v20(v22, v19, v21, v17)) != 0LL) )
            {
              *((_QWORD *)&v18->Next + 1) = 0LL;
              LODWORD(v18[1].Next) = 0;
              *((_DWORD *)&v18[1].Next + 3) = 0;
              HIDWORD(v18[1].Next) = v45;
              LOBYTE(v18[1].Next) |= a7;
              *((_DWORD *)&v18[1].Next + 2) = v9;
              v18[2].Next = (_SLIST_ENTRY *)Pool3;
              *((_QWORD *)&v18[2].Next + 1) = Pool3;
              v18->Next = ListEntry;
              if ( a5 )
                *(_QWORD *)a5 = v18;
              else
                **(_QWORD **)(a1 + 840) = v18;
              *(_DWORD *)(*(_QWORD *)(a1 + 840) + 24LL) += v9;
              _InterlockedExchangeAdd64(&ReassemblySize, v9);
              if ( Pool3 )
                ++*(_DWORD *)(*(_QWORD *)(a1 + 840) + 28LL);
              ++*(_WORD *)(*(_QWORD *)(a1 + 840) + 32LL);
              if ( *((_DWORD *)&v18[1].Next + 2) )
              {
                *((_QWORD *)&v18->Next + 1) = *(_QWORD *)(*(_QWORD *)(a1 + 840) + 16LL);
                *(_QWORD *)(*(_QWORD *)(a1 + 840) + 16LL) = v18;
              }
              if ( !ListEntry )
                *(_QWORD *)(*(_QWORD *)(a1 + 840) + 8LL) = v18;
              goto LABEL_26;
            }
            if ( Pool3 )
              TcpTcbReassemblyFreeHeaderData((PVOID)Pool3);
            return 3221225495LL;
          }
          v43[1] = 0LL;
          v41 = 0LL;
          v43[0] = 1LL;
          Pool3 = ExAllocatePool3(64LL, 24LL, 1213358932LL, v43, 1);
          if ( !Pool3 )
            return 3221225495LL;
          v15 = ExAllocatePool3(66LL, v9, 1112695636LL, v43, 1);
          *(_QWORD *)(Pool3 + 16) = v15;
          if ( v15 )
          {
            RtlCopyMdlToBuffer(
              *(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL),
              *(unsigned int *)(*(_QWORD *)(a2 + 8) + 16LL),
              v15,
              v9,
              &v41);
            *(_DWORD *)(Pool3 + 8) = v9;
            *(_QWORD *)Pool3 = 0LL;
            goto LABEL_14;
          }
LABEL_74:
          ExFreePoolWithTag((PVOID)Pool3, 0x48526354u);
          return 3221225495LL;
        }
        v32 = *(unsigned __int16 *)(v14 + 32);
        goto LABEL_59;
      }
      v31 = TcpComputeLogarithm(*(unsigned int *)(a1 + 448), v13);
      v32 = v46;
      if ( v46 + 1 <= (unsigned int)v31 )
      {
        v14 = v40;
LABEL_59:
        if ( *(_DWORD *)(v14 + 24) >= (unsigned int)(96 * (*(_DWORD *)(v14 + 28) + 2 * v32) + 224) || (int)v9 >= 288 )
          goto LABEL_10;
        goto LABEL_77;
      }
LABEL_47:
      _InterlockedAdd((_DWORD *)&SecurityRod + 1, 1u);
      if ( (byte_1C0219082 & 1) == 0 )
        return 3221225626LL;
LABEL_48:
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
LABEL_77:
    _InterlockedAdd((_DWORD *)&SecurityRod + 1, 1u);
    if ( (byte_1C0219082 & 1) == 0 )
      return 3221225626LL;
    goto LABEL_48;
  }
  if ( v12 )
  {
    v33 = *(_SLIST_ENTRY ***)(a5 + 40);
    *(_QWORD *)a5 = ListEntry->Next;
    *v33 = ListEntry[2].Next;
    *(_QWORD *)(a5 + 40) = *((_QWORD *)&ListEntry[2].Next + 1);
    *(_DWORD *)(a5 + 24) += *((_DWORD *)&ListEntry[1].Next + 2);
    *(_BYTE *)(a5 + 16) |= LOBYTE(ListEntry[1].Next);
    TcpTcbReassemblyRemoveSackBlock(a1, a5);
    TcpTcbReassemblyRemoveSackBlock(a1, ListEntry);
    TcpTcbReassemblyInsertSackBlock(a1);
    v35 = *(_QWORD *)(a1 + 840);
    if ( *(PSLIST_ENTRY *)(v35 + 8) == ListEntry )
      *(_QWORD *)(v35 + 8) = a5;
    *((_QWORD *)&ListEntry[2].Next + 1) = v34;
    ListEntry[2].Next = v34;
    TcpTcbReassemblyFreeHeader(ListEntry);
    --*(_WORD *)(*(_QWORD *)(a1 + 840) + 32LL);
    goto LABEL_26;
  }
  if ( !(unsigned __int8)TcpTcbReassemblyCheckQuota(a1, 0LL, a3, (unsigned int)v9) )
    return 3221225626LL;
  HeaderData = (_SLIST_ENTRY *)TcpTcbReassemblyAllocateHeaderData(a2, (unsigned int)v9);
  if ( !HeaderData )
    return 3221225495LL;
  HeaderData->Next = ListEntry[2].Next;
  *((_DWORD *)&ListEntry[1].Next + 2) += v9;
  ListEntry[2].Next = HeaderData;
  LOBYTE(ListEntry[1].Next) |= a7;
  HIDWORD(ListEntry[1].Next) = v10;
  *(_DWORD *)(*(_QWORD *)(a1 + 840) + 24LL) += v9;
  _InterlockedExchangeAdd64(&ReassemblySize, v9);
  ++*(_DWORD *)(*(_QWORD *)(a1 + 840) + 28LL);
  TcpTcbReassemblyRemoveSackBlock(a1, ListEntry);
  TcpTcbReassemblyInsertSackBlock(a1);
LABEL_26:
  LOBYTE(v18) = 1;
  TcpTcbSetReassembly(a1, v18);
  if ( (*(_BYTE *)(a1 + 680) & 0x20) != 0 )
  {
    v37 = TcpTcbTotalReassembly(a1);
    v38 = *(_QWORD *)(*(_QWORD *)(a1 + 832) + 40LL);
    if ( *(_DWORD *)(v38 + 32) < v37 )
      *(_DWORD *)(v38 + 32) = v37;
  }
  return 0LL;
}
