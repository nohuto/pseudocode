/*
 * XREFs of TcpValidateReceive @ 0x1C001DD10
 * Callers:
 *     TcpReceive @ 0x1C001ED40 (TcpReceive.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     TcpInspectReceiveDiscard @ 0x1C012ECE4 (TcpInspectReceiveDiscard.c)
 *     TcpRecordSoftErrorDatagram @ 0x1C012EF14 (TcpRecordSoftErrorDatagram.c)
 */

_BYTE *__fastcall TcpValidateReceive(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned int v3; // r14d
  __int64 v6; // rax
  struct _NET_BUFFER *v7; // rdi
  _BYTE *DataBuffer; // rbp
  ULONG v9; // esi
  ULONG DataLength; // r12d
  __int64 v11; // rcx
  _QWORD *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  int v15; // eax
  int v16; // eax
  ULONG v17; // ecx
  __int64 v18; // rcx
  int v19; // edx
  unsigned int v20; // edx
  _DWORD *v22; // rcx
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
  _BYTE *v33; // rax
  int v34; // eax
  unsigned int v35; // edx
  __int64 AlignOffset; // [rsp+20h] [rbp-68h]
  _QWORD v37[4]; // [rsp+30h] [rbp-58h] BYREF
  int v38; // [rsp+50h] [rbp-38h]
  int v39; // [rsp+54h] [rbp-34h]
  ULONG v40; // [rsp+58h] [rbp-30h]
  int v41; // [rsp+5Ch] [rbp-2Ch]

  v3 = 0;
  *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = 0;
  if ( *(_DWORD *)(*(_QWORD *)(a2 + 32) + 24LL) != 1 )
  {
    TcpInspectReceiveDiscard(a1, a2, 1LL, 3758114092LL);
LABEL_57:
    v35 = a3;
LABEL_58:
    ++*(_DWORD *)(192LL * v35 + *(_QWORD *)(a1 + 128) + 64);
    return 0LL;
  }
  v6 = *(_QWORD *)(a2 + 24);
  if ( *(_WORD *)(a1 + 24) != 23 )
  {
    if ( *(_DWORD *)v6 )
      goto LABEL_4;
    goto LABEL_43;
  }
  if ( !*(_WORD *)v6
    && !*(_WORD *)(v6 + 2)
    && !*(_WORD *)(v6 + 4)
    && !*(_WORD *)(v6 + 6)
    && !*(_WORD *)(v6 + 8)
    && !*(_WORD *)(v6 + 10)
    && !*(_WORD *)(v6 + 12)
    && !*(_WORD *)(v6 + 14) )
  {
LABEL_43:
    TcpInspectReceiveDiscard(a1, a2, 0LL, 3758114093LL);
    goto LABEL_57;
  }
LABEL_4:
  v7 = *(struct _NET_BUFFER **)(*(_QWORD *)(a2 + 8) + 8LL);
  if ( v7->DataLength < 0x14 )
  {
    TcpInspectReceiveDiscard(a1, a2, 2LL, 3758114094LL);
    goto LABEL_57;
  }
  DataBuffer = NdisGetDataBuffer(v7, 0x14u, (PVOID)(a2 + 88), 1u, 0);
  v9 = 4 * ((unsigned __int8)DataBuffer[12] >> 4);
  if ( v9 < 0x14 || (DataLength = v7->DataLength, v9 > DataLength) )
  {
    TcpInspectReceiveDiscard(a1, a2, 2LL, 3758114095LL);
    if ( TcpEstatsDataCount )
      TcpRecordSoftErrorDatagram(a1, a2, DataBuffer, 8LL);
    goto LABEL_57;
  }
  if ( v9 > 0x14 && *(_DWORD *)(v7->Link.Region + 40) - v7->CurrentMdlOffset < v9 )
  {
    v33 = NdisGetDataBuffer(v7, v9, (PVOID)(a2 + 88), 1u, 0);
    DataLength = v7->DataLength;
    DataBuffer = v33;
  }
  v11 = *(_QWORD *)(a2 + 8);
  v41 = 0;
  v12 = (_QWORD *)WfpNblInfoGet(v11);
  if ( v12 )
  {
    if ( v12 != MmBadPointer )
    {
      v22 = (_DWORD *)v12[3];
      if ( v22 )
      {
        if ( (*v22 & 0x100000) != 0 )
          goto LABEL_13;
      }
    }
  }
  v13 = *(_QWORD *)(a1 + 32);
  v14 = *(_QWORD *)(a2 + 8);
  v15 = *(_DWORD *)(v13 + 16);
  if ( v15 != 6 )
  {
    if ( v15 == 17 )
    {
      v34 = *(_DWORD *)(v14 + 144);
      if ( (v34 & 0x10) != 0 )
        goto LABEL_13;
      if ( (v34 & 2) != 0 )
        goto LABEL_50;
    }
    goto LABEL_24;
  }
  v16 = *(_DWORD *)(v14 + 144);
  if ( (v16 & 8) == 0 )
  {
    if ( (v16 & 1) != 0 )
    {
LABEL_50:
      TcpInspectReceiveDiscard(a1, a2, 3LL, 3758114096LL);
      if ( TcpEstatsDataCount )
        TcpRecordSoftErrorDatagram(a1, a2, DataBuffer, 7LL);
      v35 = a3;
      ++*((_QWORD *)TcpipGlobalCounters + 40 * a3 + 11);
      goto LABEL_58;
    }
LABEL_24:
    v23 = *(_QWORD *)(a2 + 32);
    v24 = *(_QWORD *)(a1 + 40);
    v25 = *(_QWORD *)(a2 + 24);
    v37[0] = v24;
    v26 = *(_QWORD *)(v14 + 8);
    v37[1] = v26;
    v37[2] = v25;
    v27 = *(__int64 **)(v23 + 16);
    v28 = *(_QWORD *)(a1 + 48);
    v29 = *v27;
    v37[3] = *v27;
    v30 = *(_DWORD *)(v13 + 16);
    v38 = v30;
    v40 = DataLength;
    v39 = 0;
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
        LOWORD(v32) = NetioPhChecksumIpDatagramWithInitialChecksum(v26, DataLength, v3);
      else
        LOWORD(v32) = v3 + HIWORD(v3) + ((unsigned int)((unsigned __int16)v3 + HIWORD(v3)) >> 16);
      v32 = (unsigned __int16)v32;
    }
    else
    {
      v32 = ((__int64 (__fastcall *)(_QWORD *))v31)(v37);
    }
    if ( v32 == 0xFFFF )
      goto LABEL_13;
    goto LABEL_50;
  }
LABEL_13:
  v17 = v9 + v7->CurrentMdlOffset;
  if ( v17 < *(_DWORD *)(v7->Link.Region + 40) )
  {
    v7->DataOffset += v9;
    v7->DataLength -= v9;
    v7->CurrentMdlOffset = v17;
  }
  else
  {
    NdisAdvanceNetBufferDataStart(v7, v9, 0, 0LL);
  }
  *(_DWORD *)(a2 + 48) += v9;
  v18 = *(_QWORD *)(a2 + 8);
  v19 = *(_DWORD *)(v18 + 136);
  if ( (DataBuffer[13] & 8) != 0 )
    v20 = v19 | 0x80000000;
  else
    v20 = v19 & 0x7FFFFFFF;
  *(_DWORD *)(v18 + 136) = v20;
  return DataBuffer;
}
