/*
 * XREFs of Icmpv6ReceiveDatagrams
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     Icmpv6pHandleEchoReplyAndError
 *     Icmpv6pHandleEchoRequest
 *     Icmpv6pHandleError
 *     INETADDR_SETSOCKADDR
 *     IppInspectLocalDatagramsIn
 *     Ipv6pHandleMldQuery
 *     Ipv6pHandleMldReport
 *     Ipv6pHandleNeighborAdvertisement
 *     Ipv6pHandleNeighborSolicitation
 *     Ipv6pHandleRedirect
 *     Ipv6pHandleRouterAdvertisement
 *     Ipv6pHandleRouterSolicitation
 *     LogIcmpReceiveDrop
 *     McTemplateK0qqqqqqbr5qbr7_EtwWriteTransfer
 *     memset
 *     SOCKADDR_SIZE
 */

void __fastcall Icmpv6ReceiveDatagrams(__int64 a1)
{
  unsigned int *v1; // rax
  __int64 v2; // rdi
  _NET_BUFFER *v3; // rsi
  unsigned int DataLength; // ebx
  __int64 v5; // rcx
  unsigned int v6; // eax
  unsigned __int8 *DataBuffer; // rsi
  __int64 v8; // rbp
  int v9; // edx
  int v10; // eax
  int v11; // ebx
  __int64 v12; // rax
  __int64 v13; // rbx
  const void *v14; // r15
  const void *v15; // r14
  int v16; // r9d
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // r8
  ADDRESS_FAMILY v20; // r10
  int v21; // r12d
  int v22; // r13d
  int v23; // r9d
  __int64 AlignOffset; // [rsp+20h] [rbp-1A8h]
  int v25; // [rsp+48h] [rbp-180h]
  char v26; // [rsp+70h] [rbp-158h]
  unsigned int v27; // [rsp+74h] [rbp-154h]
  __int64 Storage; // [rsp+80h] [rbp-148h] BYREF
  sockaddr v29[8]; // [rsp+90h] [rbp-138h] BYREF
  sockaddr a[8]; // [rsp+110h] [rbp-B8h] BYREF

  v1 = *(unsigned int **)(a1 + 192);
  Storage = 0LL;
  v2 = a1;
  v27 = 0;
  if ( v1 )
  {
    v27 = *v1;
  }
  do
  {
    v3 = *(_NET_BUFFER **)(*(_QWORD *)(v2 + 8) + 8LL);
    ++dword_1C0213F10;
    DataLength = v3->DataLength;
    if ( DataLength < 8 )
    {
      v16 = 1;
LABEL_34:
      *(_DWORD *)(*(_QWORD *)(v2 + 8) + 140LL) = -1073741285;
      LogIcmpReceiveDrop(
        (__int64)&Ipv6Global,
        0,
        0,
        v16,
        *(_DWORD *)(*(_QWORD *)(v2 + 8) + 140LL),
        (__int64 *)v2,
        8,
        -536854073);
      ++dword_1C0213F14;
      goto LABEL_23;
    }
    v5 = *(_QWORD *)(v2 + 24);
    if ( v5 )
    {
      LODWORD(AlignOffset) = 58;
      v6 = NetioPhComputePseudoHeaderChecksum(
             v5,
             **(_QWORD **)(*(_QWORD *)(v2 + 208) + 16LL),
             16LL,
             DataLength,
             AlignOffset);
    }
    else
    {
      v6 = 0;
    }
    if ( (unsigned __int16)NetioPhChecksumIpDatagramWithInitialChecksum((__int64)v3, DataLength, v6) != 0xFFFF )
    {
      v16 = 2;
      goto LABEL_34;
    }
    DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(v3, 8u, &Storage, 4u, 0);
    v8 = *DataBuffer;
    ++*(&Ipv6Global + v8 + 5062);
    if ( (*(_BYTE *)(v2 + 176) & 0x10) != 0 )
    {
      v9 = 0;
    }
    else
    {
      v9 = *(_DWORD *)(*(_QWORD *)(v2 + 216) + 24LL);
    }
    v10 = IppInspectLocalDatagramsIn(
            41,
            *(_QWORD *)(v2 + 208),
            *(void **)(v2 + 24),
            *(int ***)(*(_QWORD *)(v2 + 216) + 8LL),
            v9,
            *(_BYTE *)(v2 + 16) & 1,
            0x3Au,
            DataBuffer,
            *(_DWORD *)(v2 + 48),
            v25,
            (KSPIN_LOCK *)qword_1C021D0E0,
            v2,
            *(NET_BUFFER_LIST **)(v2 + 8));
    v11 = v10;
    if ( v10 >= 1 )
    {
      v17 = (unsigned int)(v10 - 1);
      if ( (unsigned int)v17 <= 1 )
      {
        LODWORD(v17) = HIDWORD(KeGetPcr()[1].LockArray);
        ++*(_DWORD *)(192 * v17 + qword_1C0213F08 + 176);
        *(_DWORD *)(*(_QWORD *)(v2 + 8) + 140LL) = -1071513340;
        LogIcmpReceiveDrop(
          (__int64)&Ipv6Global,
          v8,
          DataBuffer[1],
          3,
          *(_DWORD *)(*(_QWORD *)(v2 + 8) + 140LL),
          (__int64 *)v2,
          8,
          -536854073);
        if ( v11 == 2 && (v8 & 0x80u) != 0LL )
        {
          *(_DWORD *)(*(_QWORD *)(v2 + 8) + 140LL) = -1073741790;
        }
      }
    }
    else if ( (*(_BYTE *)(v2 + 176) & 0x10) != 0 && (unsigned __int8)(v8 + 123) <= 4u )
    {
      *(_DWORD *)(*(_QWORD *)(v2 + 8) + 140LL) = -1073741285;
      LogIcmpReceiveDrop(
        (__int64)&Ipv6Global,
        v8,
        DataBuffer[1],
        4,
        *(_DWORD *)(*(_QWORD *)(v2 + 8) + 140LL),
        (__int64 *)v2,
        8,
        -536854073);
    }
    else
    {
      v12 = *(_QWORD *)(v2 + 208);
      v13 = *(_QWORD *)v2;
      *(_QWORD *)v2 = 0LL;
      v14 = *(const void **)(v2 + 24);
      v15 = **(const void ***)(v12 + 16);
      v26 = DataBuffer[1];
      if ( (unk_1C0222703 & 0x10) != 0 )
      {
        memset(a, 0, sizeof(a));
        memset(v29, 0, sizeof(v29));
        v21 = SOCKADDR_SIZE(word_1C020F01C);
        v22 = v21;
        if ( v14 )
        {
          INETADDR_SETSOCKADDR(v20, a, v14, scopeid_unspecified, 0);
        }
        else
        {
          v21 = 0;
        }
        if ( v15 )
        {
          INETADDR_SETSOCKADDR(word_1C020F01C, v29, v15, scopeid_unspecified, 0);
        }
        else
        {
          v22 = 0;
        }
        if ( (unk_1C0222703 & 0x10) != 0 )
        {
          v23 = 58;
          if ( word_1C020F01C == 2 )
          {
            v23 = 1;
          }
          McTemplateK0qqqqqqbr5qbr7_EtwWriteTransfer(
            v18,
            v27,
            v19,
            v23,
            1,
            v8,
            v26,
            v27,
            v21,
            (__int64)a,
            v22,
            (__int64)v29);
        }
      }
      if ( (v8 & 0x80u) == 0LL )
      {
        Icmpv6pHandleError((__int64)DataBuffer, (__int128 *)v2);
      }
      else
      {
        switch ( (_DWORD)v8 )
        {
          case 0x80:
            Icmpv6pHandleEchoRequest((__int64)DataBuffer, v2);
            break;
          case 0x81:
            Icmpv6pHandleEchoReplyAndError(*DataBuffer, DataBuffer[1], *((_DWORD *)DataBuffer + 1), v2, 0LL);
            break;
          case 0x82:
            Ipv6pHandleMldQuery(v2);
            break;
          case 0x83:
            Ipv6pHandleMldReport(v2);
            break;
          case 0x85:
            Ipv6pHandleRouterSolicitation((__int64)DataBuffer, v2);
            break;
          case 0x86:
            Ipv6pHandleRouterAdvertisement((__int64)DataBuffer, (_QWORD *)v2);
            break;
          case 0x87:
            Ipv6pHandleNeighborSolicitation((__int64)DataBuffer, v2);
            break;
          case 0x88:
            Ipv6pHandleNeighborAdvertisement((__int64)DataBuffer, v2);
            break;
          case 0x89:
            Ipv6pHandleRedirect((__int64)DataBuffer, v2);
            break;
          default:
            *(_DWORD *)(*(_QWORD *)(v2 + 8) + 140LL) = -1073741250;
            LogIcmpReceiveDrop(
              (__int64)&Ipv6Global,
              v8,
              DataBuffer[1],
              5,
              *(_DWORD *)(*(_QWORD *)(v2 + 8) + 140LL),
              (__int64 *)v2,
              8,
              -536854073);
            break;
        }
      }
      *(_QWORD *)v2 = v13;
    }
LABEL_23:
    v2 = *(_QWORD *)v2;
  }
  while ( v2 );
}
