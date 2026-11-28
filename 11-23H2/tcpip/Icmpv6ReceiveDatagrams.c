/*
 * XREFs of Icmpv6ReceiveDatagrams @ 0x1C001D3B0
 * Callers:
 *     <none>
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00023BC (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0004574 (INETADDR_SETSOCKADDR.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x1C0017EA0 (Ipv6pHandleNeighborSolicitation.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C001A4FC (Ipv6pHandleRouterAdvertisement.c)
 *     IppInspectLocalDatagramsIn @ 0x1C001D694 (IppInspectLocalDatagramsIn.c)
 *     Ipv6pHandleNeighborAdvertisement @ 0x1C0088B3C (Ipv6pHandleNeighborAdvertisement.c)
 *     Icmpv6pHandleError @ 0x1C00B6D08 (Icmpv6pHandleError.c)
 *     Icmpv6pHandleEchoReplyAndError @ 0x1C00BA6C8 (Icmpv6pHandleEchoReplyAndError.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     LogIcmpReceiveDrop @ 0x1C01A055C (LogIcmpReceiveDrop.c)
 *     McTemplateK0qqqqqqbr5qbr7_EtwWriteTransfer @ 0x1C01A075C (McTemplateK0qqqqqqbr5qbr7_EtwWriteTransfer.c)
 *     Ipv6pHandleRedirect @ 0x1C01B4BF8 (Ipv6pHandleRedirect.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C01B4F74 (Ipv6pHandleRouterSolicitation.c)
 *     Ipv6pHandleMldQuery @ 0x1C01B9938 (Ipv6pHandleMldQuery.c)
 *     Ipv6pHandleMldReport @ 0x1C01B9CD0 (Ipv6pHandleMldReport.c)
 *     Icmpv6pHandleEchoRequest @ 0x1C01BA4D8 (Icmpv6pHandleEchoRequest.c)
 */

