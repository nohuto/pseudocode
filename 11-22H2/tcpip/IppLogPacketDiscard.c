/*
 * XREFs of IppLogPacketDiscard @ 0x1C018FD34
 * Callers:
 *     IppDiscardReceivedPackets @ 0x1C0046600 (IppDiscardReceivedPackets.c)
 *     IppCreateClonePacketForRaw @ 0x1C0046BBC (IppCreateClonePacketForRaw.c)
 *     IppDiscardSendPackets @ 0x1C00B7488 (IppDiscardSendPackets.c)
 *     IppLogSendDatagramsDiscard @ 0x1C0188A84 (IppLogSendDatagramsDiscard.c)
 *     IppInspectInjectForward @ 0x1C018EDA0 (IppInspectInjectForward.c)
 *     IppIpsDropFailedClientChain @ 0x1C0195F7C (IppIpsDropFailedClientChain.c)
 *     IppIpsL3ForwardNbl @ 0x1C0196828 (IppIpsL3ForwardNbl.c)
 *     IppForwardMulticastPackets @ 0x1C019A6D4 (IppForwardMulticastPackets.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00023BC (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0004574 (INETADDR_SETSOCKADDR.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     memmove @ 0x1C00D4100 (memmove.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     McTemplateK0ppq_EtwWriteTransfer @ 0x1C0144ECC (McTemplateK0ppq_EtwWriteTransfer.c)
 *     IppDiscardToPktMonDropReason @ 0x1C018F854 (IppDiscardToPktMonDropReason.c)
 *     McTemplateK0qqqqqbr4qbr6qqqqbr11qbr13qqp_EtwWriteTransfer @ 0x1C0190474 (McTemplateK0qqqqqbr4qbr6qqqqbr11qbr13qqp_EtwWriteTransfer.c)
 *     PktMonClientNblDrop @ 0x1C01CBEA4 (PktMonClientNblDrop.c)
 */

void __fastcall IppLogPacketDiscard(
        unsigned __int16 a1,
        int a2,
        __int128 *a3,
        __int128 *a4,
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
  __int64 v22; // r9
  int v23; // r8d
  char *v24; // rcx
  char *v25; // rcx
  int v26; // eax
  __int64 v27; // [rsp+28h] [rbp-108h]
  int v28; // [rsp+30h] [rbp-100h]
  int v29; // [rsp+B0h] [rbp-80h]
  int v30; // [rsp+B4h] [rbp-7Ch]
  __int128 v32; // [rsp+C0h] [rbp-70h] BYREF
  __int128 v33; // [rsp+D0h] [rbp-60h] BYREF
  __int128 v34; // [rsp+E0h] [rbp-50h]
  _BYTE v35[128]; // [rsp+F0h] [rbp-40h] BYREF
  _BYTE v36[128]; // [rsp+170h] [rbp+40h] BYREF

  v11 = 0;
  v14 = a1;
  if ( (byte_1C0221746 & 0x40) == 0 )
    goto LABEL_25;
  memset(v36, 0, sizeof(v36));
  memset(v35, 0, sizeof(v35));
  v30 = 0;
  v29 = 0;
  if ( a3 )
  {
    v30 = SOCKADDR_SIZE(v14);
    INETADDR_SETSOCKADDR(v14, (__int64)v36, a3, scopeid_unspecified.Value, 0);
  }
  if ( a4 )
  {
    v29 = SOCKADDR_SIZE(v14);
    INETADDR_SETSOCKADDR(v14, (__int64)v35, a4, scopeid_unspecified.Value, 0);
  }
  if ( (byte_1C0221746 & 0x40) == 0 )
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
    v19 = *(_DWORD *)a4;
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
  v20 = *(_DWORD *)a3;
LABEL_24:
  v21 = a7;
  McTemplateK0qqqqqbr4qbr6qqqqbr11qbr13qqp_EtwWriteTransfer(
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
    v30,
    (__int64)v36,
    v29,
    (__int64)v35,
    v15,
    a7,
    a8);
LABEL_26:
  v22 = *(_QWORD *)(a8 + 24);
  if ( v22 && (byte_1C0221743 & 8) != 0 )
  {
    LODWORD(v27) = v14;
    McTemplateK0ppq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_CLONE_DROPPED,
      &MICROSOFT_TCPIP_PROVIDER,
      v22,
      a8,
      v27);
  }
  if ( byte_1C02218C0 && a9 )
  {
    if ( a10 == 3 )
    {
      if ( (a9[274] & 2) != 0 )
      {
        LOBYTE(v11) = v21 != 1;
        v28 = IppDiscardToPktMonDropReason(a5);
        PktMonClientNblDrop((_DWORD)a9 + 1040, a8, v23, 0, a6 == 1, v11 + 1, v28, a11);
      }
    }
    else
    {
      v32 = 0LL;
      LOWORD(v32) = v14;
      v34 = 0LL;
      BYTE8(v34) = a2;
      v33 = 0LL;
      if ( a3 )
      {
        v24 = (char *)&v32 + 8;
        if ( v21 == 1 )
          v24 = (char *)&v33 + 8;
        memmove(v24, a3, *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a9 + 40LL) + 16LL) + 6LL));
      }
      if ( a4 )
      {
        v25 = (char *)&v33 + 8;
        if ( v21 == 1 )
          v25 = (char *)&v32 + 8;
        memmove(v25, a4, *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a9 + 40LL) + 16LL) + 6LL));
      }
      if ( (a9[274] & 2) != 0 )
      {
        v26 = IppDiscardToPktMonDropReason(a5);
        LOBYTE(v11) = v21 != 1;
        PktMonClientNblDrop((_DWORD)a9 + 1040, a8, a10, (unsigned int)&v32, a6 == 1, v11 + 1, v26, a11);
      }
    }
  }
}
