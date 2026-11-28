/*
 * XREFs of Icmpv4ReceiveDatagrams @ 0x1C00B4550
 * Callers:
 *     <none>
 * Callees:
 *     IppInspectLocalDatagramsIn @ 0x1C0009550 (IppInspectLocalDatagramsIn.c)
 *     IppChecksumDatagram @ 0x1C0046D88 (IppChecksumDatagram.c)
 *     LogEtwIcmpMessage @ 0x1C0089F74 (LogEtwIcmpMessage.c)
 *     Icmpv4pHandleError @ 0x1C00B474C (Icmpv4pHandleError.c)
 *     LogIcmpReceiveDrop @ 0x1C00C4010 (LogIcmpReceiveDrop.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     Icmpv4pHandleEchoReplyAndError @ 0x1C019F7FC (Icmpv4pHandleEchoReplyAndError.c)
 *     Ipv4pHandleAddressMaskRequest @ 0x1C019FCA0 (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pHandleEchoRequest @ 0x1C01A0068 (Ipv4pHandleEchoRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x1C01A058C (Ipv4pHandleTimestampRequest.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x1C01A1058 (Icmpv4HandleRouterAdvertisement.c)
 *     Icmpv4HandleRouterSolicitation @ 0x1C01A13F4 (Icmpv4HandleRouterSolicitation.c)
 *     Ipv4pHandleRedirect @ 0x1C01A1F68 (Ipv4pHandleRedirect.c)
 */

