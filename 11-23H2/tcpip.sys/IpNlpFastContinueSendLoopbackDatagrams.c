/*
 * XREFs of IpNlpFastContinueSendLoopbackDatagrams
 * Callers:
 *     IpNlpFastSendDatagram
 *     IppSendDatagramsCommon
 * Callees:
 *     Feature_Servicing_LoopbackPacketDropIssue__private_IsEnabledDeviceUsage
 *     IppCompleteAndFreePacketList
 *     IppCreateClonePacket
 *     IppFillIpHeaderForFastSend
 *     IppInspectFillIpv4PacketChecksum
 *     IppLbLogAndDropPackets
 *     IppLoopbackEnqueue
 *     IppPendPacket
 *     IppSlowSendDatagrams
 *     IppTranslateTransmitToReceiveOOBs
 *     memmove
 *     memset
 *     NET_BUFFER_LIST_IS_TCP_LSO_SET
 *     NET_BUFFER_LIST_IS_TCP_RSC_SET
 *     WfpTlShimInspectFastLoopbackSendDatagram
 */

void __fastcall IpNlpFastContinueSendLoopbackDatagrams(
        __int64 *a1,
        ULONG a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        char a6,
        char a7,
        int *a8,
        int *a9)
{
  int *v9; // rsi
  __int64 v10; // r12
  _QWORD *v12; // r15
  volatile signed __int32 *v13; // r9
  __int64 *v14; // rdx
  _DWORD *v15; // r8
  __int16 v16; // r10
  __int64 v17; // rdx
  __int64 v18; // rcx
  int v19; // eax
  _WORD *v20; // rcx
  _WORD *v21; // rdi
  _WORD *v22; // rax
  __int64 *v23; // rdi
  __int64 v24; // r14
  unsigned int v25; // eax
  int v26; // ecx
  __int64 v27; // rcx
  PVOID v28; // rax
  __int64 v29; // rdx
  __int64 v30; // rax
  _QWORD *v31; // rdi
  char v32; // al
  char v33; // al
  __int64 v34; // rax
  __int64 v35; // rdx
  __int64 v36; // r14
  unsigned __int8 v37; // cl
  int v38; // eax
  __int64 v39; // r14
  _QWORD *v40; // rax
  __int64 v41; // rax
  unsigned int v42; // ecx
  int v43; // edx
  const NET_BUFFER_LIST *v44; // rcx
  _QWORD *i; // rdi
  _QWORD *v46; // r12
  _QWORD *v47; // rdi
  _QWORD *ClonePacket; // rax
  __int64 BugCheckOnFailure; // [rsp+28h] [rbp-B1h]
  __int16 v50; // [rsp+88h] [rbp-51h]
  _WORD *v51; // [rsp+90h] [rbp-49h]
  volatile signed __int32 *v52; // [rsp+98h] [rbp-41h]
  int *v53; // [rsp+A0h] [rbp-39h]
  __int64 v54; // [rsp+A8h] [rbp-31h]
  _QWORD *v55; // [rsp+A8h] [rbp-31h]
  _QWORD *v56; // [rsp+A8h] [rbp-31h]
  __int64 v57; // [rsp+B0h] [rbp-29h]
  __int128 v58; // [rsp+B8h] [rbp-21h] BYREF
  __int64 v59; // [rsp+C8h] [rbp-11h] BYREF
  __int64 *v60; // [rsp+D0h] [rbp-9h]
  char v64; // [rsp+140h] [rbp+67h]
  _QWORD *v65; // [rsp+168h] [rbp+8Fh]
  __int16 v66; // [rsp+168h] [rbp+8Fh]
  void *v67; // [rsp+168h] [rbp+8Fh]
  void *v68; // [rsp+168h] [rbp+8Fh]

  v9 = a9;
  v10 = a5;
  v12 = *(_QWORD **)a4;
  v13 = *(volatile signed __int32 **)(a4 + 32);
  v14 = a1;
  v15 = a8;
  v16 = *(_WORD *)(a5 + 28);
  v57 = *(_QWORD *)(a4 + 40);
  v60 = &v59;
  v64 = 0;
  v50 = v16;
  v52 = v13;
  v59 = 0LL;
  v53 = a9;
  v58 = 0LL;
  if ( !a9 )
  {
    v17 = *a8;
    v18 = 82 * v17;
    v19 = v17 + 1;
    v64 = 1;
    v14 = a1;
    v9 = &a8[v18 + 2];
    v53 = v9;
    *a8 = v19;
  }
  if ( v12 )
  {
    v20 = (_WORD *)(a4 + 56);
    v21 = (_WORD *)(a4 + 56);
    while ( 1 )
    {
      v65 = v12;
      v22 = v21;
      v23 = (__int64 *)v12[1];
      v24 = 0LL;
      v51 = v20;
      if ( !v14 )
      {
        goto LABEL_11;
      }
      v51 = v22;
      if ( !(unsigned int)WfpTlShimInspectFastLoopbackSendDatagram(*(_QWORD *)(a4 + 8), v16, (__int64)v12) )
      {
        break;
      }
      if ( v59 )
      {
        IppLoopbackEnqueue(&v59, (int *)v10, 0);
      }
      *(_QWORD *)a4 = v12;
      v12 = (_QWORD *)*v12;
      *v65 = 0LL;
      IppSlowSendDatagrams(a1, (_QWORD **)a4, 28);
      *(_QWORD *)a4 = v12;
      v21 = (_WORD *)(a4 + 56);
LABEL_77:
      v13 = v52;
      v20 = (_WORD *)(a4 + 56);
      v14 = a1;
      v16 = v50;
      if ( !v12 )
      {
        if ( v59 )
        {
          IppLoopbackEnqueue(&v59, (int *)v10, 0);
        }
        v15 = a8;
        goto LABEL_81;
      }
    }
    v20 = v51;
    v13 = v52;
LABEL_11:
    if ( v23 )
    {
      v51 = (_WORD *)(a4 + 56);
      do
      {
        v25 = *((_DWORD *)v23 + 4);
        v26 = *((_DWORD *)v23 + 6);
        v66 = v26;
        if ( v25 < a2 )
        {
          NdisRetreatNetBufferDataStart((PNET_BUFFER)v23, a2, 0, NetioAllocateMdl);
        }
        else
        {
          *((_DWORD *)v23 + 10) -= a2;
          *((_DWORD *)v23 + 4) = v25 - a2;
          *((_DWORD *)v23 + 6) = v26 + a2;
        }
        v27 = v23[1];
        if ( (*(_BYTE *)(v27 + 10) & 5) != 0 )
        {
          v28 = *(PVOID *)(v27 + 24);
        }
        else
        {
          v28 = MmMapLockedPagesSpecifyCache((PMDL)v27, 0, MmCached, 0LL, 0, 0x40000000u);
        }
        v29 = (__int64)v28 + *((unsigned int *)v23 + 4);
        v30 = v29;
        if ( v24 )
        {
          v30 = v24;
        }
        v24 = v30;
        v54 = v29;
        IppFillIpHeaderForFastSend(
          v10,
          a3,
          *(_BYTE **)(a4 + 24),
          v52,
          a6,
          v66,
          a2,
          a7,
          *v51,
          *(_DWORD *)(a4 + 68),
          *((_BYTE *)v23 + 92) & 3,
          (*((_DWORD *)v23 + 23) & 0x10) != 0,
          1u,
          0,
          (__int64)v12,
          v29);
        v20 = (_WORD *)(a4 + 56);
        v23 = (__int64 *)*v23;
        if ( *v51 == 17 && (int *)v10 == &Ipv6Global && v64 )
        {
          *(_WORD *)(a2 + v54 + 6) = -1;
        }
      }
      while ( v23 );
      v9 = v53;
    }
    if ( v64 )
    {
      if ( *v20 == 6 )
      {
        *((_DWORD *)v12 + 36) |= 4u;
      }
      else if ( *v20 == 17 )
      {
        *((_DWORD *)v12 + 36) |= 8u;
      }
    }
    if ( !*((_DWORD *)v12 + 52) )
    {
      v12[26] = *((unsigned int *)v13 + 3);
    }
    v31 = v12;
    v12 = (_QWORD *)*v12;
    *v31 = 0LL;
    memset(v9, 0, 0x148uLL);
    *((_BYTE *)v9 + 176) |= 0x10u;
    v9[9] = -1;
    v32 = *((_BYTE *)v9 + 88) ^ (2 * a6);
    v9[27] = -1;
    *((_BYTE *)v9 + 88) ^= v32 & 4;
    v33 = *((_BYTE *)v9 + 177) & 0xF7;
    *((_QWORD *)v9 + 1) = v31;
    v9[10] = 255;
    *((_BYTE *)v9 + 177) = v33 | (2 * (a6 & 4 | 0x20));
    *((_BYTE *)v9 + 178) ^= (*((_BYTE *)v9 + 178) ^ (2 * a6)) & 0x40;
    *(_QWORD *)(v9 + 45) = **(_QWORD **)(a4 + 16);
    v9[47] = *(_DWORD *)(a4 + 60);
    memmove(v9 + 56, *((const void **)v52 + 2), *(unsigned __int16 *)(*(_QWORD *)(v10 + 16) + 6LL));
    *((_QWORD *)v9 + 30) = v9 + 56;
    v21 = v51;
    v9[62] = 1;
    v9[8] = (unsigned __int16)*v51;
    *((_QWORD *)v9 + 25) = v52;
    v34 = *(_QWORD *)v52;
    *((_QWORD *)v9 + 27) = *(_QWORD *)v52;
    *((_QWORD *)v9 + 26) = v57;
    v35 = **(_QWORD **)(v34 + 8);
    *((_QWORD *)v9 + 24) = v35;
    *((_QWORD *)v9 + 34) = v24;
    if ( (int *)v10 == &Ipv4Global )
    {
      v36 = v24 + 12;
    }
    else
    {
      v36 = v24 + 8;
    }
    *((_QWORD *)v9 + 32) = v36;
    if ( v52 && (v52[10] & 0x10) != 0 )
    {
      *((_BYTE *)v9 + 88) &= ~4u;
      *((_BYTE *)v9 + 89) |= 8u;
    }
    if ( v9[9] == -1 )
    {
      v37 = *(_BYTE *)(*(_QWORD *)(v57 + 8) + 464LL);
      if ( !v37 )
      {
        v37 = *(_BYTE *)(v35 + 65);
      }
      v9[9] = v37;
    }
    v38 = v9[10];
    v39 = *((_QWORD *)v9 + 1);
    if ( v38 == 255 )
    {
      v38 = 0;
    }
    v9[10] = v38;
    *((_WORD *)v9 + 30) = *(_WORD *)(v10 + 40);
    *((_QWORD *)&v58 + 1) = &v58;
    *(_QWORD *)&v58 = 0LL;
    if ( (*(_DWORD *)(v39 + 144) & 0xC) != 0 && v9[62] == 1 )
    {
      *((_BYTE *)v9 + 178) |= 8u;
    }
    v40 = *(_QWORD **)(v39 + 8);
    v67 = v40;
    if ( *v40 )
    {
      v46 = *(_QWORD **)(v39 + 8);
      if ( v40 )
      {
        while ( 1 )
        {
          v47 = (_QWORD *)*v46;
          *v46 = 0LL;
          *(_QWORD *)(v39 + 8) = v46;
          ClonePacket = IppCreateClonePacket((__int64)v9);
          *v46 = v47;
          v56 = ClonePacket;
          *(_QWORD *)(v39 + 8) = v67;
          if ( !ClonePacket )
          {
            break;
          }
          *((_OWORD *)ClonePacket + 1) = 0LL;
          IppTranslateTransmitToReceiveOOBs((int *)a5, ClonePacket[1]);
          **((_QWORD **)&v58 + 1) = v56;
          *((_QWORD *)&v58 + 1) = v56;
          v46 = (_QWORD *)*v46;
          if ( !v46 )
          {
            v21 = v51;
            goto LABEL_73;
          }
        }
        v10 = a5;
        if ( (_QWORD)v58 )
        {
          LOBYTE(BugCheckOnFailure) = 0;
          IppLbLogAndDropPackets(a5, (_QWORD *)v58, 264, -536854209, BugCheckOnFailure);
          *(_QWORD *)&v58 = 0LL;
          *((_QWORD *)&v58 + 1) = &v58;
        }
        v21 = v51;
      }
      else
      {
LABEL_73:
        v10 = a5;
      }
      IppCompleteAndFreePacketList(v9, 0);
      goto LABEL_75;
    }
    v55 = IppPendPacket((__int64)v9);
    if ( !v55 )
    {
      LOBYTE(BugCheckOnFailure) = 0;
      IppLbLogAndDropPackets(v10, v9, 264, -536854210, BugCheckOnFailure);
LABEL_75:
      if ( (_QWORD)v58 )
      {
        *v60 = v58;
        v60 = (__int64 *)*((_QWORD *)&v58 + 1);
      }
      goto LABEL_77;
    }
    v68 = *(void **)(v39 + 144);
    v41 = *(_QWORD *)(v39 + 320);
    if ( ((unsigned __int8)v68 & 4) != 0 )
    {
      v42 = (unsigned int)v68 & 0xFFFFFEF0 | 0x108;
    }
    else
    {
      if ( ((unsigned __int8)v68 & 8) == 0 )
      {
LABEL_57:
        if ( v41 )
        {
          v43 = *(_DWORD *)(*(_QWORD *)(v39 + 8) + 24LL);
          *(_WORD *)(v39 + 282) = v41;
          *(_QWORD *)(v39 + 320) = 0LL;
          *(_WORD *)(v39 + 280) = ((unsigned __int16)v41 - (((unsigned int)v41 >> 20) & 0x3FF) + v43 - 9)
                                / (unsigned __int16)v41;
        }
        if ( (unsigned int)Feature_Servicing_LoopbackPacketDropIssue__private_IsEnabledDeviceUsage()
          && !NET_BUFFER_LIST_IS_TCP_RSC_SET((const NET_BUFFER_LIST *)v39)
          && !NET_BUFFER_LIST_IS_TCP_LSO_SET(v44)
          && (int *)v10 == &Ipv4Global
          && !(unsigned __int8)KfdAreAllIpv4InLayersEmpty() )
        {
          for ( i = *(_QWORD **)(v39 + 8); i; i = (_QWORD *)*i )
          {
            IppInspectFillIpv4PacketChecksum((__int64)i);
          }
          v21 = v51;
        }
        **((_QWORD **)&v58 + 1) = v55;
        *((_QWORD *)&v58 + 1) = v55;
        goto LABEL_75;
      }
      v42 = (unsigned int)v68 & 0xFFFFFEE4 | 0x110;
    }
    LODWORD(v68) = v42;
    *(_QWORD *)(v39 + 144) = v68;
    goto LABEL_57;
  }
LABEL_81:
  if ( v64 )
  {
    --*v15;
  }
}
