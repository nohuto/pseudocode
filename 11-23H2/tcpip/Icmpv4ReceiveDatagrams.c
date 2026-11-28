/*
 * XREFs of Icmpv4ReceiveDatagrams @ 0x1C00173D0
 * Callers:
 *     <none>
 * Callees:
 *     LogEtwIcmpMessage @ 0x1C0017624 (LogEtwIcmpMessage.c)
 *     Icmpv4pHandleError @ 0x1C00176AC (Icmpv4pHandleError.c)
 *     IppInspectLocalDatagramsIn @ 0x1C001D694 (IppInspectLocalDatagramsIn.c)
 *     Icmpv4pHandleEchoReplyAndError @ 0x1C00BA358 (Icmpv4pHandleEchoReplyAndError.c)
 *     Ipv4pHandleEchoRequest @ 0x1C00BEF24 (Ipv4pHandleEchoRequest.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     LogIcmpReceiveDrop @ 0x1C01A055C (LogIcmpReceiveDrop.c)
 *     Ipv4pHandleAddressMaskRequest @ 0x1C01AEAFC (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x1C01AEEDC (Ipv4pHandleTimestampRequest.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x1C01AF98C (Icmpv4HandleRouterAdvertisement.c)
 *     Icmpv4HandleRouterSolicitation @ 0x1C01AFD2C (Icmpv4HandleRouterSolicitation.c)
 *     Ipv4pHandleRedirect @ 0x1C01B08B0 (Ipv4pHandleRedirect.c)
 */

__int64 __fastcall Icmpv4ReceiveDatagrams(__int64 a1)
{
  int v1; // r14d
  int *v2; // rax
  __int64 v3; // rbx
  struct _NET_BUFFER *v4; // rdi
  __int64 DataLength; // rdx
  unsigned __int8 *DataBuffer; // rdi
  __int64 v7; // rsi
  int v8; // edx
  __int64 result; // rax
  int v10; // r8d
  int v11; // r9d
  int v12; // ebp
  __int64 v13; // rax
  __int64 v14; // rbp
  __int64 v15; // rdx
  __int64 v16; // rcx
  int v17; // r9d
  __int64 v18; // rcx
  int v19; // [rsp+48h] [rbp-60h]
  __int64 Storage; // [rsp+70h] [rbp-38h] BYREF

  Storage = 0LL;
  v1 = 0;
  v2 = *(int **)(a1 + 192);
  v3 = a1;
  if ( v2 )
    v1 = *v2;
  do
  {
    v4 = *(struct _NET_BUFFER **)(*(_QWORD *)(v3 + 8) + 8LL);
    ++dword_1C02198E0;
    DataLength = v4->DataLength;
    if ( (unsigned int)DataLength < 8 )
    {
      v17 = 1;
LABEL_27:
      *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL) = -1073741285;
      result = LogIcmpReceiveDrop(
                 (int)&Ipv4Global,
                 0,
                 0,
                 v17,
                 *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL),
                 v3,
                 8,
                 -536854119);
      ++dword_1C02198E4;
      goto LABEL_15;
    }
    if ( (unsigned __int16)NetioPhChecksumIpDatagramWithInitialChecksum(v4, DataLength, 0LL) != 0xFFFF )
    {
      v17 = 2;
      goto LABEL_27;
    }
    DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(v4, 8u, &Storage, 4u, 0);
    v7 = *DataBuffer;
    ++*(&Ipv4Global + v7 + 5062);
    if ( (*(_BYTE *)(v3 + 176) & 0x10) != 0 )
      v8 = 0;
    else
      v8 = *(_DWORD *)(*(_QWORD *)(v3 + 216) + 24LL);
    result = IppInspectLocalDatagramsIn(
               0,
               *(_QWORD *)(v3 + 208),
               *(_QWORD *)(v3 + 24),
               *(_QWORD *)(*(_QWORD *)(v3 + 216) + 8LL),
               v8,
               *(_BYTE *)(v3 + 16) & 1,
               1,
               (__int64)DataBuffer,
               *(_DWORD *)(v3 + 48),
               v19,
               qword_1C021D040,
               v3,
               *(_QWORD *)(v3 + 8));
    v12 = result;
    if ( (int)result >= 1 )
    {
      v18 = (unsigned int)(result - 1);
      if ( (unsigned int)v18 <= 1 )
      {
        LODWORD(v18) = HIDWORD(KeGetPcr()[1].LockArray);
        ++*(_DWORD *)(192 * v18 + qword_1C02198D8 + 176);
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
        if ( v12 == 2 )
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
        v13 = *(_QWORD *)(v3 + 208);
        LOBYTE(v10) = v7;
        v14 = *(_QWORD *)v3;
        *(_QWORD *)v3 = 0LL;
        LOBYTE(v11) = DataBuffer[1];
        LogEtwIcmpMessage((unsigned int)&Ipv4Global, 1, v10, v11, v1, *(_QWORD *)(v3 + 24), **(_QWORD **)(v13 + 16));
        v15 = (unsigned int)v7;
        if ( (unsigned int)v7 > 0xA )
        {
          switch ( (_DWORD)v7 )
          {
            case 0xB:
            case 0xC:
LABEL_13:
              result = Icmpv4pHandleError(DataBuffer, v3);
LABEL_14:
              *(_QWORD *)v3 = v14;
              goto LABEL_15;
            case 0xD:
              result = Ipv4pHandleTimestampRequest(DataBuffer, v3);
              goto LABEL_14;
            case 0x11:
              result = Ipv4pHandleAddressMaskRequest(DataBuffer, v3);
              goto LABEL_14;
          }
        }
        else
        {
          if ( (_DWORD)v7 == 10 )
          {
            result = Icmpv4HandleRouterSolicitation(DataBuffer, v3);
            goto LABEL_14;
          }
          v16 = (unsigned int)v7;
          if ( !(_BYTE)v7 )
          {
            LOBYTE(v15) = DataBuffer[1];
            LOBYTE(v16) = *DataBuffer;
            result = Icmpv4pHandleEchoReplyAndError(v16, v15, *((unsigned int *)DataBuffer + 1), v3, 0LL);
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
            case 9:
              result = Icmpv4HandleRouterAdvertisement(DataBuffer, v3);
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
