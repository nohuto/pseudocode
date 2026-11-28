/*
 * XREFs of TcpIndicateData @ 0x1C0021610
 * Callers:
 *     TcpDeliverDataToClient @ 0x1C0020E60 (TcpDeliverDataToClient.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C001CC9C (TcpQueryMicrosecondCount.c)
 *     TcpNetBufferListChainDelay @ 0x1C0044A78 (TcpNetBufferListChainDelay.c)
 *     TcpDeferExecution @ 0x1C008C948 (TcpDeferExecution.c)
 *     InetTraceBasicDataCore @ 0x1C0090238 (InetTraceBasicDataCore.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     TcpipEtwTransferActivity @ 0x1C01281AC (TcpipEtwTransferActivity.c)
 */

__int64 __fastcall TcpIndicateData(__int64 a1, __int64 a2, __int64 **a3, __int64 *a4, __int64 *a5, unsigned int a6)
{
  __int64 *v6; // rdi
  __int64 v7; // r12
  __int64 v9; // r15
  __int64 v10; // r9
  PNET_BUFFER *p_NetBuffer; // rbx
  int *v12; // r8
  struct _NET_BUFFER *v13; // rdx
  __int64 v14; // r9
  SIZE_T DataLength; // rcx
  int v16; // ecx
  int v17; // eax
  __int64 v18; // rax
  __int64 v19; // rcx
  unsigned int v20; // eax
  PNET_BUFFER v21; // rbx
  int **v22; // rcx
  unsigned int v23; // esi
  int *v24; // r14
  struct _NET_BUFFER *Alignment; // rdi
  __int64 *v26; // rbx
  __int64 v27; // rax
  unsigned int v28; // ebx
  char *v29; // rdx
  _QWORD *v31; // r15
  __int64 *v32; // r14
  unsigned __int64 v33; // rcx
  __int64 *v34; // rbx
  __int64 v35; // rax
  unsigned __int64 v36; // rdx
  _DWORD *v37; // r10
  unsigned int v38; // edx
  unsigned __int64 MicrosecondCount; // rax
  __int64 v40; // r8
  int **v41; // [rsp+50h] [rbp-39h]
  __int64 v42; // [rsp+58h] [rbp-31h] BYREF
  __int64 v43; // [rsp+60h] [rbp-29h]
  PNET_BUFFER NetBuffer; // [rsp+68h] [rbp-21h] BYREF
  __int64 v45; // [rsp+70h] [rbp-19h]
  __int64 v46; // [rsp+78h] [rbp-11h]
  __int64 v47; // [rsp+80h] [rbp-9h]
  int i; // [rsp+88h] [rbp-1h]
  bool v50; // [rsp+E8h] [rbp+5Fh]
  int *v52; // [rsp+F8h] [rbp+6Fh] BYREF

  v6 = *a3;
  v7 = 0LL;
  v42 = 8LL;
  NetBuffer = 0LL;
  v45 = 0LL;
  v9 = a1;
  v52 = (int *)v6;
  if ( a2 == a1 + 456 )
  {
    if ( (*(_DWORD *)(a1 + 116) & 0x4000000) != 0 )
      LODWORD(v42) = 24;
  }
  else
  {
    LODWORD(v42) = 9;
  }
  *a4 = 0LL;
  v10 = 0LL;
  v46 = -1LL;
  p_NetBuffer = &NetBuffer;
  v43 = 0LL;
  v47 = 0LL;
  for ( i = 0; v6; v52 = (int *)v6 )
  {
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
    {
      v12 = v52;
      if ( (*((_QWORD *)v52 + 31) & 0x7FFFFFFFFFFFFFFFLL) == 0 )
        goto LABEL_7;
      if ( !v43 )
      {
        v43 = *((_QWORD *)v52 + 31) & 0x7FFFFFFFFFFFFFFFLL;
        goto LABEL_7;
      }
      if ( Microsoft_Windows_Networking_CorrelationEnabled )
        TcpipEtwTransferActivity(v43, *((_QWORD *)v52 + 31) & 0x7FFFFFFFFFFFFFFFLL, 9LL);
    }
    v12 = v52;
LABEL_7:
    v13 = (struct _NET_BUFFER *)*((_QWORD *)v12 + 1);
    v14 = *a4;
    DataLength = v13->DataLength;
    v13->stDataLength = DataLength;
    v10 = DataLength + v14;
    v13->ProtocolReserved[2] = (PVOID)DataLength;
    v13->ProtocolReserved[3] = v12;
    *p_NetBuffer = v13;
    v16 = v12[34];
    v17 = v42;
    *a4 = v10;
    if ( v16 < 0 )
    {
      v17 |= 2u;
      LODWORD(v42) = v17;
      v16 = v12[34];
    }
    if ( (v16 & 0x10000000) == 0 )
      LODWORD(v42) = v17 | 4;
    v6 = *(__int64 **)v12;
    *(_QWORD *)v12 = 0LL;
    p_NetBuffer = (PNET_BUFFER *)*p_NetBuffer;
  }
  v18 = *(_QWORD *)(v9 + 88);
  v19 = *(_QWORD *)(v9 + 96);
  v45 = v10;
  v20 = (*(__int64 (__fastcall **)(__int64, __int64 *))(v18 + 16))(v19, &v42);
  v21 = NetBuffer;
  v22 = &v52;
  v41 = &v52;
  v23 = v20;
  v24 = 0LL;
  if ( NetBuffer )
  {
    v50 = v20 == -1073741285;
    do
    {
      Alignment = (struct _NET_BUFFER *)v21->Link.Alignment;
      v21->Link.Alignment = 0LL;
      v21->DataLength = (ULONG)v21->ProtocolReserved[2];
      if ( !v50 )
      {
        NdisAdjustNetBufferCurrentMdl(v21);
        v22 = v41;
      }
      v24 = (int *)v21->ProtocolReserved[3];
      v21 = Alignment;
      *v22 = v24;
      v7 += *(unsigned int *)(*((_QWORD *)v24 + 1) + 24LL);
      v22 = (int **)v24;
      v41 = (int **)v24;
    }
    while ( Alignment );
    v6 = (__int64 *)v52;
    v9 = a1;
  }
  v26 = a5;
  if ( v23 == -1073741285 )
  {
    *a5 = 0LL;
  }
  else
  {
    v27 = v46;
    if ( v46 == -1 )
      v27 = *a4;
    *a5 = v27;
  }
  if ( qword_1C0218D40 )
    InetTraceBasicDataCore(
      &TcpInetTransport,
      1547LL,
      *(_QWORD *)(v9 + 752),
      *v26,
      *(_WORD *)(v9 + 718),
      **(_QWORD **)(**(_QWORD **)(v9 + 24) + 16LL),
      *(_QWORD *)(*(_QWORD *)(v9 + 24) + 16LL),
      *(_WORD *)(v9 + 112),
      *(_WORD *)(v9 + 114));
  if ( v23 != -1073741285 )
  {
    if ( *v26 == *a4 )
    {
      if ( v6 )
      {
        v28 = a6;
        v29 = (char *)qword_1C0219AC8 + 64 * (unsigned __int64)a6;
        if ( *((_QWORD *)v29 + 5) )
          **((_QWORD **)v29 + 6) = v6;
        else
          *((_QWORD *)v29 + 5) = v6;
        *((_QWORD *)v29 + 6) = v24;
        if ( !*(_DWORD *)v29 )
        {
          MicrosecondCount = TcpQueryMicrosecondCount(v28, 0);
          TcpDeferExecution(MicrosecondCount / 0x3E8, v28);
        }
        v6 = 0LL;
      }
    }
    else
    {
      v31 = v6;
      v32 = v6;
      v33 = v7 + *v26 - *a4;
      if ( v33 )
      {
        v34 = v6;
        while ( 1 )
        {
          v35 = v6[1];
          v36 = *(unsigned int *)(v35 + 24);
          if ( v33 < v36 )
            break;
          v31 = v6;
          v6 = (__int64 *)*v6;
          v34 = v6;
          v33 -= v36;
          if ( !v33 )
            goto LABEL_40;
        }
        v37 = (_DWORD *)v6[1];
        if ( (_DWORD)v33 )
        {
          v38 = v33 + *(_DWORD *)(v35 + 16);
          if ( v38 >= *(_DWORD *)(*(_QWORD *)(v35 + 8) + 40LL) )
          {
            NdisAdvanceNetBufferDataStart((PNET_BUFFER)v6[1], v33, 0, 0LL);
          }
          else
          {
            v37[10] += v33;
            v37[6] -= v33;
            v37[4] = v38;
          }
        }
LABEL_40:
        if ( v32 != v34 )
        {
          v40 = a6;
          *v31 = 0LL;
          TcpNetBufferListChainDelay(v32, v31, v40);
        }
      }
    }
  }
  *a3 = v6;
  return v23;
}
