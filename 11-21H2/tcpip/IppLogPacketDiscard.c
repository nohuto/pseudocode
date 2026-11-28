/*
 * XREFs of IppLogPacketDiscard @ 0x1C0182134
 * Callers:
 *     IppDiscardReceivedPackets @ 0x1C0039AC0 (IppDiscardReceivedPackets.c)
 *     IppCreateClonePacketForRaw @ 0x1C0039E1C (IppCreateClonePacketForRaw.c)
 *     IppLogSendDatagramsDiscard @ 0x1C017B01C (IppLogSendDatagramsDiscard.c)
 *     IppDiscardSendPackets @ 0x1C0180A80 (IppDiscardSendPackets.c)
 *     IppInspectInjectForward @ 0x1C0181190 (IppInspectInjectForward.c)
 *     IppIpsDropFailedClientChain @ 0x1C0188C28 (IppIpsDropFailedClientChain.c)
 *     IppIpsL3ForwardNbl @ 0x1C018920C (IppIpsL3ForwardNbl.c)
 *     IppForwardMulticastPackets @ 0x1C018D364 (IppForwardMulticastPackets.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C0043FD4 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C00716CC (INETADDR_SETSOCKADDR.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memmove @ 0x1C00C9240 (memmove.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     McTemplateK0ppq_EtwWriteTransfer @ 0x1C01478AC (McTemplateK0ppq_EtwWriteTransfer.c)
 *     IppDiscardToPktMonDropReason @ 0x1C0181C54 (IppDiscardToPktMonDropReason.c)
 *     McTemplateK0qqqqqbr4qbr6qqqqbr11qbr13qq_EtwWriteTransfer @ 0x1C018286C (McTemplateK0qqqqqbr4qbr6qqqqbr11qbr13qq_EtwWriteTransfer.c)
 *     PktMonClientNblDrop @ 0x1C01C3684 (PktMonClientNblDrop.c)
 */

void __fastcall IppLogPacketDiscard(
        unsigned __int16 a1,
        int a2,
        IN6_ADDR *a3,
        IN6_ADDR *a4,
        int a5,
        int a6,
        int a7,
        __int64 a8,
        _DWORD *a9,
        int a10,
        int a11)
{
  int v11; // edi
  int v14; // r14d
  int v15; // r10d
  char v16; // r11
  int v17; // r8d
  int v18; // r9d
  int v19; // edx
  int v20; // ecx
  int v21; // ebx
  int v22; // r8d
  char *v23; // rcx
  char *v24; // rcx
  int v25; // eax
  int v26; // [rsp+30h] [rbp-F0h]
  int v27; // [rsp+A0h] [rbp-80h]
  int v28; // [rsp+A4h] [rbp-7Ch]
  __int128 v30; // [rsp+B0h] [rbp-70h] BYREF
  __int128 v31; // [rsp+C0h] [rbp-60h] BYREF
  __int128 v32; // [rsp+D0h] [rbp-50h]
  _BYTE v33[128]; // [rsp+E0h] [rbp-40h] BYREF
  _BYTE v34[128]; // [rsp+160h] [rbp+40h] BYREF

  v11 = 0;
  v14 = a1;
  if ( (byte_1C0219086 & 0x40) == 0 )
    goto LABEL_25;
  memset(v34, 0, sizeof(v34));
  memset(v33, 0, sizeof(v33));
  v28 = 0;
  v27 = 0;
  if ( a3 )
  {
    v28 = SOCKADDR_SIZE(v14);
    INETADDR_SETSOCKADDR(v14, (__int64)v34, a3, scopeid_unspecified.Value, 0);
  }
  if ( a4 )
  {
    v27 = SOCKADDR_SIZE(v14);
    INETADDR_SETSOCKADDR(v14, (__int64)v33, a4, scopeid_unspecified.Value, 0);
  }
  if ( (byte_1C0219086 & 0x40) == 0 )
  {
LABEL_25:
    v21 = a7;
    goto LABEL_26;
  }
  if ( a9 )
    v15 = a9[2];
  else
    LOBYTE(v15) = 0;
  v16 = 4;
  if ( v14 != 2 )
    v16 = 6;
  v17 = 16;
  if ( v14 == 23 && a4 )
  {
    v18 = 16;
    goto LABEL_16;
  }
  v18 = 0;
  if ( v14 == 23 )
  {
LABEL_16:
    if ( a3 )
      goto LABEL_20;
  }
  v17 = 0;
  if ( v14 == 2 && a4 )
  {
    v19 = *(_DWORD *)a4->u.Byte;
    goto LABEL_21;
  }
LABEL_20:
  v19 = 0;
  if ( v14 != 2 )
  {
LABEL_23:
    v20 = 0;
    goto LABEL_24;
  }
LABEL_21:
  if ( !a3 )
    goto LABEL_23;
  v20 = *(_DWORD *)a3->u.Byte;
LABEL_24:
  v21 = a7;
  McTemplateK0qqqqqbr4qbr6qqqqbr11qbr13qq_EtwWriteTransfer(
    v20,
    v19,
    v17,
    a2,
    v14,
    v20,
    v19,
    v17,
    (__int64)a3,
    v18,
    (__int64)a4,
    a5,
    a6,
    v16,
    v28,
    (__int64)v34,
    v27,
    (__int64)v33,
    v15,
    a7);
LABEL_26:
  if ( *(_QWORD *)(a8 + 24) && (byte_1C0219083 & 8) != 0 )
    McTemplateK0ppq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_CLONE_DROPPED, &MICROSOFT_TCPIP_PROVIDER);
  if ( byte_1C02191B8 && a9 )
  {
    if ( a10 == 3 )
    {
      if ( (a9[271] & 2) != 0 )
      {
        LOBYTE(v11) = v21 != 1;
        v26 = IppDiscardToPktMonDropReason(a5);
        PktMonClientNblDrop((_DWORD)a9 + 1032, a8, v22, 0, a6 == 1, v11 + 1, v26, a11);
      }
    }
    else
    {
      v30 = 0LL;
      LOWORD(v30) = v14;
      v32 = 0LL;
      BYTE8(v32) = a2;
      v31 = 0LL;
      if ( a3 )
      {
        v23 = (char *)&v30 + 8;
        if ( v21 == 1 )
          v23 = (char *)&v31 + 8;
        memmove(v23, a3, *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a9 + 40LL) + 16LL) + 6LL));
      }
      if ( a4 )
      {
        v24 = (char *)&v31 + 8;
        if ( v21 == 1 )
          v24 = (char *)&v30 + 8;
        memmove(v24, a4, *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a9 + 40LL) + 16LL) + 6LL));
      }
      if ( (a9[271] & 2) != 0 )
      {
        v25 = IppDiscardToPktMonDropReason(a5);
        LOBYTE(v11) = v21 != 1;
        PktMonClientNblDrop((_DWORD)a9 + 1032, a8, a10, (unsigned int)&v30, a6 == 1, v11 + 1, v25, a11);
      }
    }
  }
}
