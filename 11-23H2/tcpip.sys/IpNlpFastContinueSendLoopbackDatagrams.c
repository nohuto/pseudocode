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
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // rax
  unsigned int v44; // ecx
  unsigned int v45; // r8d
  unsigned int v46; // edx
  unsigned int v47; // eax
  const NET_BUFFER_LIST *v48; // rcx
  _QWORD *i; // rdi
  _QWORD *v50; // r12
  _QWORD *v51; // rdi
  _QWORD *ClonePacket; // rax
  __int64 BugCheckOnFailure; // [rsp+28h] [rbp-B1h]
  __int16 v54; // [rsp+88h] [rbp-51h]
  _WORD *v55; // [rsp+90h] [rbp-49h]
  volatile signed __int32 *v56; // [rsp+98h] [rbp-41h]
  int *v57; // [rsp+A0h] [rbp-39h]
  __int64 v58; // [rsp+A8h] [rbp-31h]
  _QWORD *v59; // [rsp+A8h] [rbp-31h]
  _QWORD *v60; // [rsp+A8h] [rbp-31h]
  __int64 v61; // [rsp+B0h] [rbp-29h]
  __int128 v62; // [rsp+B8h] [rbp-21h] BYREF
  __int64 v63; // [rsp+C8h] [rbp-11h] BYREF
  __int64 *v64; // [rsp+D0h] [rbp-9h]
  char v68; // [rsp+140h] [rbp+67h]
  _QWORD *v69; // [rsp+168h] [rbp+8Fh]
  __int16 v70; // [rsp+168h] [rbp+8Fh]
  void *v71; // [rsp+168h] [rbp+8Fh]
  void *v72; // [rsp+168h] [rbp+8Fh]

  v9 = a9;
  v10 = a5;
  v12 = *(_QWORD **)a4;
  v13 = *(volatile signed __int32 **)(a4 + 32);
  v14 = a1;
  v15 = a8;
  v16 = *(_WORD *)(a5 + 28);
  v61 = *(_QWORD *)(a4 + 40);
  v64 = &v63;
  v68 = 0;
  v54 = v16;
  v56 = v13;
  v63 = 0LL;
  v57 = a9;
  v62 = 0LL;
  if ( !a9 )
  {
    v17 = *a8;
    v18 = 82 * v17;
    v19 = v17 + 1;
    v68 = 1;
    v14 = a1;
    v9 = &a8[v18 + 2];
    v57 = v9;
    *a8 = v19;
  }
  if ( v12 )
  {
    v20 = (_WORD *)(a4 + 56);
    v21 = (_WORD *)(a4 + 56);
    while ( 1 )
    {
      v69 = v12;
      v22 = v21;
      v23 = (__int64 *)v12[1];
      v24 = 0LL;
      v55 = v20;
      if ( !v14 )
      {
        goto LABEL_11;
      }
      v55 = v22;
      if ( !(unsigned int)WfpTlShimInspectFastLoopbackSendDatagram(*(_QWORD *)(a4 + 8), v16, (__int64)v12) )
      {
        break;
      }
      if ( v63 )
      {
        IppLoopbackEnqueue(&v63, (int *)v10, 0);
      }
      *(_QWORD *)a4 = v12;
      v12 = (_QWORD *)*v12;
      *v69 = 0LL;
      IppSlowSendDatagrams(a1, (_QWORD **)a4, 28LL);
      *(_QWORD *)a4 = v12;
      v21 = (_WORD *)(a4 + 56);
LABEL_77:
      v13 = v56;
      v20 = (_WORD *)(a4 + 56);
      v14 = a1;
      v16 = v54;
      if ( !v12 )
      {
        if ( v63 )
        {
          IppLoopbackEnqueue(&v63, (int *)v10, 0);
        }
        v15 = a8;
        goto LABEL_81;
      }
    }
    v20 = v55;
    v13 = v56;
LABEL_11:
    if ( v23 )
    {
      v55 = (_WORD *)(a4 + 56);
      do
      {
        v25 = *((_DWORD *)v23 + 4);
        v26 = *((_DWORD *)v23 + 6);
        v70 = v26;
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
        v58 = v29;
        IppFillIpHeaderForFastSend(
          v10,
          a3,
          *(_BYTE **)(a4 + 24),
          v56,
          a6,
          v70,
          a2,
          a7,
          *v55,
          *(_DWORD *)(a4 + 68),
          *((_BYTE *)v23 + 92) & 3,
          (*((_DWORD *)v23 + 23) & 0x10) != 0,
          1u,
          0,
          (__int64)v12,
          v29);
        v20 = (_WORD *)(a4 + 56);
        v23 = (__int64 *)*v23;
        if ( *v55 == 17 && (int *)v10 == &Ipv6Global && v68 )
        {
          *(_WORD *)(a2 + v58 + 6) = -1;
        }
      }
      while ( v23 );
      v9 = v57;
    }
    if ( v68 )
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
    memmove(v9 + 56, *((const void **)v56 + 2), *(unsigned __int16 *)(*(_QWORD *)(v10 + 16) + 6LL));
    *((_QWORD *)v9 + 30) = v9 + 56;
    v21 = v55;
    v9[62] = 1;
    v9[8] = (unsigned __int16)*v55;
    *((_QWORD *)v9 + 25) = v56;
    v34 = *(_QWORD *)v56;
    *((_QWORD *)v9 + 27) = *(_QWORD *)v56;
    *((_QWORD *)v9 + 26) = v61;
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
    if ( v56 && (v56[10] & 0x10) != 0 )
    {
      *((_BYTE *)v9 + 88) &= ~4u;
      *((_BYTE *)v9 + 89) |= 8u;
    }
    if ( v9[9] == -1 )
    {
      v37 = *(_BYTE *)(*(_QWORD *)(v61 + 8) + 464LL);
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
    *((_QWORD *)&v62 + 1) = &v62;
    *(_QWORD *)&v62 = 0LL;
    if ( (*(_DWORD *)(v39 + 144) & 0xC) != 0 && v9[62] == 1 )
    {
      *((_BYTE *)v9 + 178) |= 8u;
    }
    v40 = *(_QWORD **)(v39 + 8);
    v71 = v40;
    if ( *v40 )
    {
      v50 = *(_QWORD **)(v39 + 8);
      if ( v40 )
      {
        while ( 1 )
        {
          v51 = (_QWORD *)*v50;
          *v50 = 0LL;
          *(_QWORD *)(v39 + 8) = v50;
          ClonePacket = IppCreateClonePacket((__int64)v9);
          *v50 = v51;
          v60 = ClonePacket;
          *(_QWORD *)(v39 + 8) = v71;
          if ( !ClonePacket )
          {
            break;
          }
          *((_OWORD *)ClonePacket + 1) = 0LL;
          IppTranslateTransmitToReceiveOOBs(a5, ClonePacket[1]);
          **((_QWORD **)&v62 + 1) = v60;
          *((_QWORD *)&v62 + 1) = v60;
          v50 = (_QWORD *)*v50;
          if ( !v50 )
          {
            v21 = v55;
            goto LABEL_73;
          }
        }
        v10 = a5;
        if ( (_QWORD)v62 )
        {
          LOBYTE(BugCheckOnFailure) = 0;
          IppLbLogAndDropPackets(a5, (_QWORD *)v62, 264, -536854209, BugCheckOnFailure);
          *(_QWORD *)&v62 = 0LL;
          *((_QWORD *)&v62 + 1) = &v62;
        }
        v21 = v55;
      }
      else
      {
LABEL_73:
        v10 = a5;
      }
      IppCompleteAndFreePacketList(v9, 0);
      goto LABEL_75;
    }
    v59 = IppPendPacket((__int64)v9);
    if ( !v59 )
    {
      LOBYTE(BugCheckOnFailure) = 0;
      IppLbLogAndDropPackets(v10, v9, 264, -536854210, BugCheckOnFailure);
LABEL_75:
      if ( (_QWORD)v62 )
      {
        *v64 = v62;
        v64 = (__int64 *)*((_QWORD *)&v62 + 1);
      }
      goto LABEL_77;
    }
    v72 = *(void **)(v39 + 144);
    v42 = (unsigned int)v72;
    v43 = *(_QWORD *)(v39 + 320);
    if ( ((unsigned __int8)v72 & 4) != 0 )
    {
      v44 = (unsigned int)v72 & 0xFFFFFEF0 | 0x108;
    }
    else
    {
      if ( ((unsigned __int8)v72 & 8) == 0 )
      {
LABEL_57:
        if ( v43 )
        {
          v45 = (unsigned __int16)v43;
          v46 = *(_DWORD *)(*(_QWORD *)(v39 + 8) + 24LL);
          *(_WORD *)(v39 + 282) = v43;
          *(_QWORD *)(v39 + 320) = 0LL;
          v42 = (unsigned __int16)v43 - (((unsigned int)v43 >> 20) & 0x3FF);
          v47 = v42 + v46 - 9;
          v41 = v46;
          LODWORD(v41) = v47 % v45;
          *(_WORD *)(v39 + 280) = v47 / v45;
        }
        if ( (unsigned int)Feature_Servicing_LoopbackPacketDropIssue__private_IsEnabledDeviceUsage(v42, v41)
          && !NET_BUFFER_LIST_IS_TCP_RSC_SET((const NET_BUFFER_LIST *)v39)
          && !NET_BUFFER_LIST_IS_TCP_LSO_SET(v48)
          && (int *)v10 == &Ipv4Global
          && !(unsigned __int8)KfdAreAllIpv4InLayersEmpty() )
        {
          for ( i = *(_QWORD **)(v39 + 8); i; i = (_QWORD *)*i )
          {
            IppInspectFillIpv4PacketChecksum((__int64)i);
          }
          v21 = v55;
        }
        **((_QWORD **)&v62 + 1) = v59;
        *((_QWORD *)&v62 + 1) = v59;
        goto LABEL_75;
      }
      v44 = (unsigned int)v72 & 0xFFFFFEE4 | 0x110;
    }
    LODWORD(v72) = v44;
    v42 = (__int64)v72;
    *(_QWORD *)(v39 + 144) = v72;
    goto LABEL_57;
  }
LABEL_81:
  if ( v68 )
  {
    --*v15;
  }
}
