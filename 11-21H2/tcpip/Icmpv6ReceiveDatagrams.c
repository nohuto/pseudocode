/*
 * XREFs of Icmpv6ReceiveDatagrams @ 0x1C0009240
 * Callers:
 *     <none>
 * Callees:
 *     Ipv6pHandleNeighborSolicitation @ 0x1C0002460 (Ipv6pHandleNeighborSolicitation.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C00049DC (Ipv6pHandleRouterAdvertisement.c)
 *     IppInspectLocalDatagramsIn @ 0x1C0009550 (IppInspectLocalDatagramsIn.c)
 *     SOCKADDR_SIZE @ 0x1C0043FD4 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C00716CC (INETADDR_SETSOCKADDR.c)
 *     Ipv6pHandleNeighborAdvertisement @ 0x1C008F6AC (Ipv6pHandleNeighborAdvertisement.c)
 *     LogIcmpReceiveDrop @ 0x1C00C4010 (LogIcmpReceiveDrop.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     McTemplateK0qqqqqqbr5qbr7_EtwWriteTransfer @ 0x1C01928C0 (McTemplateK0qqqqqqbr5qbr7_EtwWriteTransfer.c)
 *     Ipv6pHandleRedirect @ 0x1C01A76C8 (Ipv6pHandleRedirect.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C01A7A40 (Ipv6pHandleRouterSolicitation.c)
 *     Ipv6pHandleMldQuery @ 0x1C01ADA18 (Ipv6pHandleMldQuery.c)
 *     Ipv6pHandleMldReport @ 0x1C01ADDA4 (Ipv6pHandleMldReport.c)
 *     Icmpv6pHandleEchoReplyAndError @ 0x1C01AE6AC (Icmpv6pHandleEchoReplyAndError.c)
 *     Icmpv6pHandleEchoRequest @ 0x1C01AEA04 (Icmpv6pHandleEchoRequest.c)
 *     Icmpv6pHandleError @ 0x1C01AECFC (Icmpv6pHandleError.c)
 */

