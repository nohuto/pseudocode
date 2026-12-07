/*
 * XREFs of IppSegmentRscForwardNbl
 * Callers:
 *     IppIpsL3ForwardNbl
 *     IppIpsSegmentNblIfCoalesced
 * Callees:
 *     IppChecksumDatagram
 *     SegLibCreateMultiNbNblClone
 */

_NET_BUFFER_LIST *__fastcall IppSegmentRscForwardNbl(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // rsi
  _NET_BUFFER *v4; // rbp
  ULONG v6; // edi
  unsigned int v7; // r12d
  PVOID DataBuffer; // rbx
  _WORD *v9; // r15
  unsigned int v10; // r13d
  ULONG v11; // ecx
  char v12; // al
  bool v13; // r15
  unsigned int CurrentMdlOffset; // edx
  __int16 v15; // ax
  __int64 v16; // r9
  unsigned int v17; // r8d
  unsigned int v18; // edx
  __int16 v19; // ax
  __int64 v20; // r8
  unsigned int v21; // eax
  char v22; // bp
  bool v23; // zf
  char v24; // al
  int v25; // eax
  __int64 v26; // rcx
  bool v27; // sf
  char *v28; // rax
  __int64 AlignOffset; // [rsp+20h] [rbp-88h]
  __int64 v31; // [rsp+28h] [rbp-80h]
  __int64 v32; // [rsp+30h] [rbp-78h]
  __int64 v33; // [rsp+38h] [rbp-70h]
  _NET_BUFFER_LIST *v34; // [rsp+B0h] [rbp+8h] BYREF
  int *v35; // [rsp+B8h] [rbp+10h]
  unsigned int v36; // [rsp+C0h] [rbp+18h] BYREF
  _WORD *v37; // [rsp+C8h] [rbp+20h]

  v36 = a3;
  v3 = a1;
  v4 = *(_NET_BUFFER **)(a1 + 8);
  v6 = 20;
  v7 = *(unsigned __int16 *)(a1 + 320);
  v35 = *(int **)(*(_QWORD *)a2 + 40LL);
  if ( v35 != &Ipv4Global )
  {
    v6 = 40;
  }
  *(_WORD *)(a1 + 320) = 0;
  DataBuffer = NdisGetDataBuffer(v4, v6, 0LL, 1u, 0);
  NdisAdvanceNetBufferDataStart(v4, v6, 0, 0LL);
  v37 = NdisGetDataBuffer(v4, 0x14u, 0LL, 1u, 0);
  v9 = v37;
  NdisRetreatNetBufferDataStart(v4, v6, 0, 0LL);
  v10 = 4 * (*((unsigned __int8 *)v9 + 12) >> 4);
  v11 = v4->DataLength - v6 - v10;
  v12 = *(_BYTE *)(a2 + 410) & 0x10;
  LODWORD(v34) = v11;
  v13 = v12 != 0;
  if ( v35 == &Ipv4Global )
  {
    if ( !v12
      || !*(_DWORD *)(a2 + 856)
      || v7 < *(_DWORD *)(a2 + 864)
      || v11 > *(_DWORD *)(a2 + 860)
      || (CurrentMdlOffset = v4->CurrentMdlOffset, CurrentMdlOffset < *(unsigned __int8 *)(*(_QWORD *)(a2 + 48) + 8LL))
      || *(_DWORD *)(v4->Link.Region + 40) - CurrentMdlOffset < v6 + v10 )
    {
      v13 = 0;
    }
    *((_WORD *)DataBuffer + 1) = 0;
    *((_WORD *)DataBuffer + 5) = 0;
    v15 = IppChecksumDatagram(0LL, 0, (__int64)DataBuffer + 12, (__int64)DataBuffer + 16, 4u, 6, 0);
    v37[8] = v15;
    v17 = *(_DWORD *)(v3 + 160) & 0x7FFFFFFF;
  }
  else
  {
    if ( !v12
      || !*(_DWORD *)(a2 + 868)
      || v7 < *(_DWORD *)(a2 + 876)
      || v11 > *(_DWORD *)(a2 + 872)
      || (v18 = v4->CurrentMdlOffset, v18 < *(unsigned __int8 *)(*(_QWORD *)(a2 + 48) + 8LL))
      || *(_DWORD *)(v4->Link.Region + 40) - v18 < v6 + v10 )
    {
      v13 = 0;
    }
    *((_WORD *)DataBuffer + 2) = 0;
    v19 = IppChecksumDatagram(0LL, 0, (__int64)DataBuffer + 8, (__int64)DataBuffer + 24, 0x10u, 6, 0);
    v37[8] = v19;
    v17 = *(_DWORD *)(v3 + 160) | 0x80000000;
  }
  v20 = v17 & 0xC00FFFFF;
  v21 = (v7 + (_DWORD)v34 - 1) / v7;
  if ( v21 >= v36 - v6 - v10 )
  {
    v21 = v36 - v6 - v10;
  }
  *(_DWORD *)(v3 + 160) = v21 & 0xFFFFF | v20 & 0xFFF00000 | (v6 << 20) | 0x40000000;
  *(_QWORD *)(v3 + 144) = 0LL;
  LODWORD(DataBuffer) = HIDWORD(KeGetPcr()[1].LockArray);
  if ( v13 )
  {
    ++*((_QWORD *)TcpipGlobalCounters + 40 * (_QWORD)DataBuffer + 17);
  }
  else
  {
    v22 = 1;
    v23 = (*(_BYTE *)(a2 + 410) & 0x10) == 0;
    v34 = 0LL;
    v36 = 0;
    if ( v23
      || (v24 = *(_BYTE *)(a2 + 128), (v24 & 8) == 0)
      || v10 > 0x14 && (v24 & 0x10) == 0
      || v35 == &Ipv4Global && (v24 & 1) == 0 )
    {
      v22 = 0;
      *(_DWORD *)(v3 + 144) = (v35 == &Ipv4Global) | (2
                                                    * ((v35 != &Ipv4Global) | (8 * ((v35 == &Ipv4Global) | (v6 << 12))) | 2));
    }
    v25 = SegLibCreateMultiNbNblClone(
            *(unsigned __int8 *)(*(_QWORD *)(a2 + 48) + 8LL),
            (_NET_BUFFER_LIST *)v3,
            v20,
            v16,
            AlignOffset,
            v31,
            v32,
            v33,
            *(unsigned __int8 *)(*(_QWORD *)(a2 + 48) + 8LL),
            &v34,
            &v36);
    v26 = 320LL * (_QWORD)DataBuffer;
    v27 = v25 < 0;
    v28 = (char *)TcpipGlobalCounters;
    if ( v27 )
    {
      *(_WORD *)(v3 + 320) = v7;
      v3 = 0LL;
      ++*(_QWORD *)&v28[v26 + 160];
    }
    else
    {
      if ( v22 )
      {
        ++*(_QWORD *)((char *)TcpipGlobalCounters + v26 + 144);
      }
      else
      {
        ++*(_QWORD *)((char *)TcpipGlobalCounters + v26 + 152);
      }
      NetioInitializeNetBufferListContextPrimitive((__int64)v34, v3, (__int64)IppSegmentedNblCompletionRoutine, v36);
      NetioDereferenceNetBufferList(v3, 0LL);
      return v34;
    }
  }
  return (_NET_BUFFER_LIST *)v3;
}
