/*
 * XREFs of IpNlpFastContinueSendLoopbackDatagrams @ 0x1C004803C
 * Callers:
 *     IpNlpFastSendDatagram @ 0x1C0037140 (IpNlpFastSendDatagram.c)
 *     IppSendDatagramsCommon @ 0x1C003CF50 (IppSendDatagramsCommon.c)
 * Callees:
 *     IppLoopbackEnqueue @ 0x1C0047740 (IppLoopbackEnqueue.c)
 *     IppPendPacket @ 0x1C0048430 (IppPendPacket.c)
 *     IppFillIpHeaderForFastSend @ 0x1C0048640 (IppFillIpHeaderForFastSend.c)
 *     WfpTlShimInspectFastLoopbackSendDatagram @ 0x1C0085478 (WfpTlShimInspectFastLoopbackSendDatagram.c)
 *     IppCompleteAndFreePacketList @ 0x1C0087374 (IppCompleteAndFreePacketList.c)
 *     IppCreateClonePacket @ 0x1C00AC8F8 (IppCreateClonePacket.c)
 *     IppTranslateTransmitToReceiveOOBs @ 0x1C00ACB48 (IppTranslateTransmitToReceiveOOBs.c)
 *     memmove @ 0x1C00D4100 (memmove.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     IppSlowSendDatagrams @ 0x1C0189094 (IppSlowSendDatagrams.c)
 *     IppLbLogAndDropPackets @ 0x1C0191E20 (IppLbLogAndDropPackets.c)
 */

