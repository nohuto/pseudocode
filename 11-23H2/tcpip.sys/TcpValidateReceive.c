/*
 * XREFs of TcpValidateReceive
 * Callers:
 *     TcpReceive
 * Callees:
 *     _guard_dispatch_icall_nop
 *     TcpInspectReceiveDiscard
 *     TcpRecordSoftErrorDatagram
 */

__int16 *__fastcall TcpValidateReceive(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned int v3; // r14d
  unsigned int v4; // r13d
  __int64 v7; // rax
  _NET_BUFFER *v8; // rdi
  __int16 *DataBuffer; // rbp
  ULONG v10; // esi
  __int64 v11; // rcx
  ULONG DataLength; // r12d
  _QWORD *v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  int v16; // eax
  int v17; // eax
  ULONG v18; // ecx
  __int64 v19; // rcx
  int v20; // edx
  unsigned int v21; // edx
  __int64 v23; // rax
  __int64 v24; // r8
  __int64 v25; // r10
  __int64 v26; // r13
  __int64 *v27; // rcx
  __int64 v28; // rax
  __int64 v29; // r11
  int v30; // ecx
  __int64 (__fastcall *v31)(); // rax
  int v32; // eax
  _DWORD *v33; // rcx
  int v34; // eax
  __int64 AlignOffset; // [rsp+20h] [rbp-68h]
  _QWORD v36[4]; // [rsp+30h] [rbp-58h] BYREF
  int v37; // [rsp+50h] [rbp-38h]
  int v38; // [rsp+54h] [rbp-34h]
  ULONG v39; // [rsp+58h] [rbp-30h]
  int v40; // [rsp+5Ch] [rbp-2Ch]

  v3 = 0;
  v4 = a3;
  *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = 0;
  if ( *(_DWORD *)(*(_QWORD *)(a2 + 32) + 24LL) != 1 )
  {
    TcpInspectReceiveDiscard(a1, (__int64 *)a2, 1, -536853204);
LABEL_58:
    ++*(_DWORD *)(192LL * v4 + *(_QWORD *)(a1 + 128) + 64);
    return 0LL;
  }
  v7 = *(_QWORD *)(a2 + 24);
  if ( *(_WORD *)(a1 + 24) != 23 )
  {
    if ( *(_DWORD *)v7 )
    {
      goto LABEL_4;
    }
    goto LABEL_43;
  }
  if ( !*(_WORD *)v7
    && !*(_WORD *)(v7 + 2)
    && !*(_WORD *)(v7 + 4)
    && !*(_WORD *)(v7 + 6)
    && !*(_WORD *)(v7 + 8)
    && !*(_WORD *)(v7 + 10)
    && !*(_WORD *)(v7 + 12)
    && !*(_WORD *)(v7 + 14) )
  {
LABEL_43:
    TcpInspectReceiveDiscard(a1, (__int64 *)a2, 0, -536853203);
    goto LABEL_58;
  }
LABEL_4:
  v8 = *(_NET_BUFFER **)(*(_QWORD *)(a2 + 8) + 8LL);
  if ( v8->DataLength < 0x14 )
  {
    TcpInspectReceiveDiscard(a1, (__int64 *)a2, 2, -536853202);
    goto LABEL_58;
  }
  DataBuffer = (__int16 *)NdisGetDataBuffer(v8, 0x14u, (PVOID)(a2 + 88), 1u, 0);
  v10 = 4 * (*((unsigned __int8 *)DataBuffer + 12) >> 4);
  if ( v10 < 0x14 || v10 > v8->DataLength )
  {
    TcpInspectReceiveDiscard(a1, (__int64 *)a2, 2, -536853201);
    if ( TcpEstatsDataCount )
    {
      TcpRecordSoftErrorDatagram(a1, a2, DataBuffer, 8);
    }
    goto LABEL_58;
  }
  if ( v10 > 0x14 && *(_DWORD *)(v8->Link.Region + 40) - v8->CurrentMdlOffset < v10 )
  {
    DataBuffer = (__int16 *)NdisGetDataBuffer(v8, v10, (PVOID)(a2 + 88), 1u, 0);
  }
  v11 = *(_QWORD *)(a2 + 8);
  DataLength = v8->DataLength;
  v40 = 0;
  v13 = (_QWORD *)WfpNblInfoGet(v11);
  if ( v13 )
  {
    if ( v13 != MmBadPointer )
    {
      v33 = (_DWORD *)v13[3];
      if ( v33 )
      {
        if ( (*v33 & 0x100000) != 0 )
        {
          goto LABEL_13;
        }
      }
    }
  }
  v14 = *(_QWORD *)(a1 + 32);
  v15 = *(_QWORD *)(a2 + 8);
  v16 = *(_DWORD *)(v14 + 16);
  if ( v16 != 6 )
  {
    if ( v16 == 17 )
    {
      v34 = *(_DWORD *)(v15 + 144);
      if ( (v34 & 0x10) != 0 )
      {
        goto LABEL_13;
      }
      if ( (v34 & 2) != 0 )
      {
        goto LABEL_53;
      }
    }
    goto LABEL_23;
  }
  v17 = *(_DWORD *)(v15 + 144);
  if ( (v17 & 8) == 0 )
  {
    if ( (v17 & 1) != 0 )
    {
LABEL_53:
      TcpInspectReceiveDiscard(a1, (__int64 *)a2, 3, -536853200);
      if ( TcpEstatsDataCount )
      {
        TcpRecordSoftErrorDatagram(a1, a2, DataBuffer, 7);
      }
      ++*((_QWORD *)TcpipGlobalCounters + 40 * v4 + 11);
      goto LABEL_58;
    }
LABEL_23:
    v23 = *(_QWORD *)(a2 + 32);
    v24 = *(_QWORD *)(a1 + 40);
    v25 = *(_QWORD *)(a2 + 24);
    v36[0] = v24;
    v26 = *(_QWORD *)(v15 + 8);
    v36[1] = v26;
    v36[2] = v25;
    v27 = *(__int64 **)(v23 + 16);
    v28 = *(_QWORD *)(a1 + 48);
    v29 = *v27;
    v36[3] = *v27;
    v30 = *(_DWORD *)(v14 + 16);
    v37 = v30;
    v39 = DataLength;
    v38 = 0;
    v31 = *(__int64 (__fastcall **)())(v28 + 8);
    if ( v31 == IpNlpChecksumDatagram )
    {
      if ( v25 && v30 != 1 )
      {
        LODWORD(AlignOffset) = v30;
        v3 = NetioPhComputePseudoHeaderChecksum(
               v25,
               v29,
               *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)v24 + 16LL) + 6LL),
               DataLength,
               AlignOffset);
      }
      if ( v26 )
      {
        LOWORD(v32) = NetioPhChecksumIpDatagramWithInitialChecksum(v26, DataLength, v3);
      }
      else
      {
        LOWORD(v32) = v3 + HIWORD(v3) + ((unsigned int)((unsigned __int16)v3 + HIWORD(v3)) >> 16);
      }
      v32 = (unsigned __int16)v32;
    }
    else
    {
      v32 = ((__int64 (__fastcall *)(_QWORD *))v31)(v36);
    }
    if ( v32 == 0xFFFF )
    {
      goto LABEL_13;
    }
    v4 = a3;
    goto LABEL_53;
  }
LABEL_13:
  v18 = v10 + v8->CurrentMdlOffset;
  if ( v18 >= *(_DWORD *)(v8->Link.Region + 40) )
  {
    NdisAdvanceNetBufferDataStart(v8, v10, 0, 0LL);
  }
  else
  {
    v8->DataOffset += v10;
    v8->DataLength -= v10;
    v8->CurrentMdlOffset = v18;
  }
  *(_DWORD *)(a2 + 48) += v10;
  v19 = *(_QWORD *)(a2 + 8);
  v20 = *(_DWORD *)(v19 + 136);
  if ( (*((_BYTE *)DataBuffer + 13) & 8) != 0 )
  {
    v21 = v20 | 0x80000000;
  }
  else
  {
    v21 = v20 & 0x7FFFFFFF;
  }
  *(_DWORD *)(v19 + 136) = v21;
  return DataBuffer;
}