__int64 __fastcall Icmpv4ReceiveDatagrams(__int64 a1)
{
  int v1; // r14d
  int *v2; // rax
  __int64 v3; // rbx
  struct _NET_BUFFER *v4; // rdi
  unsigned int DataLength; // edx
  unsigned __int8 *DataBuffer; // rdi
  __int64 v7; // rsi
  __int64 v8; // r9
  int v9; // edx
  __int64 result; // rax
  int v11; // ebp
  __int64 v12; // rax
  __int64 v13; // rbp
  __int64 v14; // rcx
  __int64 v15; // rdx
  int v16; // r9d
  __int64 v17; // rcx
  int v18; // [rsp+48h] [rbp-60h]
  __int64 Storage; // [rsp+70h] [rbp-38h] BYREF

  Storage = 0LL;
  LOBYTE(v1) = 0;
  v2 = *(int **)(a1 + 192);
  v3 = a1;
  if ( v2 )
    v1 = *v2;
  do
  {
    v4 = *(struct _NET_BUFFER **)(*(_QWORD *)(v3 + 8) + 8LL);
    ++dword_1C0210160;
    DataLength = v4->DataLength;
    if ( DataLength < 8 )
    {
      v16 = 1;
LABEL_19:
      *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL) = -1073741285;
      result = LogIcmpReceiveDrop(
                 (int)&Ipv4Global,
                 0,
                 0,
                 v16,
                 *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL),
                 v3,
                 8,
                 -536854119);
      ++dword_1C0210164;
      goto LABEL_15;
    }
    if ( IppChecksumDatagram((__int64)v4, DataLength, 0LL, 0LL, 0, 0, 0) != -1 )
    {
      v16 = 2;
      goto LABEL_19;
    }
    DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(v4, 8u, &Storage, 4u, 0);
    v7 = *DataBuffer;
    ++*(&Ipv4Global + v7 + 5062);
    v8 = *(_QWORD *)(v3 + 216);
    if ( (*(_BYTE *)(v3 + 176) & 0x10) != 0 )
      v9 = 0;
    else
      v9 = *(_DWORD *)(v8 + 24);
    result = IppInspectLocalDatagramsIn(
               0,
               *(_QWORD *)(v3 + 208),
               *(_QWORD *)(v3 + 24),
               *(_QWORD *)(v8 + 8),
               v9,
               *(_BYTE *)(v3 + 16) & 1,
               1,
               DataBuffer,
               *(_DWORD *)(v3 + 48),
               v18,
               qword_1C0213110,
               v3,
               *(_QWORD *)(v3 + 8));
    v11 = result;
    if ( (int)result >= 1 )
    {
      v17 = (unsigned int)(result - 1);
      if ( (unsigned int)v17 <= 1 )
      {
        LODWORD(v17) = HIDWORD(KeGetPcr()[1].LockArray);
        ++*(_DWORD *)(192 * v17 + qword_1C0210158 + 176);
        *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL) = -1071513340;
        result = LogIcmpReceiveDrop(
                   (int)&Ipv4Global,
                   v7,
                   DataBuffer[1],
                   3,
                   *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL),
                   v3,
                   8,
                   -536854119);
        if ( v11 == 2 )
        {
          result = (unsigned int)(v7 - 3);
          if ( (unsigned __int8)(v7 - 3) > 2u && (unsigned __int8)(v7 - 11) > 1u )
          {
            result = *(_QWORD *)(v3 + 8);
            *(_DWORD *)(result + 140) = -1073741790;
          }
        }
      }
    }
    else
    {
      if ( (*(_BYTE *)(v3 + 176) & 0x10) == 0 || (((_BYTE)v7 - 5) & 0xFA) != 0 || (_BYTE)v7 == 6 )
      {
        v12 = *(_QWORD *)(v3 + 208);
        v13 = *(_QWORD *)v3;
        *(_QWORD *)v3 = 0LL;
        LogEtwIcmpMessage(
          (__int64)&Ipv4Global,
          1,
          v7,
          DataBuffer[1],
          v1,
          *(IN6_ADDR **)(v3 + 24),
          **(IN6_ADDR ***)(v12 + 16));
        v15 = (unsigned int)v7;
        if ( (unsigned int)v7 > 9 )
        {
          if ( (_DWORD)v7 == 10 )
          {
            result = Icmpv4HandleRouterSolicitation(DataBuffer, v3);
            goto LABEL_14;
          }
          if ( (unsigned int)v7 <= 0xC )
          {
LABEL_13:
            result = Icmpv4pHandleError(DataBuffer, v3);
LABEL_14:
            *(_QWORD *)v3 = v13;
            goto LABEL_15;
          }
          if ( (_DWORD)v7 == 13 )
          {
            result = Ipv4pHandleTimestampRequest(DataBuffer, v3);
            goto LABEL_14;
          }
          if ( (_BYTE)v7 == 17 )
          {
            result = Ipv4pHandleAddressMaskRequest(DataBuffer, v3);
            goto LABEL_14;
          }
        }
        else
        {
          if ( (_DWORD)v7 == 9 )
          {
            result = Icmpv4HandleRouterAdvertisement(DataBuffer, v3);
            goto LABEL_14;
          }
          if ( !(_BYTE)v7 )
          {
            LOBYTE(v15) = DataBuffer[1];
            LOBYTE(v14) = *DataBuffer;
            result = Icmpv4pHandleEchoReplyAndError(v14, v15, *((unsigned int *)DataBuffer + 1), v3, 0LL);
            goto LABEL_14;
          }
          switch ( (_DWORD)v7 )
          {
            case 3:
              goto LABEL_13;
            case 5:
              result = Ipv4pHandleRedirect(DataBuffer, v3);
              goto LABEL_14;
            case 8:
              result = Ipv4pHandleEchoRequest(DataBuffer, v3);
              goto LABEL_14;
          }
        }
        *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL) = -1073741250;
        result = LogIcmpReceiveDrop(
                   (int)&Ipv4Global,
                   v7,
                   DataBuffer[1],
                   5,
                   *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL),
                   v3,
                   8,
                   -536854119);
        goto LABEL_14;
      }
      *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL) = -1073741285;
      result = LogIcmpReceiveDrop(
                 (int)&Ipv4Global,
                 v7,
                 DataBuffer[1],
                 4,
                 *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL),
                 v3,
                 8,
                 -536854119);
    }
LABEL_15:
    v3 = *(_QWORD *)v3;
  }
  while ( v3 );
  return result;
}
