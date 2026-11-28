/*
 * XREFs of TcpIndicateData @ 0x1C0008C10
 * Callers:
 *     TcpDeliverDataToClient @ 0x1C0007C60 (TcpDeliverDataToClient.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C002DD70 (TcpQueryMicrosecondCount.c)
 *     TcpNetBufferListChainDelay @ 0x1C00BF52C (TcpNetBufferListChainDelay.c)
 *     TcpDeferExecution @ 0x1C00BF834 (TcpDeferExecution.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     InetTraceBasicDataCore @ 0x1C00E1FF6 (InetTraceBasicDataCore.c)
 *     TcpipEtwTransferActivity @ 0x1C013C978 (TcpipEtwTransferActivity.c)
 */

__int64 __fastcall TcpIndicateData(__int64 a1, __int64 a2, _QWORD **a3, __int64 *a4, __int64 *a5, unsigned int a6)
{
  _QWORD *v6; // rdi
  __int64 v7; // r12
  __int64 v9; // r10
  PNET_BUFFER *p_NetBuffer; // rbx
  __int64 v11; // rdx
  __int64 v12; // r9
  _QWORD **v13; // r8
  struct _NET_BUFFER *v14; // rcx
  SIZE_T DataLength; // rax
  int v16; // ecx
  __int64 v17; // rax
  __int64 v18; // rcx
  unsigned int v19; // eax
  PNET_BUFFER v20; // rbx
  _QWORD *v21; // rcx
  unsigned int v22; // esi
  _QWORD *v23; // r14
  bool v24; // r13
  struct _NET_BUFFER *Alignment; // rdi
  __int64 *v26; // rbx
  __int64 v27; // r9
  unsigned int v28; // ebx
  char *v29; // rdx
  __int64 v31; // rcx
  _QWORD *v32; // r14
  _QWORD *v33; // rbx
  unsigned __int64 v34; // rcx
  _QWORD *v35; // rax
  _QWORD *v36; // r10
  struct _NET_BUFFER *v37; // r10
  unsigned __int64 v38; // rdx
  ULONG v39; // r8d
  unsigned __int64 MicrosecondCount; // rax
  __int64 v41; // r8
  __int64 v42; // [rsp+50h] [rbp-39h] BYREF
  __int64 v43; // [rsp+58h] [rbp-31h]
  PNET_BUFFER NetBuffer; // [rsp+60h] [rbp-29h] BYREF
  __int64 v45; // [rsp+68h] [rbp-21h]
  __int64 v46; // [rsp+70h] [rbp-19h]
  __int64 v47; // [rsp+78h] [rbp-11h]
  int v48; // [rsp+80h] [rbp-9h]
  _QWORD *v50; // [rsp+E8h] [rbp+5Fh] BYREF
  _QWORD *v51; // [rsp+F0h] [rbp+67h]
  _QWORD *v52; // [rsp+F8h] [rbp+6Fh]

  v51 = a3;
  v6 = *a3;
  v7 = 0LL;
  v42 = 8LL;
  NetBuffer = 0LL;
  v45 = 0LL;
  v9 = a1;
  v50 = v6;
  if ( a2 == a1 + 560 )
  {
    if ( (*(_DWORD *)(a1 + 116) & 0x4000000) != 0 )
      LODWORD(v42) = 24;
  }
  else
  {
    LODWORD(v42) = 9;
  }
  v46 = -1LL;
  p_NetBuffer = &NetBuffer;
  v43 = 0LL;
  v11 = 0LL;
  v47 = 0LL;
  v48 = 0;
  *a4 = 0LL;
  if ( v6 )
  {
    v12 = 0LL;
    do
    {
      v13 = (_QWORD **)v50;
      if ( Microsoft_Windows_Networking_CorrelationEnabled && (v50[31] & 0x7FFFFFFFFFFFFFFFLL) != 0 )
      {
        if ( v43 )
        {
          if ( Microsoft_Windows_Networking_CorrelationEnabled )
          {
            TcpipEtwTransferActivity(v43, v50[31] & 0x7FFFFFFFFFFFFFFFLL, 9LL);
            v12 = *a4;
          }
          v13 = (_QWORD **)v50;
        }
        else
        {
          v43 = v50[31] & 0x7FFFFFFFFFFFFFFFLL;
        }
      }
      v14 = (struct _NET_BUFFER *)v13[1];
      DataLength = v14->DataLength;
      v14->stDataLength = DataLength;
      v14->ProtocolReserved[2] = (PVOID)DataLength;
      v14->ProtocolReserved[3] = v13;
      v11 = DataLength + v12;
      *p_NetBuffer = v14;
      v12 = v11;
      v16 = v42;
      *a4 = v11;
      if ( *((int *)v13 + 34) < 0 )
      {
        v16 |= 2u;
        LODWORD(v42) = v16;
      }
      if ( ((_DWORD)v13[17] & 0x10000000) == 0 )
        LODWORD(v42) = v16 | 4;
      v6 = *v13;
      *v13 = 0LL;
      p_NetBuffer = (PNET_BUFFER *)*p_NetBuffer;
      v50 = v6;
    }
    while ( v6 );
    v9 = a1;
  }
  v17 = *(_QWORD *)(v9 + 88);
  v18 = *(_QWORD *)(v9 + 96);
  v45 = v11;
  v19 = (*(__int64 (__fastcall **)(__int64, __int64 *))(v17 + 16))(v18, &v42);
  v20 = NetBuffer;
  v21 = &v50;
  v52 = &v50;
  v22 = v19;
  v23 = 0LL;
  v24 = v19 == -1073741285;
  if ( NetBuffer )
  {
    do
    {
      Alignment = (struct _NET_BUFFER *)v20->Link.Alignment;
      v20->Link.Alignment = 0LL;
      v20->DataLength = (ULONG)v20->ProtocolReserved[2];
      if ( !v24 )
      {
        NdisAdjustNetBufferCurrentMdl(v20);
        v21 = v52;
      }
      v23 = v20->ProtocolReserved[3];
      v20 = Alignment;
      *v21 = v23;
      v7 += *(unsigned int *)(v23[1] + 24LL);
      v21 = v23;
      v52 = v23;
    }
    while ( Alignment );
    v6 = v50;
  }
  v26 = a5;
  if ( v22 == -1073741285 )
  {
    *a5 = 0LL;
    v27 = 0LL;
  }
  else
  {
    v27 = v46;
    if ( v46 == -1 )
      v27 = *a4;
    *a5 = v27;
  }
  if ( qword_1C0222400 )
    InetTraceBasicDataCore(
      &TcpInetTransport,
      1547LL,
      *(_QWORD *)(a1 + 856),
      v27,
      *(_WORD *)(a1 + 822),
      **(_QWORD **)(**(_QWORD **)(a1 + 24) + 16LL),
      *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
      *(_WORD *)(a1 + 112),
      *(_WORD *)(a1 + 114));
  if ( v22 != -1073741285 )
  {
    if ( *v26 == *a4 )
    {
      if ( v6 )
      {
        v28 = a6;
        v29 = (char *)qword_1C0223158 + 64 * (unsigned __int64)a6;
        if ( *((_QWORD *)v29 + 5) )
          **((_QWORD **)v29 + 6) = v6;
        else
          *((_QWORD *)v29 + 5) = v6;
        *((_QWORD *)v29 + 6) = v23;
        if ( !*(_DWORD *)v29 )
        {
          MicrosecondCount = TcpQueryMicrosecondCount(v28, 0LL);
          TcpDeferExecution(MicrosecondCount / 0x3E8, v28);
        }
        v6 = 0LL;
      }
    }
    else
    {
      v31 = *v26 - *a4;
      v32 = v6;
      v33 = v6;
      v34 = v7 + v31;
      if ( v34 )
      {
        v35 = v6;
        v36 = v6;
        while ( 1 )
        {
          v37 = (struct _NET_BUFFER *)v36[1];
          v38 = v37->DataLength;
          if ( v34 < v38 )
            break;
          v32 = v35;
          v35 = (_QWORD *)*v6;
          v6 = v35;
          v36 = v35;
          v34 -= v38;
          if ( !v34 )
            goto LABEL_40;
        }
        if ( (_DWORD)v34 )
        {
          v39 = v34 + v37->CurrentMdlOffset;
          if ( v39 >= *(_DWORD *)(v37->Link.Region + 40) )
          {
            NdisAdvanceNetBufferDataStart(v37, v34, 0, 0LL);
          }
          else
          {
            v37->DataOffset += v34;
            v37->CurrentMdlOffset = v39;
            v37->DataLength = v38 - v34;
          }
        }
LABEL_40:
        if ( v33 != v6 )
        {
          v41 = a6;
          *v32 = 0LL;
          TcpNetBufferListChainDelay(v33, v32, v41);
        }
      }
    }
  }
  *v51 = v6;
  return v22;
}