void __fastcall IpNlpFastContinueSendLoopbackDatagrams(
        __int64 a1,
        ULONG a2,
        int a3,
        __int64 a4,
        __int64 a5,
        char a6,
        char a7,
        int *a8,
        int *a9)
{
  int *v9; // rsi
  __int64 v10; // r12
  __int64 v12; // r14
  __int64 v13; // rax
  __int64 *v14; // r9
  _DWORD *v15; // r8
  __int64 v16; // rdx
  __int64 *v17; // rdi
  __int64 v18; // r15
  unsigned int v19; // eax
  int v20; // ecx
  __int64 v21; // rcx
  PVOID v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rax
  _QWORD *v25; // rdi
  char v26; // al
  char v27; // al
  __int64 v28; // rax
  __int64 v29; // rdx
  __int64 v30; // rax
  unsigned __int8 v31; // cl
  int v32; // eax
  __int64 v33; // r15
  _QWORD *v34; // rax
  __int64 v35; // r8
  __int64 v36; // rax
  __int64 v37; // rdx
  __int64 v38; // rcx
  int v39; // eax
  __int16 v40; // ax
  unsigned int v41; // ecx
  int v42; // edx
  _QWORD *v43; // r12
  _QWORD *v44; // rdi
  __int64 ClonePacket; // rax
  __int64 v46; // r11
  ULONG BugCheckOnFailure; // [rsp+28h] [rbp-B1h]
  unsigned __int16 v48; // [rsp+88h] [rbp-51h]
  __int64 *v49; // [rsp+90h] [rbp-49h]
  int *v50; // [rsp+98h] [rbp-41h]
  __int64 v51; // [rsp+A0h] [rbp-39h]
  __int64 v52; // [rsp+A8h] [rbp-31h]
  __int128 v53; // [rsp+B0h] [rbp-29h] BYREF
  __int64 v54; // [rsp+C0h] [rbp-19h] BYREF
  __int64 *v55; // [rsp+C8h] [rbp-11h]
  char v59; // [rsp+140h] [rbp+67h]
  _QWORD *v60; // [rsp+168h] [rbp+8Fh]
  __int16 v61; // [rsp+168h] [rbp+8Fh]
  void *v62; // [rsp+168h] [rbp+8Fh]
  void *v63; // [rsp+168h] [rbp+8Fh]

  v9 = a9;
  v10 = a5;
  v12 = *(_QWORD *)a4;
  v13 = a1;
  v14 = *(__int64 **)(a4 + 32);
  v15 = a8;
  v16 = *(unsigned __int16 *)(a5 + 28);
  v52 = *(_QWORD *)(a4 + 40);
  v55 = &v54;
  v59 = 0;
  v48 = v16;
  v49 = v14;
  v54 = 0LL;
  v50 = a9;
  v53 = 0LL;
  if ( !a9 )
  {
    v37 = *a8;
    v38 = 82 * v37;
    v39 = v37 + 1;
    v59 = 1;
    v16 = v48;
    v9 = &a8[v38 + 2];
    *a8 = v39;
    v13 = a1;
    v50 = v9;
  }
  if ( v12 )
  {
    while ( 1 )
    {
      v17 = *(__int64 **)(v12 + 8);
      v60 = (_QWORD *)v12;
      v18 = 0LL;
      if ( v13 )
      {
        if ( (unsigned int)WfpTlShimInspectFastLoopbackSendDatagram(*(_QWORD *)(a4 + 8), v16, v12) )
        {
          if ( v54 )
            IppLoopbackEnqueue(&v54, (int *)v10, 0);
          *(_QWORD *)a4 = v12;
          v12 = *(_QWORD *)v12;
          *v60 = 0LL;
          IppSlowSendDatagrams(a1, a4, 28LL);
          *(_QWORD *)a4 = v12;
          goto LABEL_39;
        }
        v14 = v49;
      }
      if ( v17 )
      {
        do
        {
          v19 = *((_DWORD *)v17 + 4);
          v20 = *((_DWORD *)v17 + 6);
          v61 = v20;
          if ( v19 < a2 )
          {
            NdisRetreatNetBufferDataStart((PNET_BUFFER)v17, a2, 0, NetioAllocateMdl);
          }
          else
          {
            *((_DWORD *)v17 + 10) -= a2;
            *((_DWORD *)v17 + 4) = v19 - a2;
            *((_DWORD *)v17 + 6) = v20 + a2;
          }
          v21 = v17[1];
          if ( (*(_BYTE *)(v21 + 10) & 5) != 0 )
            v22 = *(PVOID *)(v21 + 24);
          else
            v22 = MmMapLockedPagesSpecifyCache((PMDL)v21, 0, MmCached, 0LL, 0, 0x40000000u);
          v23 = (__int64)v22 + *((unsigned int *)v17 + 4);
          v24 = v23;
          if ( v18 )
            v24 = v18;
          v18 = v24;
          v51 = v23;
          IppFillIpHeaderForFastSend(
            v10,
            a3,
            *(_QWORD *)(a4 + 24),
            (_DWORD)v49,
            a6,
            v61,
            a2,
            a7,
            *(_WORD *)(a4 + 56),
            *(_DWORD *)(a4 + 68),
            *((_BYTE *)v17 + 92) & 3,
            (*((_DWORD *)v17 + 23) & 0x10) != 0,
            1,
            0,
            v12,
            v23);
          v17 = (__int64 *)*v17;
          if ( *(_WORD *)(a4 + 56) == 17 && (int *)v10 == &Ipv6Global && v59 )
            *(_WORD *)(a2 + v51 + 6) = -1;
        }
        while ( v17 );
        v9 = v50;
      }
      if ( v59 )
      {
        v40 = *(_WORD *)(a4 + 56);
        if ( v40 == 6 )
        {
          *(_DWORD *)(v12 + 144) |= 4u;
        }
        else if ( v40 == 17 )
        {
          *(_DWORD *)(v12 + 144) |= 8u;
        }
      }
      if ( !*(_DWORD *)(v12 + 208) )
        *(_QWORD *)(v12 + 208) = *((unsigned int *)v14 + 3);
      v25 = (_QWORD *)v12;
      v12 = *(_QWORD *)v12;
      *v25 = 0LL;
      memset(v9, 0, 0x148uLL);
      *((_BYTE *)v9 + 176) |= 0x10u;
      v9[9] = -1;
      v26 = *((_BYTE *)v9 + 88) ^ (2 * a6);
      v9[27] = -1;
      *((_BYTE *)v9 + 88) ^= v26 & 4;
      v27 = *((_BYTE *)v9 + 177) & 0xF7;
      *((_QWORD *)v9 + 1) = v25;
      v9[10] = 255;
      *((_BYTE *)v9 + 177) = v27 | (2 * (a6 & 4 | 0x20));
      *((_BYTE *)v9 + 178) ^= (*((_BYTE *)v9 + 178) ^ (2 * a6)) & 0x40;
      *(_QWORD *)(v9 + 45) = **(_QWORD **)(a4 + 16);
      v9[47] = *(_DWORD *)(a4 + 60);
      memmove(v9 + 56, (const void *)v49[2], *(unsigned __int16 *)(*(_QWORD *)(v10 + 16) + 6LL));
      *((_QWORD *)v9 + 30) = v9 + 56;
      v9[62] = 1;
      v9[8] = *(unsigned __int16 *)(a4 + 56);
      *((_QWORD *)v9 + 25) = v49;
      v28 = *v49;
      *((_QWORD *)v9 + 27) = *v49;
      *((_QWORD *)v9 + 26) = v52;
      v29 = **(_QWORD **)(v28 + 8);
      v30 = 12LL;
      *((_QWORD *)v9 + 24) = v29;
      *((_QWORD *)v9 + 34) = v18;
      if ( (int *)v10 != &Ipv4Global )
        v30 = 8LL;
      *((_QWORD *)v9 + 32) = v18 + v30;
      if ( v49 && (v49[5] & 0x10) != 0 )
      {
        *((_BYTE *)v9 + 88) &= ~4u;
        *((_BYTE *)v9 + 89) |= 8u;
      }
      if ( v9[9] == -1 )
      {
        v31 = *(_BYTE *)(*(_QWORD *)(v52 + 8) + 464LL);
        if ( !v31 )
          v31 = *(_BYTE *)(v29 + 65);
        v9[9] = v31;
      }
      v32 = v9[10];
      v33 = *((_QWORD *)v9 + 1);
      if ( v32 == 255 )
        v32 = 0;
      v9[10] = v32;
      *((_WORD *)v9 + 30) = *(_WORD *)(v10 + 40);
      *((_QWORD *)&v53 + 1) = &v53;
      *(_QWORD *)&v53 = 0LL;
      if ( (*(_DWORD *)(v33 + 144) & 0xC) != 0 && v9[62] == 1 )
        *((_BYTE *)v9 + 178) |= 8u;
      v34 = *(_QWORD **)(v33 + 8);
      v62 = v34;
      if ( *v34 )
      {
        v43 = *(_QWORD **)(v33 + 8);
        if ( v34 )
        {
          while ( 1 )
          {
            v44 = (_QWORD *)*v43;
            *v43 = 0LL;
            *(_QWORD *)(v33 + 8) = v43;
            ClonePacket = IppCreateClonePacket(v9);
            *v43 = v44;
            *(_QWORD *)(v33 + 8) = v62;
            if ( !ClonePacket )
              break;
            *(_OWORD *)(ClonePacket + 16) = 0LL;
            IppTranslateTransmitToReceiveOOBs(*(_QWORD *)(ClonePacket + 8));
            **((_QWORD **)&v53 + 1) = v46;
            *((_QWORD *)&v53 + 1) = v46;
            v43 = (_QWORD *)*v43;
            if ( !v43 )
              goto LABEL_69;
          }
          v10 = a5;
          if ( (_QWORD)v53 )
          {
            LOBYTE(BugCheckOnFailure) = 0;
            IppLbLogAndDropPackets(a5, v53, 264LL, 3758113087LL, BugCheckOnFailure);
            *(_QWORD *)&v53 = 0LL;
            *((_QWORD *)&v53 + 1) = &v53;
          }
        }
        else
        {
LABEL_69:
          v10 = a5;
        }
        IppCompleteAndFreePacketList(v9, 0LL);
        goto LABEL_37;
      }
      v35 = IppPendPacket(v9);
      if ( v35 )
        break;
      LOBYTE(BugCheckOnFailure) = 0;
      IppLbLogAndDropPackets(v10, v9, 264LL, 3758113086LL, BugCheckOnFailure);
LABEL_37:
      if ( (_QWORD)v53 )
      {
        *v55 = v53;
        v55 = (__int64 *)*((_QWORD *)&v53 + 1);
      }
LABEL_39:
      v14 = v49;
      v13 = a1;
      v16 = v48;
      if ( !v12 )
      {
        if ( v54 )
          IppLoopbackEnqueue(&v54, (int *)v10, 0);
        v15 = a8;
        goto LABEL_43;
      }
    }
    v63 = *(void **)(v33 + 144);
    v36 = *(_QWORD *)(v33 + 320);
    if ( ((unsigned __int8)v63 & 4) != 0 )
    {
      v41 = (unsigned int)v63 & 0xFFFFFEF0 | 0x108;
    }
    else
    {
      if ( ((unsigned __int8)v63 & 8) == 0 )
      {
LABEL_34:
        if ( v36 )
        {
          v42 = *(_DWORD *)(*(_QWORD *)(v33 + 8) + 24LL);
          *(_WORD *)(v33 + 282) = v36;
          *(_QWORD *)(v33 + 320) = 0LL;
          *(_WORD *)(v33 + 280) = ((unsigned __int16)v36 + v42 - (((unsigned int)v36 >> 20) & 0x3FF) - 9)
                                / (unsigned __int16)v36;
        }
        **((_QWORD **)&v53 + 1) = v35;
        *((_QWORD *)&v53 + 1) = v35;
        goto LABEL_37;
      }
      v41 = (unsigned int)v63 & 0xFFFFFEE4 | 0x110;
    }
    LODWORD(v63) = v41;
    *(_QWORD *)(v33 + 144) = v63;
    goto LABEL_34;
  }
LABEL_43:
  if ( v59 )
    --*v15;
}
