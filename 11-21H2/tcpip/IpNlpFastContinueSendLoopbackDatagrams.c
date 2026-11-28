/*
 * XREFs of IpNlpFastContinueSendLoopbackDatagrams @ 0x1C003F210
 * Callers:
 *     IpNlpFastSendDatagram @ 0x1C002B380 (IpNlpFastSendDatagram.c)
 *     IppSendDatagramsCommon @ 0x1C0031AE0 (IppSendDatagramsCommon.c)
 * Callees:
 *     IppFillIpHeaderForFastSend @ 0x1C002BED0 (IppFillIpHeaderForFastSend.c)
 *     IppTranslateTransmitToReceiveOOBs @ 0x1C003E9B8 (IppTranslateTransmitToReceiveOOBs.c)
 *     IppPendPacket @ 0x1C003F6A0 (IppPendPacket.c)
 *     IppLoopbackEnqueue @ 0x1C004008C (IppLoopbackEnqueue.c)
 *     IppCompleteAndFreePacketList @ 0x1C008BBA8 (IppCompleteAndFreePacketList.c)
 *     IppCreateClonePacket @ 0x1C00AA8F8 (IppCreateClonePacket.c)
 *     WfpTlShimInspectFastLoopbackSendDatagram @ 0x1C00B294C (WfpTlShimInspectFastLoopbackSendDatagram.c)
 *     memmove @ 0x1C00C9240 (memmove.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     IppSlowSendDatagrams @ 0x1C017B6A8 (IppSlowSendDatagrams.c)
 *     IppLbLogAndDropPackets @ 0x1C0184244 (IppLbLogAndDropPackets.c)
 */