__int64 __fastcall Icmpv6ReceiveDatagrams(__int64 a1)
{
  int *v1; // rax
  __int64 v2; // rdi
  struct _NET_BUFFER *v3; // rsi
  unsigned int DataLength; // ebx
  __int64 v5; // rcx
  unsigned int v6; // eax
  char *DataBuffer; // rsi
  int v8; // edx
  __int64 v9; // rbp
  __int64 v10; // r9
  __int64 result; // rax
  int v12; // ebx
  __int64 v13; // rax
  __int64 v14; // rbx
  __int64 v15; // r15
  __int64 v16; // r14
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rcx
  int v20; // r9d
  int v21; // ecx
  int v22; // r8d
  unsigned __int16 v23; // r10
  int v24; // r12d
  int v25; // r13d
  int v26; // r9d
  UINT AlignOffset[2]; // [rsp+20h] [rbp-1A8h]
  int v28; // [rsp+48h] [rbp-180h]
  char v29; // [rsp+70h] [rbp-158h]
  int v30; // [rsp+74h] [rbp-154h]
  __int64 Storage; // [rsp+80h] [rbp-148h] BYREF
  _BYTE v32[128]; // [rsp+90h] [rbp-138h] BYREF
  _BYTE v33[128]; // [rsp+110h] [rbp-B8h] BYREF

  v1 = *(int **)(a1 + 192);
  Storage = 0LL;
  v2 = a1;
  v30 = 0;
  if ( v1 )
    v30 = *v1;
  do
  {
    v3 = *(struct _NET_BUFFER **)(*(_QWORD *)(v2 + 8) + 8LL);
    ++dword_1C0209F60;
    DataLength = v3->DataLength;
    if ( DataLength < 8 )
    {
      v20 = 1;
LABEL_32:
      *(_DWORD *)(*(_QWORD *)(v2 + 8) + 140LL) = -1073741285;
      result = LogIcmpReceiveDrop(
                 (int)&Ipv6Global,
                 0,
                 0,
                 v20,
                 *(_DWORD *)(*(_QWORD *)(v2 + 8) + 140LL),
                 v2,
                 8,
                 -536854073);
      ++dword_1C0209F64;
      goto LABEL_23;
    }
    v5 = *(_QWORD *)(v2 + 24);
    if ( v5 )
    {
      AlignOffset[0] = 58;
      v6 = NetioPhComputePseudoHeaderChecksum(
             v5,
             **(_QWORD **)(*(_QWORD *)(v2 + 208) + 16LL),
             16LL,
             DataLength,
             *(_QWORD *)AlignOffset);
    }
    else
    {
      v6 = 0;
    }
    if ( (unsigned __int16)NetioPhChecksumIpDatagramWithInitialChecksum(v3, DataLength, v6) != 0xFFFF )
    {
      v20 = 2;
      goto LABEL_32;
    }
    DataBuffer = (char *)NdisGetDataBuffer(v3, 8u, &Storage, 4u, 0);
    v8 = 0;
    v9 = (unsigned __int8)*DataBuffer;
    ++*(&Ipv6Global + v9 + 5062);
    v10 = *(_QWORD *)(v2 + 216);
    if ( (*(_BYTE *)(v2 + 176) & 0x10) == 0 )
      v8 = *(_DWORD *)(v10 + 24);
    result = IppInspectLocalDatagramsIn(
               41,
               *(_QWORD *)(v2 + 208),
               *(_QWORD *)(v2 + 24),
               *(_QWORD *)(v10 + 8),
               v8,
               *(_BYTE *)(v2 + 16) & 1,
               58,
               (__int64)DataBuffer,
               *(_DWORD *)(v2 + 48),
               v28,
               qword_1C02131B0,
               v2,
               *(_QWORD *)(v2 + 8));
    v12 = result;
    if ( (int)result >= 1 )
    {
      v19 = (unsigned int)(result - 1);
      if ( (unsigned int)v19 <= 1 )
      {
        LODWORD(v19) = HIDWORD(KeGetPcr()[1].LockArray);
        ++*(_DWORD *)(192 * v19 + qword_1C0209F58 + 176);
        *(_DWORD *)(*(_QWORD *)(v2 + 8) + 140LL) = -1071513340;
        LogIcmpReceiveDrop(
          (int)&Ipv6Global,
          v9,
          DataBuffer[1],
          3,
          *(_DWORD *)(*(_QWORD *)(v2 + 8) + 140LL),
          v2,
          8,
          -536854073);
        result = 2LL;
        if ( v12 == 2 && (v9 & 0x80u) != 0LL )
        {
          result = *(_QWORD *)(v2 + 8);
          *(_DWORD *)(result + 140) = -1073741790;
        }
      }
    }
    else if ( (*(_BYTE *)(v2 + 176) & 0x10) != 0 && (unsigned __int8)(v9 + 123) <= 4u )
    {
      *(_DWORD *)(*(_QWORD *)(v2 + 8) + 140LL) = -1073741285;
      result = LogIcmpReceiveDrop(
                 (int)&Ipv6Global,
                 v9,
                 DataBuffer[1],
                 4,
                 *(_DWORD *)(*(_QWORD *)(v2 + 8) + 140LL),
                 v2,
                 8,
                 -536854073);
    }
    else
    {
      v13 = *(_QWORD *)(v2 + 208);
      v14 = *(_QWORD *)v2;
      *(_QWORD *)v2 = 0LL;
      v15 = *(_QWORD *)(v2 + 24);
      v16 = **(_QWORD **)(v13 + 16);
      v29 = DataBuffer[1];
      if ( (byte_1C0219083 & 0x10) != 0 )
      {
        memset(v33, 0, sizeof(v33));
        memset(v32, 0, sizeof(v32));
        v24 = SOCKADDR_SIZE(word_1C020506C);
        v25 = v24;
        if ( v15 )
          ((void (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int16))INETADDR_SETSOCKADDR)(
            v23,
            (unsigned int)v33,
            v15,
            scopeid_unspecified.0,
            0);
        else
          v24 = 0;
        if ( v16 )
          ((void (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int16))INETADDR_SETSOCKADDR)(
            (unsigned __int16)word_1C020506C,
            (unsigned int)v32,
            v16,
            scopeid_unspecified.0,
            0);
        else
          v25 = 0;
        if ( (byte_1C0219083 & 0x10) != 0 )
        {
          v26 = 58;
          if ( word_1C020506C == 2 )
            v26 = 1;
          McTemplateK0qqqqqqbr5qbr7_EtwWriteTransfer(
            v21,
            v30,
            v22,
            v26,
            1,
            v9,
            v29,
            v30,
            v24,
            (__int64)v33,
            v25,
            (__int64)v32);
        }
      }
      if ( (v9 & 0x80u) == 0LL )
      {
        result = Icmpv6pHandleError(DataBuffer, v2);
      }
      else
      {
        v17 = (unsigned int)v9;
        if ( (_DWORD)v9 == 128 )
        {
          result = Icmpv6pHandleEchoRequest(DataBuffer, v2);
        }
        else
        {
          v18 = (unsigned int)(v9 - 129);
          switch ( (_DWORD)v9 )
          {
            case 0x81:
              LOBYTE(v17) = DataBuffer[1];
              LODWORD(v18) = (unsigned __int8)*DataBuffer;
              result = Icmpv6pHandleEchoReplyAndError(v18, v17, *((unsigned int *)DataBuffer + 1), v2, 0LL);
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
              result = Ipv6pHandleRouterAdvertisement(DataBuffer, (_QWORD *)v2);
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
                         v9,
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
      *(_QWORD *)v2 = v14;
    }
LABEL_23:
    v2 = *(_QWORD *)v2;
  }
  while ( v2 );
  return result;
}
