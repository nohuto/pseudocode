/*
 * XREFs of InetInspectReceiveControlMessage
 * Callers:
 *     TcpMatchControlReceive
 *     UdpReceiveControlMessages
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     McTemplateK0ppqqq_EtwWriteTransfer
 *     NetioRetreatNetBuffer
 *     WfpInspectReceiveControlShimV4
 *     WfpInspectReceiveControlShimV6
 */

__int64 __fastcall InetInspectReceiveControlMessage(
        __int64 a1,
        __int64 a2,
        __int16 a3,
        int a4,
        __int16 a5,
        __int16 a6,
        __int64 a7)
{
  ULONG v10; // r14d
  __int64 v11; // r8
  unsigned __int8 v12; // bl
  unsigned int v13; // ebp
  _NET_BUFFER *v15; // rcx
  __int64 v16; // rdx
  unsigned int CurrentMdlOffset; // eax
  __int64 (__usercall *v18)@<rax>(PNET_BUFFER@<rcx>, __int64, __int64, __int64, __int64, __int64, __int64, int); // r10
  _NET_BUFFER *v19; // rsi
  _NET_BUFFER *v20; // rcx
  ULONG v21; // eax
  ULONG v22; // esi
  _NET_BUFFER *v23; // rcx
  ULONG v24; // edx
  unsigned int v25; // eax
  _NET_BUFFER *v26; // rcx
  ULONG v27; // eax
  ULONG v28; // edx
  _NET_BUFFER *v29; // rcx
  ULONG v30; // r8d
  __int64 v31; // [rsp+28h] [rbp-C0h]
  __int64 v32; // [rsp+30h] [rbp-B8h]
  __int64 v33; // [rsp+38h] [rbp-B0h]
  _BYTE v34[4]; // [rsp+80h] [rbp-68h] BYREF
  ULONG DataOffsetDelta; // [rsp+84h] [rbp-64h] BYREF
  int v36; // [rsp+88h] [rbp-60h]
  GUID v37; // [rsp+90h] [rbp-58h] BYREF

  v36 = a4;
  v10 = 0;
  v11 = *(_QWORD *)(a7 + 8);
  v12 = *(_BYTE *)(a7 + 17);
  v13 = 1;
  if ( ((v12 >> 3) & ((*(_DWORD *)(v11 + 136) & 0x2000000) != 0)) != 0 )
  {
    *(_DWORD *)(v11 + 140) = -1071513340;
    v13 = 0;
    goto LABEL_3;
  }
  v15 = *(_NET_BUFFER **)(v11 + 8);
  v16 = *(unsigned int *)(a7 + 48);
  CurrentMdlOffset = v15->CurrentMdlOffset;
  if ( CurrentMdlOffset < (unsigned int)v16 )
  {
    NdisRetreatNetBufferDataStart(v15, v16, 0, NetioAllocateMdl);
  }
  else
  {
    v15->DataOffset -= v16;
    v15->DataLength += v16;
    v15->CurrentMdlOffset = CurrentMdlOffset - v16;
  }
  v18 = off_1C0214AD8;
  LOBYTE(v16) = 1;
  if ( a3 != 2 )
  {
    v18 = off_1C020F108;
  }
  v19 = *(_NET_BUFFER **)(*(_QWORD *)(a7 + 8) + 8LL);
  v34[0] = 0;
  DataOffsetDelta = 0;
  if ( ((int (__fastcall *)(_NET_BUFFER *, __int64, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _BYTE *, ULONG *, _QWORD, _DWORD))v18)(
         v19,
         v16,
         0LL,
         0LL,
         0LL,
         0LL,
         0LL,
         v34,
         &DataOffsetDelta,
         0LL,
         0) < 0 )
  {
    NetioRetreatNetBuffer(v19, DataOffsetDelta, 0);
  }
  else
  {
    v10 = DataOffsetDelta;
  }
  v20 = *(_NET_BUFFER **)(*(_QWORD *)(a7 + 8) + 8LL);
  v21 = v20->CurrentMdlOffset;
  if ( v21 < v10 )
  {
    NdisRetreatNetBufferDataStart(v20, v10, 0, NetioAllocateMdl);
  }
  else
  {
    v20->DataOffset -= v10;
    v20->DataLength += v10;
    v20->CurrentMdlOffset = v21 - v10;
  }
  v22 = v10 + 8;
  v23 = *(_NET_BUFFER **)(*(_QWORD *)(a7 + 8) + 8LL);
  if ( v10 != -8 )
  {
    v24 = v22 + v23->CurrentMdlOffset;
    if ( v24 >= *(_DWORD *)(v23->Link.Region + 40) )
    {
      NdisAdvanceNetBufferDataStart(v23, v22, 0, 0LL);
    }
    else
    {
      v23->DataOffset += v22;
      v23->DataLength -= v22;
      v23->CurrentMdlOffset = v24;
    }
  }
  if ( a3 == 2 )
  {
    v25 = WfpInspectReceiveControlShimV4(
            v36,
            a5,
            a6,
            *(_QWORD *)(a7 + 32),
            *(char **)(a7 + 24),
            *(unsigned int **)(a7 + 160),
            *(_QWORD *)(a7 + 56),
            *(_DWORD *)(a7 + 64),
            *(_BYTE *)(a7 + 152),
            *(_BYTE *)(a7 + 153),
            *(_QWORD *)(a7 + 8),
            v10,
            8u,
            *(_BYTE *)(a7 + 16) & 1,
            0,
            a2);
    goto LABEL_19;
  }
  if ( a3 == 23 )
  {
    v25 = WfpInspectReceiveControlShimV6(
            v36,
            a5,
            a6,
            *(_QWORD *)(a7 + 32),
            *(char **)(a7 + 24),
            *(_QWORD *)(a7 + 160),
            *(int ***)(a7 + 56),
            *(_DWORD *)(a7 + 64),
            *(_BYTE *)(a7 + 152),
            *(_BYTE *)(a7 + 153),
            *(_QWORD *)(a7 + 8),
            v10,
            8u,
            *(_BYTE *)(a7 + 16) & 1,
            0,
            a2);
LABEL_19:
    v13 = v25;
  }
  v26 = *(_NET_BUFFER **)(*(_QWORD *)(a7 + 8) + 8LL);
  v27 = v26->CurrentMdlOffset;
  if ( v27 < v22 )
  {
    NdisRetreatNetBufferDataStart(v26, v22, 0, NetioAllocateMdl);
  }
  else
  {
    v26->DataOffset -= v22;
    v26->DataLength += v22;
    v26->CurrentMdlOffset = v27 - v22;
  }
  v28 = *(_DWORD *)(a7 + 48);
  v29 = *(_NET_BUFFER **)(*(_QWORD *)(a7 + 8) + 8LL);
  if ( v28 )
  {
    v30 = v28 + v29->CurrentMdlOffset;
    if ( v30 >= *(_DWORD *)(v29->Link.Region + 40) )
    {
      NdisAdvanceNetBufferDataStart(v29, v28, 0, 0LL);
    }
    else
    {
      v29->DataOffset += v28;
      v29->DataLength -= v28;
      v29->CurrentMdlOffset = v30;
    }
  }
  if ( (v13 & 0xFFFFFFFD) == 0 )
  {
    *(_BYTE *)(a7 + 17) = v12;
    if ( !v13 )
    {
      *(_DWORD *)(*(_QWORD *)(a7 + 8) + 140LL) = -1071513340;
    }
  }
LABEL_3:
  if ( dword_1C021B774 && (unk_1C022270C & 4) != 0 )
  {
    LODWORD(v33) = 0;
    LODWORD(v32) = v13;
    *(_QWORD *)v37.Data4 = 0LL;
    LODWORD(v31) = 7;
    *(_QWORD *)&v37.Data1 = a1;
    McTemplateK0ppqqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &INET_INSPECT, &v37, a1, a2, v31, v32, v33);
  }
  return v13;
}