__int64 __fastcall IpNlpFastContinueSendLoopbackDatagrams(
        __int64 a1,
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
  __int64 v12; // r14
  __int64 result; // rax
  volatile signed __int32 *v14; // r9
  _DWORD *v15; // r8
  __int64 v16; // rdx
  __int64 *v17; // rdi
  __int64 v18; // r15
  unsigned int v19; // ecx
  int v20; // eax
  ULONG v21; // ecx
  __int64 v22; // r10
  PVOID v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rax
  _QWORD *v26; // rdi
  char v27; // al
  char v28; // al
  __int64 v29; // rax
  __int64 v30; // rdx
  __int64 v31; // rax
  unsigned __int8 v32; // cl
  int v33; // eax
  __int64 v34; // r15
  _QWORD *v35; // rax
  __int64 v36; // r8
  __int64 v37; // rax
  __int64 v38; // rdx
  __int64 v39; // rcx
  int v40; // eax
  __int64 v41; // r9
  __int16 v42; // ax
  unsigned int v43; // ecx
  int v44; // edx
  _QWORD *v45; // r12
  _QWORD *v46; // rdi
  __int64 ClonePacket; // rax
  __int64 v48; // r11
  ULONG BugCheckOnFailure; // [rsp+28h] [rbp-B1h]
  unsigned __int16 v50; // [rsp+88h] [rbp-51h]
  volatile signed __int32 *v51; // [rsp+90h] [rbp-49h]
  int *v52; // [rsp+98h] [rbp-41h]
  __int64 v53; // [rsp+A0h] [rbp-39h]
  __int64 v54; // [rsp+A8h] [rbp-31h]
  __int128 v55; // [rsp+B0h] [rbp-29h] BYREF
  __int64 v56; // [rsp+C0h] [rbp-19h] BYREF
  __int64 *v57; // [rsp+C8h] [rbp-11h]
  char v61; // [rsp+140h] [rbp+67h]
  _QWORD *v62; // [rsp+168h] [rbp+8Fh]
  __int16 v63; // [rsp+168h] [rbp+8Fh]
  void *v64; // [rsp+168h] [rbp+8Fh]
  void *v65; // [rsp+168h] [rbp+8Fh]

  v9 = a9;
  v10 = a5;
  v12 = *(_QWORD *)a4;
  result = a1;
  v14 = *(volatile signed __int32 **)(a4 + 32);
  v15 = a8;
  v16 = *(unsigned __int16 *)(a5 + 28);
  v54 = *(_QWORD *)(a4 + 40);
  v57 = &v56;
  v61 = 0;
  v50 = v16;
  v51 = v14;
  v56 = 0LL;
  v52 = a9;
  v55 = 0LL;
  if ( !a9 )
  {
    v38 = *a8;
    v39 = 82 * v38;
    v40 = v38 + 1;
    v61 = 1;
    v16 = v50;
    v9 = &a8[v39 + 2];
    *a8 = v40;
    result = a1;
    v52 = v9;
  }
  if ( v12 )
  {
    while ( 1 )
    {
      v17 = *(__int64 **)(v12 + 8);
      v62 = (_QWORD *)v12;
      v18 = 0LL;
      if ( result )
      {
        if ( (unsigned int)WfpTlShimInspectFastLoopbackSendDatagram(*(_QWORD *)(a4 + 8), v16, v12, v14) )
        {
          if ( v56 )
            IppLoopbackEnqueue(&v56, v10, 0LL);
          *(_QWORD *)a4 = v12;
          v12 = *(_QWORD *)v12;
          *v62 = 0LL;
          IppSlowSendDatagrams(a1, a4, 28LL, v41);
          *(_QWORD *)a4 = v12;
          goto LABEL_41;
        }
        v14 = v51;
      }
      if ( v17 )
      {
        do
        {
          v19 = *((_DWORD *)v17 + 4);
          v20 = *((_DWORD *)v17 + 6);
          v63 = v20;
          if ( v19 < a2 )
          {
            NdisRetreatNetBufferDataStart((PNET_BUFFER)v17, a2, 0, NetioAllocateMdl);
            v21 = *((_DWORD *)v17 + 4);
          }
          else
          {
            *((_DWORD *)v17 + 10) -= a2;
            v21 = v19 - a2;
            *((_DWORD *)v17 + 4) = v21;
            *((_DWORD *)v17 + 6) = a2 + v20;
          }
          v22 = v17[1];
          if ( (*(_BYTE *)(v22 + 10) & 5) != 0 )
          {
            v23 = *(PVOID *)(v22 + 24);
          }
          else
          {
            v23 = MmMapLockedPagesSpecifyCache((PMDL)v22, 0, MmCached, 0LL, 0, 0x40000000u);
            v21 = *((_DWORD *)v17 + 4);
          }
          v24 = (__int64)v23 + v21;
          v25 = v24;
          if ( v18 )
            v25 = v18;
          v18 = v25;
          v53 = v24;
          IppFillIpHeaderForFastSend(
            v10,
            a3,
            *(_BYTE **)(a4 + 24),
            v51,
            a6,
            v63,
            a2,
            a7,
            *(_WORD *)(a4 + 56),
            *(_DWORD *)(a4 + 68),
            *((_BYTE *)v17 + 92) & 3,
            (*((_DWORD *)v17 + 23) & 0x10) != 0,
            1u,
            0,
            v12,
            v24);
          v17 = (__int64 *)*v17;
          if ( *(_WORD *)(a4 + 56) == 17 && (int *)v10 == &Ipv6Global && v61 )
            *(_WORD *)(a2 + v53 + 6) = -1;
        }
        while ( v17 );
        v9 = v52;
      }
      if ( v61 )
      {
        v42 = *(_WORD *)(a4 + 56);
        if ( v42 == 6 )
        {
          *(_DWORD *)(v12 + 144) |= 4u;
        }
        else if ( v42 == 17 )
        {
          *(_DWORD *)(v12 + 144) |= 8u;
        }
      }
      if ( !*(_DWORD *)(v12 + 208) )
        *(_QWORD *)(v12 + 208) = *((unsigned int *)v14 + 3);
      v26 = (_QWORD *)v12;
      v12 = *(_QWORD *)v12;
      *v26 = 0LL;
      memset(v9, 0, 0x148uLL);
      *((_BYTE *)v9 + 176) |= 0x10u;
      v9[9] = -1;
      v27 = *((_BYTE *)v9 + 88) ^ (2 * a6);
      v9[27] = -1;
      *((_BYTE *)v9 + 88) ^= v27 & 4;
      v28 = *((_BYTE *)v9 + 177) & 0xF7;
      *((_QWORD *)v9 + 1) = v26;
      v9[10] = 255;
      *((_BYTE *)v9 + 177) = v28 | (2 * (a6 & 4 | 0x20));
      *((_BYTE *)v9 + 178) ^= (*((_BYTE *)v9 + 178) ^ (2 * a6)) & 0x40;
      *(_QWORD *)(v9 + 45) = **(_QWORD **)(a4 + 16);
      v9[47] = *(_DWORD *)(a4 + 60);
      memmove(v9 + 56, *((const void **)v51 + 2), *(unsigned __int16 *)(*(_QWORD *)(v10 + 16) + 6LL));
      *((_QWORD *)v9 + 30) = v9 + 56;
      v9[62] = 1;
      v9[8] = *(unsigned __int16 *)(a4 + 56);
      *((_QWORD *)v9 + 25) = v51;
      v29 = *(_QWORD *)v51;
      *((_QWORD *)v9 + 27) = *(_QWORD *)v51;
      *((_QWORD *)v9 + 26) = v54;
      v30 = **(_QWORD **)(v29 + 8);
      v31 = 12LL;
      *((_QWORD *)v9 + 24) = v30;
      *((_QWORD *)v9 + 34) = v18;
      if ( (int *)v10 != &Ipv4Global )
        v31 = 8LL;
      *((_QWORD *)v9 + 32) = v18 + v31;
      if ( v51 && (v51[10] & 0x10) != 0 )
      {
        *((_BYTE *)v9 + 88) &= ~4u;
        *((_BYTE *)v9 + 89) |= 8u;
      }
      if ( v9[9] == -1 )
      {
        v32 = *(_BYTE *)(*(_QWORD *)(v54 + 8) + 464LL);
        if ( !v32 )
          v32 = *(_BYTE *)(v30 + 65);
        v9[9] = v32;
      }
      v33 = v9[10];
      v34 = *((_QWORD *)v9 + 1);
      if ( v33 == 255 )
        v33 = 0;
      v9[10] = v33;
      *((_WORD *)v9 + 30) = *(_WORD *)(v10 + 40);
      *((_QWORD *)&v55 + 1) = &v55;
      *(_QWORD *)&v55 = 0LL;
      if ( (*(_DWORD *)(v34 + 144) & 0xC) != 0 && v9[62] == 1 )
        *((_BYTE *)v9 + 178) |= 8u;
      v35 = *(_QWORD **)(v34 + 8);
      v64 = v35;
      if ( *v35 )
      {
        v45 = *(_QWORD **)(v34 + 8);
        if ( !v35 )
          goto LABEL_69;
        while ( 1 )
        {
          v46 = (_QWORD *)*v45;
          *v45 = 0LL;
          *(_QWORD *)(v34 + 8) = v45;
          ClonePacket = IppCreateClonePacket(v9);
          *v45 = v46;
          *(_QWORD *)(v34 + 8) = v64;
          if ( !ClonePacket )
            break;
          *(_OWORD *)(ClonePacket + 16) = 0LL;
          IppTranslateTransmitToReceiveOOBs(*(_QWORD *)(ClonePacket + 8));
          **((_QWORD **)&v55 + 1) = v48;
          *((_QWORD *)&v55 + 1) = v48;
          v45 = (_QWORD *)*v45;
          if ( !v45 )
            goto LABEL_69;
        }
        if ( (_QWORD)v55 )
        {
          v10 = a5;
          LOBYTE(BugCheckOnFailure) = 0;
          IppLbLogAndDropPackets(a5, v55, 264LL, 3758113087LL, BugCheckOnFailure);
          *(_QWORD *)&v55 = 0LL;
          *((_QWORD *)&v55 + 1) = &v55;
        }
        else
        {
LABEL_69:
          v10 = a5;
        }
        IppCompleteAndFreePacketList(v9, 0LL);
        goto LABEL_39;
      }
      v36 = IppPendPacket(v9);
      if ( v36 )
        break;
      LOBYTE(BugCheckOnFailure) = 0;
      IppLbLogAndDropPackets(v10, v9, 264LL, 3758113086LL, BugCheckOnFailure);
LABEL_39:
      if ( (_QWORD)v55 )
      {
        *v57 = v55;
        v57 = (__int64 *)*((_QWORD *)&v55 + 1);
      }
LABEL_41:
      v14 = v51;
      result = a1;
      v16 = v50;
      if ( !v12 )
      {
        if ( v56 )
          result = IppLoopbackEnqueue(&v56, v10, 0LL);
        v15 = a8;
        goto LABEL_45;
      }
    }
    v65 = *(void **)(v34 + 144);
    v37 = *(_QWORD *)(v34 + 320);
    if ( ((unsigned __int8)v65 & 4) != 0 )
    {
      v43 = (unsigned int)v65 & 0xFFFFFEF0 | 0x108;
    }
    else
    {
      if ( ((unsigned __int8)v65 & 8) == 0 )
      {
LABEL_36:
        if ( v37 )
        {
          v44 = *(_DWORD *)(*(_QWORD *)(v34 + 8) + 24LL);
          *(_WORD *)(v34 + 282) = v37;
          *(_QWORD *)(v34 + 320) = 0LL;
          *(_WORD *)(v34 + 280) = ((unsigned __int16)v37 + v44 - (((unsigned int)v37 >> 20) & 0x3FF) - 9)
                                / (unsigned __int16)v37;
        }
        **((_QWORD **)&v55 + 1) = v36;
        *((_QWORD *)&v55 + 1) = v36;
        goto LABEL_39;
      }
      v43 = (unsigned int)v65 & 0xFFFFFEE4 | 0x110;
    }
    LODWORD(v65) = v43;
    *(_QWORD *)(v34 + 144) = v65;
    goto LABEL_36;
  }
LABEL_45:
  if ( v61 )
    --*v15;
  return result;
}
