/*
 * XREFs of IppSegmentRscForwardNbl @ 0x1C0182CCC
 * Callers:
 *     IppIpsL3ForwardNbl @ 0x1C018920C (IppIpsL3ForwardNbl.c)
 *     IppIpsSegmentNblIfCoalesced @ 0x1C018A2A8 (IppIpsSegmentNblIfCoalesced.c)
 * Callees:
 *     IppChecksumDatagram @ 0x1C0046D88 (IppChecksumDatagram.c)
 *     SegLibCreateMultiNbNblClone @ 0x1C01CBAF0 (SegLibCreateMultiNbNblClone.c)
 */

__int64 __fastcall IppSegmentRscForwardNbl(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rsi
  struct _NET_BUFFER *v4; // rbp
  ULONG v6; // edi
  unsigned int v7; // r12d
  PVOID DataBuffer; // rbx
  unsigned int v9; // r13d
  ULONG v10; // ecx
  char v11; // al
  bool v12; // r15
  unsigned int CurrentMdlOffset; // edx
  unsigned int v14; // r8d
  unsigned int v15; // edx
  unsigned int v16; // eax
  char v17; // bp
  char v18; // al
  int MultiNbNblClone; // eax
  __int64 v20; // rcx
  bool v21; // sf
  char *v22; // rax
  ULONG v24; // [rsp+B0h] [rbp+8h]
  int *v25; // [rsp+B8h] [rbp+10h]
  _WORD *v27; // [rsp+C8h] [rbp+20h]

  v3 = a1;
  v4 = *(struct _NET_BUFFER **)(a1 + 8);
  v6 = 20;
  v7 = *(unsigned __int16 *)(a1 + 320);
  v25 = *(int **)(*(_QWORD *)a2 + 40LL);
  if ( v25 != &Ipv4Global )
    v6 = 40;
  *(_WORD *)(a1 + 320) = 0;
  DataBuffer = NdisGetDataBuffer(v4, v6, 0LL, 1u, 0);
  NdisAdvanceNetBufferDataStart(v4, v6, 0, 0LL);
  v27 = NdisGetDataBuffer(v4, 0x14u, 0LL, 1u, 0);
  NdisRetreatNetBufferDataStart(v4, v6, 0, 0LL);
  v9 = 4 * (*((unsigned __int8 *)v27 + 12) >> 4);
  v10 = v4->DataLength - v6 - v9;
  v11 = *(_BYTE *)(a2 + 410) & 0x10;
  v24 = v10;
  v12 = v11 != 0;
  if ( v25 == &Ipv4Global )
  {
    if ( !v11
      || !*(_DWORD *)(a2 + 848)
      || v7 < *(_DWORD *)(a2 + 856)
      || v10 > *(_DWORD *)(a2 + 852)
      || (CurrentMdlOffset = v4->CurrentMdlOffset, CurrentMdlOffset < *(unsigned __int8 *)(*(_QWORD *)(a2 + 48) + 8LL))
      || *(_DWORD *)(v4->Link.Region + 40) - CurrentMdlOffset < v6 + v9 )
    {
      v12 = 0;
    }
    *((_WORD *)DataBuffer + 1) = 0;
    *((_WORD *)DataBuffer + 5) = 0;
    v27[8] = IppChecksumDatagram(0LL, 0, (__int64)DataBuffer + 12, (__int64)DataBuffer + 16, 4u, 6, 0);
    v14 = *(_DWORD *)(v3 + 160) & 0x7FFFFFFF;
  }
  else
  {
    if ( !v11
      || !*(_DWORD *)(a2 + 860)
      || v7 < *(_DWORD *)(a2 + 868)
      || v10 > *(_DWORD *)(a2 + 864)
      || (v15 = v4->CurrentMdlOffset, v15 < *(unsigned __int8 *)(*(_QWORD *)(a2 + 48) + 8LL))
      || *(_DWORD *)(v4->Link.Region + 40) - v15 < v6 + v9 )
    {
      v12 = 0;
    }
    *((_WORD *)DataBuffer + 2) = 0;
    v27[8] = IppChecksumDatagram(0LL, 0, (__int64)DataBuffer + 8, (__int64)DataBuffer + 24, 0x10u, 6, 0);
    v14 = *(_DWORD *)(v3 + 160) | 0x80000000;
  }
  v16 = (v7 + v24 - 1) / v7;
  if ( v16 >= a3 - v6 - v9 )
    v16 = a3 - v6 - v9;
  *(_DWORD *)(v3 + 160) = v16 & 0xFFFFF | v14 & 0xC0000000 | (v6 << 20) | 0x40000000;
  *(_QWORD *)(v3 + 144) = 0LL;
  LODWORD(DataBuffer) = HIDWORD(KeGetPcr()[1].LockArray);
  if ( v12 )
  {
    ++*((_QWORD *)TcpipGlobalCounters + 40 * (_QWORD)DataBuffer + 17);
  }
  else
  {
    v17 = 1;
    if ( (*(_BYTE *)(a2 + 410) & 0x10) == 0
      || (v18 = *(_BYTE *)(a2 + 128), (v18 & 8) == 0)
      || v9 > 0x14 && (v18 & 0x10) == 0
      || v25 == &Ipv4Global && (v18 & 1) == 0 )
    {
      v17 = 0;
      *(_DWORD *)(v3 + 144) = (v25 == &Ipv4Global) | (2
                                                    * ((v25 != &Ipv4Global) | (8 * ((v25 == &Ipv4Global) | (v6 << 12))) | 2));
    }
    MultiNbNblClone = SegLibCreateMultiNbNblClone(*(unsigned __int8 *)(*(_QWORD *)(a2 + 48) + 8LL), v3);
    v20 = 320LL * (_QWORD)DataBuffer;
    v21 = MultiNbNblClone < 0;
    v22 = (char *)TcpipGlobalCounters;
    if ( v21 )
    {
      *(_WORD *)(v3 + 320) = v7;
      v3 = 0LL;
      ++*(_QWORD *)&v22[v20 + 160];
    }
    else
    {
      if ( v17 )
        ++*(_QWORD *)((char *)TcpipGlobalCounters + v20 + 144);
      else
        ++*(_QWORD *)((char *)TcpipGlobalCounters + v20 + 152);
      NetioInitializeNetBufferListContextPrimitive(0LL, v3, IppSegmentedNblCompletionRoutine, 0LL);
      NetioDereferenceNetBufferList(v3, 0LL);
      return 0LL;
    }
  }
  return v3;
}
