/*
 * XREFs of IpNlpFastSendDatagram
 * Callers:
 *     TcpTcbHeaderSend
 *     TcpTcbSend
 *     UdpSendMessagesOnPath
 * Callees:
 *     IpNlpFastContinueSendDatagrams
 *     IpNlpFastContinueSendLoopbackDatagrams
 *     IppGetPacketCount
 *     IppResolveNeighbor
 *     IppSendDatagramsCommon
 *     McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer
 */

void __fastcall IpNlpFastSendDatagram(__int64 *a1, unsigned __int8 a2, _QWORD **a3)
{
  int *v3; // r13
  __int64 v5; // rbp
  unsigned __int16 v8; // ax
  char v9; // r15
  __int64 v10; // rbx
  __int64 v11; // r8
  __int64 v12; // rbx
  __int64 v13; // rdi
  int v14; // eax
  unsigned __int64 v15; // rcx
  _QWORD *v16; // r10
  int *v17; // r11
  char v18; // dl
  _QWORD *v19; // rcx
  char v20; // r9
  char v21; // al
  int v22; // r12d
  _QWORD *v23; // rbx
  __int16 v24; // di
  _QWORD *v25; // rcx
  __int16 v26; // ax
  __int64 v27; // r9
  char v28; // al
  __int64 v29; // rcx
  unsigned int v30; // r9d
  __int16 v31; // cx
  __int64 v32; // rdx
  int v33; // r15d
  int PacketCount; // eax
  __int64 v35; // r8
  __int64 v36; // rcx
  int v37; // r11d
  int v38; // r10d
  __int64 v39; // rbp
  int v40; // r10d
  __int64 v41; // r11
  char v42[8]; // [rsp+28h] [rbp-90h]
  __int64 v43; // [rsp+30h] [rbp-88h]
  __int64 v44; // [rsp+38h] [rbp-80h]
  void *v45; // [rsp+40h] [rbp-78h]
  __int64 v46; // [rsp+48h] [rbp-70h]
  __int64 v47; // [rsp+50h] [rbp-68h]
  __int64 v48; // [rsp+58h] [rbp-60h]
  __int64 v49; // [rsp+60h] [rbp-58h]
  __int64 v50; // [rsp+68h] [rbp-50h]
  __int64 v51; // [rsp+70h] [rbp-48h]
  _QWORD *v52; // [rsp+C0h] [rbp+8h]
  int v53; // [rsp+C8h] [rbp+10h]

  v3 = (int *)*a1;
  v52 = a3[4];
  v5 = 0LL;
  v8 = *(_WORD *)(*a1 + 28) & 1;
  *((_BYTE *)a3 + 187) = a2;
  v9 = 0;
  v10 = 9LL * v8;
  v53 = LOBYTE(AddressFamilyInformation[v10 + 1]);
  if ( !(unsigned int)KfdIsLayerEmpty((unsigned __int16)AddressFamilyInformation[v10 + 5])
    || !(unsigned int)KfdIsLayerEmpty((unsigned __int16)AddressFamilyInformation[v10 + 6])
    || !(unsigned int)KfdIsLayerEmpty((unsigned __int16)AddressFamilyInformation[v10 + 7])
    || *((_WORD *)a3 + 28) == 6 && !(unsigned int)KfdIsLayerEmpty((unsigned __int16)AddressFamilyInformation[v10 + 8])
    || *(_DWORD *)a3[5] == 1634496585
    && !(unsigned int)KfdIsLayerEmpty((unsigned __int16)AddressFamilyInformation[v10 + 4]) )
  {
    *((_BYTE *)a3 + 185) = 1;
    v22 = 11;
    goto LABEL_37;
  }
  v12 = (__int64)a3[5];
  v11 = 0x624DD2F1A9FBE77LL;
  v13 = *(_QWORD *)(v12 + 8);
  if ( *(_DWORD *)v12 == 1701736521 )
  {
    v14 = *(_DWORD *)(v12 + 36);
    if ( v14 == 1 )
    {
      v11 = *(unsigned int *)(v12 + 64);
      v15 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
      if ( *(_DWORD *)(v12 + 64) == 5 )
      {
        if ( (unsigned int)(v15 - *(_DWORD *)(v12 + 32)) <= *(_DWORD *)(v13 + 452) )
        {
LABEL_11:
          *(_DWORD *)(v12 + 28) = v15;
LABEL_12:
          v16 = v52;
LABEL_13:
          v5 = *(_QWORD *)(v12 + 16);
          v11 = *(unsigned int *)(v12 + 36);
          v17 = 0LL;
          goto LABEL_14;
        }
        goto LABEL_35;
      }
      if ( *(_DWORD *)(v12 + 64) == 6 )
      {
        goto LABEL_11;
      }
      if ( (unsigned int)v11 > 1 )
      {
LABEL_35:
        IppResolveNeighbor((__int64)a3[5], 0LL, 0, 0);
        goto LABEL_12;
      }
    }
    else if ( v14 == 3 && *(_DWORD *)(v12 + 64) == 6 && v3[4924] >= 1 )
    {
      v16 = v52;
      v29 = *(_QWORD *)(*v52 + 8LL);
      if ( v13 == v29 && (*(_BYTE *)(v29 + 410) & 8) == 0 && *(_DWORD *)(v13 + 40) <= 1u )
      {
        goto LABEL_13;
      }
    }
    v22 = 12;
    goto LABEL_37;
  }
  v17 = (int *)*((_QWORD *)SendPerProcessorState + HIDWORD(KeGetPcr()[1].LockArray));
  if ( *(_DWORD *)(v12 + 24) != 1 || !a2 || *v17 >= 3 )
  {
    v22 = 19;
    goto LABEL_37;
  }
  v16 = v52;
  v9 = 1;
  v11 = 1LL;
LABEL_14:
  if ( *(_DWORD *)(v13 + 432) )
  {
    v22 = 14;
    goto LABEL_37;
  }
  if ( v9 )
  {
    goto LABEL_20;
  }
  if ( *(_DWORD *)(*(_QWORD *)(v13 + 48) + 20LL) == 6 )
  {
    if ( *((_WORD *)a3 + 28) == 6 )
    {
      if ( (*(_BYTE *)(v13 + 128) & 0x20) == 0 )
      {
        v22 = 1;
        goto LABEL_37;
      }
    }
    else if ( (*(_BYTE *)(v13 + 411) & 4) == 0 )
    {
      v22 = 2;
      goto LABEL_37;
    }
    if ( *((_DWORD *)v16 + 23) < *(_DWORD *)(v5 + 84) )
    {
      if ( v3 != &Ipv4Global || (v30 = 240, (v16[5] & 8) != 0) )
      {
        v30 = *(_DWORD *)(v13 + 460);
      }
      if ( (unsigned int)(*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4) - *((_DWORD *)v16 + 24) >= v30 )
      {
        v22 = 4;
        goto LABEL_37;
      }
    }
LABEL_20:
    if ( (_DWORD)v11 == 3 )
    {
      v18 = 1;
    }
    else
    {
      v18 = *(_BYTE *)(v13 + 464);
      if ( !v18 )
      {
        v18 = *(_BYTE *)(*(_QWORD *)v13 + 65LL);
      }
    }
    v19 = a3[3];
    v20 = v18;
    if ( !v19 )
    {
      goto LABEL_24;
    }
    if ( (_DWORD)v11 == 1 )
    {
      if ( (*((_BYTE *)v19 + 45) & 0x10) != 0 )
      {
        if ( *((_WORD *)v19 + 21) != 0xFFFF )
        {
          v18 = *((_WORD *)v19 + 21);
        }
LABEL_24:
        v21 = *(_BYTE *)(a1[5] + 14);
        if ( v9 )
        {
          IpNlpFastContinueSendLoopbackDatagrams(a1, v53, v13, (__int64)a3, (__int64)v3, v21, v18, v17, 0LL);
        }
        else
        {
          IpNlpFastContinueSendDatagrams(a1, v53, v13, (__int64)a3, (__int64)v3, v12, v21, v18, a2);
        }
        return;
      }
    }
    else if ( (_DWORD)v11 == 3 && (*((_BYTE *)v19 + 45) & 0x20) != 0 )
    {
      v31 = *((_WORD *)v19 + 20);
      v18 = v31;
      if ( v31 == -1 )
      {
        v18 = v20;
      }
      goto LABEL_24;
    }
    v22 = 16;
    goto LABEL_37;
  }
  v22 = 33;
LABEL_37:
  v23 = *a3;
  v24 = *((_WORD *)a3 + 24);
  while ( v23 )
  {
    v25 = v23;
    if ( v23[20] || v23[40] )
    {
      v26 = -1;
    }
    else
    {
      v26 = v24;
    }
    *((_WORD *)a3 + 24) = v26;
    *a3 = v23;
    v23 = (_QWORD *)*v23;
    *v25 = 0LL;
    if ( v22 != 33 && (unk_1C0222702 & 0x40) != 0 )
    {
      v32 = (__int64)a3[4];
      v33 = *(unsigned __int16 *)(*a1 + 28);
      if ( v33 == 2 )
      {
        PacketCount = IppGetPacketCount(*a3, v32, v11, (__int64)*a3);
        v36 = *((unsigned __int16 *)a3 + 28);
        LODWORD(v51) = 4;
        LODWORD(v50) = PacketCount;
        LODWORD(v49) = v22;
        v48 = 0LL;
        LODWORD(v47) = 0;
        v46 = 0LL;
        LODWORD(v45) = 0;
        LODWORD(v44) = v37;
        LODWORD(v43) = v38;
        *(_DWORD *)v42 = 2;
      }
      else
      {
        if ( v32 )
        {
          v39 = *(_QWORD *)(v32 + 16);
        }
        else
        {
          v39 = 0LL;
        }
        LODWORD(v51) = 6;
        LODWORD(v50) = IppGetPacketCount(*a3, -v32, v11, (__int64)*a3);
        LODWORD(v49) = v22;
        v48 = v39;
        LODWORD(v47) = v40;
        v46 = v41;
        LODWORD(v45) = v40;
        LODWORD(v44) = 0;
        LODWORD(v43) = 0;
        *(_DWORD *)v42 = v33;
      }
      McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(v36, &TCPIP_SEND_SLOW_PATH, v35);
    }
    v27 = *a1 + 72 * (*(unsigned __int16 *)(a1[5] + 4) + 7LL);
    *((_DWORD *)*a3 + 34) &= ~0x2000000u;
    v28 = *(_BYTE *)(a1[5] + 14);
    if ( (v28 & 0x10) != 0 )
    {
      IppSendDatagramsCommon(
        0LL,
        v28,
        *a1,
        *(_QWORD *)(v27 + 64),
        a3,
        *(_QWORD *)v42,
        v43,
        v44,
        v45,
        v46,
        v47,
        v48,
        v49,
        v50,
        v51);
    }
    else
    {
      IppSendDatagramsCommon(
        0LL,
        v28,
        *a1,
        (__int64)a3[1],
        a3,
        *(_QWORD *)v42,
        v43,
        v44,
        v45,
        v46,
        v47,
        v48,
        v49,
        v50,
        v51);
    }
  }
}
