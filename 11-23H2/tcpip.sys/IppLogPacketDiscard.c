/*
 * XREFs of IppLogPacketDiscard
 * Callers:
 *     IppCreateClonePacketForRaw
 *     IppDiscardReceivedPackets
 *     IppDiscardSendPackets
 *     IppForwardMulticastPackets
 *     IppInspectInjectForward
 *     IppIpsDropFailedClientChain
 *     IppIpsL3ForwardNbl
 *     IppLogSendDatagramsDiscard
 * Callees:
 *     __security_check_cookie
 *     INETADDR_SETSOCKADDR
 *     IppDiscardToPktMonDropReason
 *     McTemplateK0ppq_EtwWriteTransfer
 *     McTemplateK0qqqqqbr4qbr6qqqqbr11qbr13qqp_EtwWriteTransfer
 *     memmove
 *     memset
 *     PktMonClientNblDrop
 *     SOCKADDR_SIZE
 */

void __fastcall IppLogPacketDiscard(
        unsigned __int16 a1,
        int a2,
        unsigned int *a3,
        unsigned int *a4,
        int a5,
        int a6,
        int a7,
        NET_BUFFER_LIST *a8,
        _DWORD *a9,
        int a10,
        int a11)
{
  int v11; // edi
  int v14; // r14d
  int v15; // r10d
  char v16; // r11
  __int64 v17; // r8
  int v18; // r9d
  __int64 v19; // rdx
  __int64 v20; // rcx
  int v21; // ebx
  int v22; // r8d
  char *v23; // rcx
  char *v24; // rcx
  int v25; // eax
  int v26; // [rsp+30h] [rbp-100h]
  int v27; // [rsp+B0h] [rbp-80h]
  int v28; // [rsp+B4h] [rbp-7Ch]
  __int128 v30; // [rsp+C0h] [rbp-70h] BYREF
  __int128 v31; // [rsp+D0h] [rbp-60h] BYREF
  __int128 v32; // [rsp+E0h] [rbp-50h]
  sockaddr v33[8]; // [rsp+F0h] [rbp-40h] BYREF
  sockaddr a[8]; // [rsp+170h] [rbp+40h] BYREF

  v11 = 0;
  v14 = a1;
  if ( (unk_1C0222706 & 0x40) == 0 )
  {
    goto LABEL_25;
  }
  memset(a, 0, sizeof(a));
  memset(v33, 0, sizeof(v33));
  v28 = 0;
  v27 = 0;
  if ( a3 )
  {
    v28 = SOCKADDR_SIZE(v14);
    INETADDR_SETSOCKADDR(v14, a, a3, scopeid_unspecified, 0);
  }
  if ( a4 )
  {
    v27 = SOCKADDR_SIZE(v14);
    INETADDR_SETSOCKADDR(v14, v33, a4, scopeid_unspecified, 0);
  }
  if ( (unk_1C0222706 & 0x40) == 0 )
  {
LABEL_25:
    v21 = a7;
    goto LABEL_26;
  }
  if ( a9 )
  {
    v15 = a9[2];
  }
  else
  {
    LOBYTE(v15) = 0;
  }
  v16 = 4;
  if ( v14 != 2 )
  {
    v16 = 6;
  }
  v17 = 16LL;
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
    {
      goto LABEL_20;
    }
  }
  v17 = 0LL;
  if ( v14 == 2 && a4 )
  {
    v19 = *a4;
    goto LABEL_21;
  }
LABEL_20:
  v19 = 0LL;
  if ( v14 != 2 )
  {
LABEL_23:
    v20 = 0LL;
    goto LABEL_24;
  }
LABEL_21:
  if ( !a3 )
  {
    goto LABEL_23;
  }
  v20 = *a3;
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
    v28,
    (__int64)a,
    v27,
    (__int64)v33,
    v15,
    a7,
    (char)a8);
LABEL_26:
  if ( a8->ParentNetBufferList && (unk_1C0222703 & 8) != 0 )
  {
    McTemplateK0ppq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_CLONE_DROPPED, &MICROSOFT_TCPIP_PROVIDER);
  }
  if ( byte_1C0222880 && a9 )
  {
    if ( a10 == 3 )
    {
      if ( (a9[274] & 2) != 0 )
      {
        LOBYTE(v11) = v21 != 1;
        v26 = IppDiscardToPktMonDropReason(a5);
        PktMonClientNblDrop((__int64)(a9 + 260), (__int64)a8, v22, 0LL, a6 == 1, v11 + 1, v26, a11);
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
        {
          v23 = (char *)&v31 + 8;
        }
        memmove(v23, a3, *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a9 + 40LL) + 16LL) + 6LL));
      }
      if ( a4 )
      {
        v24 = (char *)&v31 + 8;
        if ( v21 == 1 )
        {
          v24 = (char *)&v30 + 8;
        }
        memmove(v24, a4, *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a9 + 40LL) + 16LL) + 6LL));
      }
      if ( (a9[274] & 2) != 0 )
      {
        v25 = IppDiscardToPktMonDropReason(a5);
        LOBYTE(v11) = v21 != 1;
        PktMonClientNblDrop((__int64)(a9 + 260), (__int64)a8, a10, (__int64)&v30, a6 == 1, v11 + 1, v25, a11);
      }
    }
  }
}