__int64 __fastcall Icmpv6ReceiveDatagrams(__int64 a1)
{
  int *v1; // rax
  __int64 v2; // rdi
  struct _NET_BUFFER *v3; // rsi
  unsigned int DataLength; // ebx
  __int64 v5; // rcx
  unsigned int v6; // eax
  unsigned __int8 *DataBuffer; // rsi
  __int64 v8; // rbp
  int v9; // edx
  __int64 result; // rax
  int v11; // ebx
  __int64 v12; // rax
  __int64 v13; // rbx
  __int128 *v14; // r15
  __int128 *v15; // r14
  __int64 v16; // rdx
  __int64 v17; // rcx
  int v18; // r9d
  __int64 v19; // rcx
  int v20; // ecx
  int v21; // r8d
  __int16 v22; // r10
  int v23; // r12d
  int v24; // r13d
  int v25; // r9d
  int v26; // [rsp+48h] [rbp-180h]
  char v27; // [rsp+70h] [rbp-158h]
  int v28; // [rsp+74h] [rbp-154h]
  __int64 Storage; // [rsp+80h] [rbp-148h] BYREF
  _BYTE v30[128]; // [rsp+90h] [rbp-138h] BYREF
  _BYTE v31[128]; // [rsp+110h] [rbp-B8h] BYREF

  v1 = *(int **)(a1 + 192);
  Storage = 0LL;
  v2 = a1;
  v28 = 0;
  if ( v1 )
    v28 = *v1;
  do
  {
    v3 = *(struct _NET_BUFFER **)(*(_QWORD *)(v2 + 8) + 8LL);
    ++dword_1C0213F10;
    DataLength = v3->DataLength;
    if ( DataLength < 8 )
    {
      v18 = 1;
LABEL_34:
      *(_DWORD *)(*(_QWORD *)(v2 + 8) + 140LL) = -1073741285;
      result = LogIcmpReceiveDrop(
                 (int)&Ipv6Global,
                 0,
                 0,
                 v18,
                 *(_DWORD *)(*(_QWORD *)(v2 + 8) + 140LL),
                 v2,
                 8,
                 -536854073);
      ++dword_1C0213F14;
      goto LABEL_23;
    }
    v5 = *(_QWORD *)(v2 + 24);
    if ( v5 )
      v6 = NetioPhComputePseudoHeaderChecksum(v5, **(_QWORD **)(*(_QWORD *)(v2 + 208) + 16LL), 16LL, DataLength, 58);
    else
      v6 = 0;
    if ( (unsigned __int16)NetioPhChecksumIpDatagramWithInitialChecksum(v3, DataLength, v6) != 0xFFFF )
    {
      v18 = 2;
      goto LABEL_34;
    }
    DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(v3, 8u, &Storage, 4u, 0);
    v8 = *DataBuffer;
    ++*(&Ipv6Global + v8 + 5062);
    if ( (*(_BYTE *)(v2 + 176) & 0x10) != 0 )
      v9 = 0;
    else
      v9 = *(_DWORD *)(*(_QWORD *)(v2 + 216) + 24LL);
    result = IppInspectLocalDatagramsIn(
               41,
               *(_QWORD *)(v2 + 208),
               *(_QWORD *)(v2 + 24),
               *(_QWORD *)(*(_QWORD *)(v2 + 216) + 8LL),
               v9,
               *(_BYTE *)(v2 + 16) & 1,
               58,
               (__int64)DataBuffer,
               *(_DWORD *)(v2 + 48),
               v26,
               qword_1C021D0E0,
               v2,
               *(_QWORD *)(v2 + 8));
    v11 = result;
    if ( (int)result >= 1 )
    {
      v19 = (unsigned int)(result - 1);
      if ( (unsigned int)v19 <= 1 )
      {
        LODWORD(v19) = HIDWORD(KeGetPcr()[1].LockArray);
        ++*(_DWORD *)(192 * v19 + qword_1C0213F08 + 176);
        *(_DWORD *)(*(_QWORD *)(v2 + 8) + 140LL) = -1071513340;
        LogIcmpReceiveDrop(
          (int)&Ipv6Global,
          v8,
          DataBuffer[1],
          3,
          *(_DWORD *)(*(_QWORD *)(v2 + 8) + 140LL),
          v2,
          8,
          -536854073);
        result = 2LL;
        if ( v11 == 2 && (v8 & 0x80u) != 0LL )
        {
          result = *(_QWORD *)(v2 + 8);
          *(_DWORD *)(result + 140) = -1073741790;
        }
      }
    }
    else if ( (*(_BYTE *)(v2 + 176) & 0x10) != 0 && (unsigned __int8)(v8 + 123) <= 4u )
    {
      *(_DWORD *)(*(_QWORD *)(v2 + 8) + 140LL) = -1073741285;
      result = LogIcmpReceiveDrop(
                 (int)&Ipv6Global,
                 v8,
                 DataBuffer[1],
                 4,
                 *(_DWORD *)(*(_QWORD *)(v2 + 8) + 140LL),
                 v2,
                 8,
                 -536854073);
    }
    else
    {
      v12 = *(_QWORD *)(v2 + 208);
      v13 = *(_QWORD *)v2;
      *(_QWORD *)v2 = 0LL;
      v14 = *(__int128 **)(v2 + 24);
      v15 = **(__int128 ***)(v12 + 16);
      v27 = DataBuffer[1];
      if ( (byte_1C0222703 & 0x10) != 0 )
      {
        memset(v31, 0, sizeof(v31));
        memset(v30, 0, sizeof(v30));
        v23 = SOCKADDR_SIZE(word_1C020F01C);
        v24 = v23;
        if ( v14 )
          INETADDR_SETSOCKADDR(v22, (__int64)v31, v14, scopeid_unspecified.Value, 0);
        else
          v23 = 0;
        if ( v15 )
          INETADDR_SETSOCKADDR(word_1C020F01C, (__int64)v30, v15, scopeid_unspecified.Value, 0);
        else
          v24 = 0;
        if ( (byte_1C0222703 & 0x10) != 0 )
        {
          v25 = 58;
          if ( word_1C020F01C == 2 )
            v25 = 1;
          McTemplateK0qqqqqqbr5qbr7_EtwWriteTransfer(
            v20,
            v28,
            v21,
            v25,
            1,
            v8,
            v27,
            v28,
            v23,
            (__int64)v31,
            v24,
            (__int64)v30);
        }
      }
      if ( (v8 & 0x80u) == 0LL )
      {
        result = Icmpv6pHandleError(DataBuffer, v2);
      }
      else
      {
        v16 = (unsigned int)v8;
        if ( (_DWORD)v8 == 128 )
        {
          result = Icmpv6pHandleEchoRequest(DataBuffer, v2);
        }
        else
        {
          v17 = (unsigned int)(v8 - 129);
          switch ( (_DWORD)v8 )
          {
            case 0x81:
              LOBYTE(v16) = DataBuffer[1];
              LODWORD(v17) = *DataBuffer;
              result = Icmpv6pHandleEchoReplyAndError(v17, v16, *((unsigned int *)DataBuffer + 1), v2, 0LL);
              break;
            case 0x82:
              result = Ipv6pHandleMldQuery(v2);
              break;
            case 0x83:
              result = Ipv6pHandleMldReport(v2);
              break;
            case 0x85:
              result = Ipv6pHandleRouterSolicitation(DataBuffer, v2);
              break;
            case 0x86:
              result = Ipv6pHandleRouterAdvertisement((__int64)DataBuffer, (_QWORD *)v2);
              break;
            case 0x87:
              result = Ipv6pHandleNeighborSolicitation((__int64)DataBuffer, v2);
              break;
            case 0x88:
              result = Ipv6pHandleNeighborAdvertisement(DataBuffer, v2);
              break;
            case 0x89:
              result = Ipv6pHandleRedirect(DataBuffer, v2);
              break;
            default:
              *(_DWORD *)(*(_QWORD *)(v2 + 8) + 140LL) = -1073741250;
              result = LogIcmpReceiveDrop(
                         (int)&Ipv6Global,
                         v8,
                         DataBuffer[1],
                         5,
                         *(_DWORD *)(*(_QWORD *)(v2 + 8) + 140LL),
                         v2,
                         8,
                         -536854073);
              break;
          }
        }
      }
      *(_QWORD *)v2 = v13;
    }
LABEL_23:
    v2 = *(_QWORD *)v2;
  }
  while ( v2 );
  return result;
}
