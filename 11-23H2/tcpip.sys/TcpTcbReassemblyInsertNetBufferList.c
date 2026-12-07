/*
 * XREFs of TcpTcbReassemblyInsertNetBufferList
 * Callers:
 *     TcpTcbReassemblyInsertSegment
 * Callees:
 *     McTemplateK0qqqqqq_EtwWriteTransfer
 *     PplpLazyInitializeLookasideList
 *     TcpComputeLogarithm
 *     TcpTcbReassemblyAllocateHeaderData
 *     TcpTcbReassemblyCheckQuota
 *     TcpTcbReassemblyFreeHeader
 *     TcpTcbReassemblyFreeHeaderData
 *     TcpTcbReassemblyInsertSackBlock
 *     TcpTcbReassemblyRemoveSackBlock
 *     TcpTcbSetReassembly
 *     TcpTcbTotalReassembly
 */

__int64 __fastcall TcpTcbReassemblyInsertNetBufferList(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        SIZE_T NumberOfBytes,
        _DWORD *Entry,
        char a7)
{
  unsigned __int64 v9; // r12
  int v10; // r13d
  _QWORD *v11; // r15
  char v12; // cl
  unsigned int v13; // r9d
  SIZE_T v14; // rdx
  unsigned int v15; // ecx
  __int64 v16; // r15
  unsigned int v17; // r13d
  PVOID v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rax
  __int64 v24; // rdx
  PVOID v25; // rax
  char *v26; // r13
  _QWORD *v27; // rax
  _QWORD *HeaderData; // rax
  __int64 v29; // rdx
  _QWORD *v30; // rcx
  __int64 v31; // r10
  __int64 v32; // rax
  int v33; // ecx
  unsigned __int8 v34; // al
  unsigned int v35; // eax
  __int64 v36; // rdx
  __int64 v37; // [rsp+58h] [rbp-31h] BYREF
  __int64 v38; // [rsp+60h] [rbp-29h]
  __int64 v39; // [rsp+68h] [rbp-21h] BYREF
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+70h] [rbp-19h] BYREF
  POOL_EXTENDED_PARAMETER v41; // [rsp+80h] [rbp-9h] BYREF
  int v43; // [rsp+E8h] [rbp+5Fh]
  SIZE_T NumberOfBytesa; // [rsp+F8h] [rbp+6Fh]
  int NumberOfBytesb; // [rsp+F8h] [rbp+6Fh]

  v43 = a3;
  v9 = a4;
  v10 = a3;
  v11 = 0LL;
  v12 = 0;
  v13 = 48;
  if ( NumberOfBytes && *(_DWORD *)(NumberOfBytes + 24) + *(_DWORD *)(NumberOfBytes + 20) == (_DWORD)a3 )
  {
    if ( !(_DWORD)v9 )
    {
LABEL_13:
      v12 = 1;
      *(_BYTE *)(NumberOfBytes + 16) |= a7;
      goto LABEL_14;
    }
    if ( Entry && (_DWORD)v9 + (_DWORD)a3 == Entry[5] )
    {
      if ( !TcpTcbReassemblyCheckQuota(a1, -1, a3, v9) )
      {
        return 3221225626LL;
      }
      NumberOfBytesa = v9;
      goto LABEL_10;
    }
    v14 = v9;
    NumberOfBytesa = v9;
    if ( v9 + ReassemblySize > ReassemblyLimit )
    {
      goto LABEL_74;
    }
    if ( ReassemblySize >= (unsigned __int64)ReassemblyLimit >> 6 )
    {
      v15 = ReassemblySize < (unsigned __int64)ReassemblyLimit >> 4 ? 24 : 6;
    }
    else
    {
      v15 = 48;
    }
    v16 = *(_QWORD *)(a1 + 944);
    v17 = *(unsigned __int16 *)(v16 + 32);
    if ( v17 > v15 )
    {
      if ( (unsigned __int16)v17 > (unsigned __int8)TcpComputeLogarithm(*(_DWORD *)(a1 + 552)) )
      {
        goto LABEL_64;
      }
      v14 = v9;
    }
    else if ( *(_DWORD *)(v16 + 28) + 1 <= v15 )
    {
LABEL_10:
      ExtendedParameters.Reserved2 = 0LL;
      v37 = 0LL;
      ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
      v11 = ExAllocatePool3(POOL_FLAG_NON_PAGED, 0x18uLL, 'HRcT', &ExtendedParameters, 1u);
      if ( !v11 )
      {
        return 3221225495LL;
      }
      v18 = ExAllocatePool3(
              POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED,
              NumberOfBytesa,
              'BRcT',
              &ExtendedParameters,
              1u);
      v11[2] = v18;
      if ( !v18 )
      {
        goto LABEL_68;
      }
      RtlCopyMdlToBuffer(
        *(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL),
        *(unsigned int *)(*(_QWORD *)(a2 + 8) + 16LL),
        (__int64)v18,
        NumberOfBytesa,
        (__int64)&v37);
      *((_DWORD *)v11 + 2) = v9;
      *v11 = 0LL;
      **(_QWORD **)(NumberOfBytes + 40) = v11;
      *(_DWORD *)(NumberOfBytes + 24) += v9;
      *(_QWORD *)(NumberOfBytes + 40) = v11;
      *(_DWORD *)(*(_QWORD *)(a1 + 944) + 24LL) += v9;
      _InterlockedExchangeAdd64(&ReassemblySize, NumberOfBytesa);
      v13 = 48;
      v10 = v43;
      ++*(_DWORD *)(*(_QWORD *)(a1 + 944) + 28LL);
      goto LABEL_13;
    }
    if ( *(_DWORD *)(v16 + 24) < 96 * (*(_DWORD *)(v16 + 28) + 2 * v17) + 224 && (int)v9 < 96 )
    {
      goto LABEL_74;
    }
    NumberOfBytesa = v14;
    goto LABEL_10;
  }
