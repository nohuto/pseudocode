/*
 * XREFs of IpNlpFastSendDatagram @ 0x1C002B380
 * Callers:
 *     TcpTcbSend @ 0x1C0027F10 (TcpTcbSend.c)
 *     UdpSendMessagesOnPath @ 0x1C002CED0 (UdpSendMessagesOnPath.c)
 *     TcpTcbHeaderSend @ 0x1C002E9F0 (TcpTcbHeaderSend.c)
 * Callees:
 *     IpNlpFastContinueSendDatagrams @ 0x1C002B7A0 (IpNlpFastContinueSendDatagrams.c)
 *     IppSendDatagramsCommon @ 0x1C0031AE0 (IppSendDatagramsCommon.c)
 *     IpNlpFastContinueSendLoopbackDatagrams @ 0x1C003F210 (IpNlpFastContinueSendLoopbackDatagrams.c)
 *     IppResolveNeighbor @ 0x1C0068F24 (IppResolveNeighbor.c)
 *     IppGetPacketCount @ 0x1C00AAD04 (IppGetPacketCount.c)
 *     McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer @ 0x1C017BC04 (McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer.c)
 */

unsigned __int64 __fastcall IpNlpFastSendDatagram(int **a1, char a2, _QWORD *a3)
{
  int *v3; // r13
  __int64 v5; // rbp
  unsigned __int16 v8; // ax
  char v9; // r15
  __int64 v10; // rbx
  unsigned __int64 result; // rax
  __int64 v12; // r8
  __int64 v13; // rbx
  __int64 v14; // rdi
  unsigned __int64 v15; // rcx
  unsigned __int64 *v16; // r10
  int *v17; // r11
  unsigned __int8 v18; // dl
  __int64 v19; // rcx
  unsigned __int8 v20; // r9
  int *v21; // rcx
  int v22; // r12d
  _QWORD *v23; // rbx
  __int16 v24; // di
  _QWORD *v25; // rcx
  __int16 v26; // ax
  __int64 v27; // r9
  unsigned __int8 v28; // al
  __int64 v29; // r9
  __int64 v30; // rcx
  unsigned int v31; // r9d
  __int16 v32; // cx
  __int64 v33; // rdx
  int v34; // r15d
  char PacketCount; // al
  int v36; // r8d
  int v37; // r9d
  char v38; // r10
  char v39; // r11
  __int64 v40; // rbp
  int v41; // ecx
  int v42; // r8d
  int v43; // r9d
  int v44; // r10d
  __int64 v45; // r11
  char v46; // [rsp+68h] [rbp-50h]
  unsigned __int64 *v47; // [rsp+C0h] [rbp+8h]
  int v48; // [rsp+C8h] [rbp+10h]

  v3 = *a1;
  v47 = (unsigned __int64 *)a3[4];
  v5 = 0LL;
  v8 = (*a1)[7] & 1;
  *((_BYTE *)a3 + 187) = a2;
  v9 = 0;
  v10 = 18LL * v8;
  v48 = *((unsigned __int8 *)&AddressFamilyInformation + v10 + 2);
  result = KfdIsLayerEmpty(*(unsigned __int16 *)((char *)&AddressFamilyInformation + v10 + 10));
  if ( !(_DWORD)result
    || (result = KfdIsLayerEmpty(*(unsigned __int16 *)((char *)&AddressFamilyInformation + v10 + 12)), !(_DWORD)result)
    || (result = KfdIsLayerEmpty(*(unsigned __int16 *)((char *)&AddressFamilyInformation + v10 + 14)), !(_DWORD)result)
    || *((_WORD *)a3 + 28) == 6
    && (result = KfdIsLayerEmpty(*(unsigned __int16 *)((char *)&AddressFamilyInformation + v10 + 16)), !(_DWORD)result)
    || *(_DWORD *)a3[5] == 1634496585
    && (result = KfdIsLayerEmpty(*(unsigned __int16 *)((char *)&AddressFamilyInformation + v10 + 8)), !(_DWORD)result) )
  {
    *((_BYTE *)a3 + 185) = 1;
    v22 = 11;
    goto LABEL_37;
  }
  v13 = a3[5];
  v12 = 0x624DD2F1A9FBE77LL;
  v14 = *(_QWORD *)(v13 + 8);
  if ( *(_DWORD *)v13 == 1701736521 )
  {
    result = *(unsigned int *)(v13 + 36);
    if ( (_DWORD)result == 1 )
    {
      v12 = *(unsigned int *)(v13 + 64);
      result = 0x624DD2F1A9FBE77LL * (MEMORY[0xFFFFF78000000008] / 0x2710uLL);
      v15 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( *(_DWORD *)(v13 + 64) == 5 )
      {
        result = (unsigned int)(v15 - *(_DWORD *)(v13 + 32));
        if ( (unsigned int)result <= *(_DWORD *)(v14 + 452) )
        {
LABEL_11:
          *(_DWORD *)(v13 + 28) = v15;
LABEL_12:
          v16 = v47;
LABEL_13:
          v5 = *(_QWORD *)(v13 + 16);
          v12 = *(unsigned int *)(v13 + 36);
          v17 = 0LL;
          goto LABEL_14;
        }
        goto LABEL_35;
      }
      if ( *(_DWORD *)(v13 + 64) == 6 )
        goto LABEL_11;
      if ( (unsigned int)v12 > 1 )
      {
LABEL_35:
        result = IppResolveNeighbor(a3[5], 0LL, 0LL, 0LL);
        goto LABEL_12;
      }
    }
    else if ( (_DWORD)result == 3 && *(_DWORD *)(v13 + 64) == 6 && v3[4924] >= 1 )
    {
      v16 = v47;
      result = *v47;
      v30 = *(_QWORD *)(*v47 + 8);
      if ( v14 == v30 && (*(_BYTE *)(v30 + 410) & 8) == 0 && *(_DWORD *)(v14 + 40) <= 1u )
        goto LABEL_13;
    }
    v22 = 12;
    goto LABEL_37;
  }
  result = (unsigned __int64)SendPerProcessorState;
  v17 = (int *)*((_QWORD *)SendPerProcessorState + HIDWORD(KeGetPcr()[1].LockArray));
  if ( *(_DWORD *)(v13 + 24) != 1 || !a2 || *v17 >= 3 )
  {
    v22 = 19;
    goto LABEL_37;
  }
  v16 = v47;
  v9 = 1;
  v12 = 1LL;
LABEL_14:
  if ( *(_DWORD *)(v14 + 432) )
  {
    v22 = 14;
    goto LABEL_37;
  }
  if ( !v9 )
  {
    result = *(_QWORD *)(v14 + 48);
    if ( *(_DWORD *)(result + 20) != 6 )
    {
      v22 = 32;
      goto LABEL_37;
    }
    if ( *((_WORD *)a3 + 28) == 6 )
    {
      if ( (*(_BYTE *)(v14 + 128) & 0x20) == 0 )
      {
        v22 = 1;
        goto LABEL_37;
      }
    }
    else if ( (*(_BYTE *)(v14 + 411) & 4) == 0 )
    {
      v22 = 2;
      goto LABEL_37;
    }
    result = *(unsigned int *)(v5 + 84);
    if ( *((_DWORD *)v16 + 23) < (unsigned int)result )
    {
      if ( v3 != &Ipv4Global || (v31 = 240, (v16[5] & 8) != 0) )
        v31 = *(_DWORD *)(v14 + 460);
      result = 0x624DD2F1A9FBE77LL * (MEMORY[0xFFFFF78000000008] / 0x2710uLL);
      if ( (unsigned int)(MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4) - *((_DWORD *)v16 + 24) >= v31 )
      {
        v22 = 4;
        goto LABEL_37;
      }
    }
  }
  if ( (_DWORD)v12 == 3 )
  {
    v18 = 1;
  }
  else
  {
    v18 = *(_BYTE *)(v14 + 464);
    if ( !v18 )
    {
      result = *(_QWORD *)v14;
      v18 = *(_BYTE *)(*(_QWORD *)v14 + 65LL);
    }
  }
  v19 = a3[3];
  v20 = v18;
  if ( !v19 )
    goto LABEL_24;
  if ( (_DWORD)v12 == 1 )
  {
    if ( (*(_BYTE *)(v19 + 45) & 0x10) != 0 )
    {
      if ( *(_WORD *)(v19 + 42) != 0xFFFF )
        v18 = *(_WORD *)(v19 + 42);
LABEL_24:
      v21 = a1[5];
      if ( v9 )
        return IpNlpFastContinueSendLoopbackDatagrams(
                 (int)a1,
                 v48,
                 v14,
                 (int)a3,
                 (__int64)v3,
                 *((_BYTE *)v21 + 14),
                 v18,
                 (__int64)v17,
                 0LL);
      else
        return IpNlpFastContinueSendDatagrams(
                 (_DWORD)a1,
                 v48,
                 v14,
                 (_DWORD)a3,
                 (__int64)v3,
                 v13,
                 *((_BYTE *)v21 + 14),
                 v18,
                 a2);
    }
  }
  else if ( (_DWORD)v12 == 3 && (*(_BYTE *)(v19 + 45) & 0x20) != 0 )
  {
    v32 = *(_WORD *)(v19 + 40);
    v18 = v32;
    if ( v32 == -1 )
      v18 = v20;
    goto LABEL_24;
  }
  v22 = 16;
LABEL_37:
  v23 = (_QWORD *)*a3;
  v24 = *((_WORD *)a3 + 24);
  if ( *a3 )
  {
    do
    {
      v25 = v23;
      if ( v23[20] || v23[40] )
        v26 = -1;
      else
        v26 = v24;
      *((_WORD *)a3 + 24) = v26;
      *a3 = v23;
      v23 = (_QWORD *)*v23;
      *v25 = 0LL;
      if ( v22 != 32 && (byte_1C0219082 & 0x40) != 0 )
      {
        v33 = a3[4];
        v34 = *((unsigned __int16 *)*a1 + 14);
        if ( v34 == 2 )
        {
          PacketCount = IppGetPacketCount(*a3, v33, v12);
          McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(
            *((unsigned __int16 *)a3 + 28),
            (unsigned int)&TCPIP_SEND_SLOW_PATH,
            v36,
            v37,
            *((_WORD *)a3 + 28),
            2,
            v39,
            v38,
            0,
            0LL,
            0,
            0LL,
            v22,
            PacketCount,
            4);
        }
        else
        {
          if ( v33 )
            v40 = **(_QWORD **)(*(_QWORD *)v33 + 16LL);
          else
            v40 = 0LL;
          v46 = IppGetPacketCount(*a3, -v33, v12);
          McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(
            v41,
            (unsigned int)&TCPIP_SEND_SLOW_PATH,
            v42,
            v43,
            *((_WORD *)a3 + 28),
            v34,
            0,
            0,
            v44,
            v40,
            v44,
            v45,
            v22,
            v46,
            6);
        }
      }
      v27 = (__int64)&(*a1)[18 * *((unsigned __int16 *)a1[5] + 2) + 126];
      *(_DWORD *)(*a3 + 136LL) &= ~0x2000000u;
      v28 = *((_BYTE *)a1[5] + 14);
      if ( (v28 & 0x10) != 0 )
        v29 = *(_QWORD *)(v27 + 64);
      else
        v29 = a3[1];
      result = IppSendDatagramsCommon(0, v28, (unsigned int)*a1, v29, (_DWORD)a3);
    }
    while ( v23 );
  }
  return result;
}