LABEL_14:
  if ( !Entry || (_DWORD)v9 + v10 != Entry[5] )
  {
    if ( v12 )
    {
      v19 = *(_QWORD *)(a1 + 944);
      v20 = 0LL;
      v21 = *(_QWORD *)(v19 + 16);
      v22 = v21;
      if ( v21 )
      {
        while ( v22 != NumberOfBytes )
        {
          v20 = v22;
          v22 = *(_QWORD *)(v22 + 8);
          if ( !v22 )
          {
            goto LABEL_20;
          }
        }
        if ( v20 )
        {
          *(_QWORD *)(v20 + 8) = *(_QWORD *)(NumberOfBytes + 8);
        }
        else
        {
          *(_QWORD *)(v19 + 16) = *(_QWORD *)(v21 + 8);
        }
      }
LABEL_20:
      if ( *(_DWORD *)(NumberOfBytes + 24) )
      {
        *(_QWORD *)(NumberOfBytes + 8) = *(_QWORD *)(*(_QWORD *)(a1 + 944) + 16LL);
        *(_QWORD *)(*(_QWORD *)(a1 + 944) + 16LL) = NumberOfBytes;
      }
      goto LABEL_22;
    }
    if ( ReassemblySize + v9 <= ReassemblyLimit )
    {
      if ( ReassemblySize >= (unsigned __int64)ReassemblyLimit >> 6 )
      {
        v13 = ReassemblySize < (unsigned __int64)ReassemblyLimit >> 4 ? 24 : 6;
      }
      v24 = *(_QWORD *)(a1 + 944);
      v38 = v24;
      NumberOfBytesb = *(unsigned __int16 *)(v24 + 32);
      if ( NumberOfBytesb + 1 <= v13 )
      {
        if ( *(_DWORD *)(v24 + 28) + 1 <= v13 )
        {
LABEL_29:
          if ( !(_DWORD)v9 )
          {
LABEL_33:
            v26 = (char *)ReassemblyPool + 128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
            if ( !v26[176] )
            {
              PplpLazyInitializeLookasideList((__int64)ReassemblyPool, (__int64)(v26 + 64));
            }
            v27 = ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(v26 + 64));
            if ( v27 )
            {
              v27[1] = 0LL;
              *((_DWORD *)v27 + 4) = 0;
              *((_DWORD *)v27 + 7) = 0;
              *((_DWORD *)v27 + 5) = v43;
              *((_BYTE *)v27 + 16) |= a7;
              *((_DWORD *)v27 + 6) = v9;
              v27[4] = v11;
              v27[5] = v11;
              *v27 = Entry;
              if ( NumberOfBytes )
              {
                *(_QWORD *)NumberOfBytes = v27;
              }
              else
              {
                **(_QWORD **)(a1 + 944) = v27;
              }
              *(_DWORD *)(*(_QWORD *)(a1 + 944) + 24LL) += v9;
              _InterlockedExchangeAdd64(&ReassemblySize, v9);
              if ( v11 )
              {
                ++*(_DWORD *)(*(_QWORD *)(a1 + 944) + 28LL);
              }
              ++*(_WORD *)(*(_QWORD *)(a1 + 944) + 32LL);
              if ( *((_DWORD *)v27 + 6) )
              {
                v27[1] = *(_QWORD *)(*(_QWORD *)(a1 + 944) + 16LL);
                *(_QWORD *)(*(_QWORD *)(a1 + 944) + 16LL) = v27;
              }
              if ( !Entry )
              {
                *(_QWORD *)(*(_QWORD *)(a1 + 944) + 8LL) = v27;
              }
              goto LABEL_22;
            }
            if ( v11 )
            {
              TcpTcbReassemblyFreeHeaderData(v11, 1);
            }
            return 3221225495LL;
          }
          v41.Reserved2 = 0LL;
          v39 = 0LL;
          v41.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
          v11 = ExAllocatePool3(POOL_FLAG_NON_PAGED, 0x18uLL, 'HRcT', &v41, 1u);
          if ( !v11 )
          {
            return 3221225495LL;
          }
          v25 = ExAllocatePool3(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, v9, 'BRcT', &v41, 1u);
          v11[2] = v25;
          if ( v25 )
          {
            RtlCopyMdlToBuffer(
              *(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL),
              *(unsigned int *)(*(_QWORD *)(a2 + 8) + 16LL),
              (__int64)v25,
              v9,
              (__int64)&v39);
            *((_DWORD *)v11 + 2) = v9;
            *v11 = 0LL;
            goto LABEL_33;
          }
LABEL_68:
          ExFreePoolWithTag(v11, 'HRcT');
          return 3221225495LL;
        }
        v33 = *(unsigned __int16 *)(v24 + 32);
        goto LABEL_72;
      }
      v34 = TcpComputeLogarithm(*(_DWORD *)(a1 + 552));
      v33 = NumberOfBytesb;
      if ( NumberOfBytesb + 1 <= (unsigned int)v34 )
      {
        v24 = v38;
LABEL_72:
        if ( *(_DWORD *)(v24 + 24) >= (unsigned int)(96 * (*(_DWORD *)(v24 + 28) + 2 * v33) + 224) || (int)v9 >= 288 )
        {
          goto LABEL_29;
        }
        goto LABEL_74;
      }
LABEL_64:
      _InterlockedAdd((_DWORD *)&SecurityRod + 1, 1u);
      if ( (unk_1C0222702 & 1) == 0 )
      {
        return 3221225626LL;
      }
LABEL_75:
      McTemplateK0qqqqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_REASSEMBLY_LIMIT_VIOLATION,
        &MICROSOFT_TCPIP_PROVIDER,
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
    if ( (unk_1C0222702 & 1) == 0 )
    {
      return 3221225626LL;
    }
    goto LABEL_75;
  }
  if ( v12 )
  {
    v30 = *(_QWORD **)(NumberOfBytes + 40);
    *(_QWORD *)NumberOfBytes = *(_QWORD *)Entry;
    *v30 = *((_QWORD *)Entry + 4);
    *(_QWORD *)(NumberOfBytes + 40) = *((_QWORD *)Entry + 5);
    *(_DWORD *)(NumberOfBytes + 24) += Entry[6];
    *(_BYTE *)(NumberOfBytes + 16) |= *((_BYTE *)Entry + 16);
    TcpTcbReassemblyRemoveSackBlock(a1, NumberOfBytes);
    TcpTcbReassemblyRemoveSackBlock(a1, (__int64)Entry);
    TcpTcbReassemblyInsertSackBlock(a1, NumberOfBytes);
    v32 = *(_QWORD *)(a1 + 944);
    if ( *(_DWORD **)(v32 + 8) == Entry )
    {
      *(_QWORD *)(v32 + 8) = NumberOfBytes;
    }
    *((_QWORD *)Entry + 5) = v31;
    *((_QWORD *)Entry + 4) = v31;
    TcpTcbReassemblyFreeHeader(Entry, 0);
    --*(_WORD *)(*(_QWORD *)(a1 + 944) + 32LL);
    goto LABEL_22;
  }
  if ( !TcpTcbReassemblyCheckQuota(a1, 0, a3, v9) )
  {
    return 3221225626LL;
  }
  HeaderData = TcpTcbReassemblyAllocateHeaderData(a2, v9);
  if ( !HeaderData )
  {
    return 3221225495LL;
  }
  *HeaderData = *((_QWORD *)Entry + 4);
  Entry[6] += v9;
  *((_QWORD *)Entry + 4) = HeaderData;
  *((_BYTE *)Entry + 16) |= a7;
  Entry[5] = v10;
  *(_DWORD *)(*(_QWORD *)(a1 + 944) + 24LL) += v9;
  _InterlockedExchangeAdd64(&ReassemblySize, v9);
  ++*(_DWORD *)(*(_QWORD *)(a1 + 944) + 28LL);
  TcpTcbReassemblyRemoveSackBlock(a1, (__int64)Entry);
  TcpTcbReassemblyInsertSackBlock(a1, v29);
LABEL_22:
  TcpTcbSetReassembly(a1, 1u);
  if ( (*(_BYTE *)(a1 + 784) & 0x20) != 0 )
  {
    v35 = TcpTcbTotalReassembly(a1);
    v36 = *(_QWORD *)(*(_QWORD *)(a1 + 936) + 40LL);
    if ( *(_DWORD *)(v36 + 32) < v35 )
    {
      *(_DWORD *)(v36 + 32) = v35;
    }
  }
  return 0LL;
}
