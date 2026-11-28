/*
 * XREFs of UdpQueryOffloadSupport @ 0x1C0158BBC
 * Callers:
 *     UdpSendMessagesOnPath @ 0x1C0037D70 (UdpSendMessagesOnPath.c)
 *     UdpCacheDefaultUsoInformation @ 0x1C005C05C (UdpCacheDefaultUsoInformation.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00023BC (SOCKADDR_SIZE.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00CF4F8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00CF538 (InetFormatSockAddrAtDispatchLevel.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     NlppNextHopAddressType @ 0x1C00DC4F4 (NlppNextHopAddressType.c)
 *     InetQueryInterfaceAf @ 0x1C0140D90 (InetQueryInterfaceAf.c)
 *     McTemplateK0pqqqbr3qbr5_EtwWriteTransfer @ 0x1C0158A9C (McTemplateK0pqqqbr3qbr5_EtwWriteTransfer.c)
 */

int __fastcall UdpQueryOffloadSupport(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _DWORD *a4,
        unsigned __int16 a5,
        char a6,
        char a7,
        unsigned int *a8)
{
  char *v8; // rax
  int v9; // edi
  __int64 v11; // r13
  __int64 v13; // r9
  int v14; // ebx
  unsigned int v15; // ecx
  unsigned int v16; // eax
  __int64 v17; // rcx
  int v18; // ecx
  unsigned int v19; // r8d
  unsigned int v20; // edx
  unsigned int v21; // ecx
  __int64 v22; // rcx
  ADDRESS_FAMILY *v23; // r14
  ADDRESS_FAMILY v24; // cx
  UCHAR v25; // al
  int v26; // r8d
  __int64 v27; // r10
  __int64 v29; // [rsp+20h] [rbp-81h]
  __int64 v30; // [rsp+28h] [rbp-79h]
  _OWORD v31[2]; // [rsp+58h] [rbp-49h] BYREF
  __int128 v32; // [rsp+78h] [rbp-29h]
  GUID v33; // [rsp+88h] [rbp-19h] BYREF

  LODWORD(v8) = a5;
  v9 = 0;
  v11 = a2;
  memset(v31, 0, sizeof(v31));
  v32 = 0LL;
  if ( a4 && (LODWORD(v8) = NlppNextHopAddressType(a4), (_DWORD)v8 == 1) )
  {
    if ( UdpIncompatibleUsoCallouts )
    {
      v14 = 6;
      goto LABEL_34;
    }
    InetQueryInterfaceAf(v11, *(_QWORD *)(v13 + 8), (__int64)v31);
    LODWORD(a2) = *(unsigned __int16 *)(v11 + 24);
    v15 = 1240;
    if ( (_WORD)a2 != 23 )
      v15 = 556;
    v16 = v31[0];
    if ( v15 > LODWORD(v31[0]) )
      v16 = v15;
    v17 = v16;
    v8 = (char *)*a8;
    if ( v17 - 8 < (unsigned __int64)v8 )
    {
      v14 = 2;
      goto LABEL_34;
    }
    if ( BYTE10(v31[0]) )
    {
      v14 = 3;
      goto LABEL_34;
    }
    if ( !a6 )
    {
      if ( (_WORD)a2 == 2 )
      {
        v8 = (char *)v32;
        v18 = *(_DWORD *)(v32 + 8);
        v19 = *(_DWORD *)(v32 + 4);
        a8[2] = v19;
        v20 = *((_DWORD *)v8 + 2);
      }
      else
      {
        a2 = v32;
        if ( a7 )
        {
          LODWORD(v8) = *(_DWORD *)(v32 + 24);
          if ( ((unsigned __int8)v8 & 3) == 0 )
          {
LABEL_20:
            v14 = 4;
            goto LABEL_34;
          }
        }
        v18 = *(_DWORD *)(v32 + 20);
        v19 = *(_DWORD *)(v32 + 16);
        a8[2] = v19;
        v20 = *(_DWORD *)(a2 + 20);
      }
      LODWORD(a2) = v20 >> 6;
      v21 = v18 & 0x3F;
      *((_BYTE *)a8 + 12) = a2 & 1;
      if ( !v19 )
        goto LABEL_15;
      if ( v21 < 2 )
        v21 = 2;
      v14 = v21;
LABEL_32:
      v9 = *a8 * (v14 - 1) + 1;
      goto LABEL_39;
    }
    LODWORD(v8) = UroDisabledMask;
    if ( UroDisabledMask )
    {
LABEL_15:
      v14 = 5;
      goto LABEL_34;
    }
    v14 = 2;
    if ( *a8 <= 0xFFFF )
    {
      *((_BYTE *)a8 + 12) = 1;
      if ( *(_WORD *)(v11 + 24) == 2 )
      {
        LODWORD(v8) = 65507;
LABEL_22:
        a8[2] = (unsigned int)v8;
        goto LABEL_32;
      }
      if ( !a7 )
      {
        LODWORD(v8) = 65527;
        goto LABEL_22;
      }
      goto LABEL_20;
    }
  }
  else
  {
    v14 = 1;
  }
LABEL_34:
  if ( (byte_1C0221742 & 0x40) != 0 )
  {
    v22 = *(_QWORD *)(a1 + 32);
    LOBYTE(a2) = v22 != v11;
    v23 = (ADDRESS_FAMILY *)InetFormatLocalSockAddrAtDispatchLevel(v22, a2, *(_QWORD *)(a1 + 96), *(_WORD *)(a1 + 160));
    v8 = InetFormatSockAddrAtDispatchLevel(
           *(_WORD *)(*(_QWORD *)(a1 + 32) + 24LL),
           *(_QWORD *)(a1 + 32) != v11,
           1,
           *(__int128 **)(a3 + 16),
           *(_DWORD *)(a3 + 8),
           a5);
    if ( dword_1C021A774 )
    {
      if ( (byte_1C0221742 & 0x40) != 0 )
      {
        v24 = *(_WORD *)v8;
        *(_QWORD *)v33.Data4 = 0LL;
        *(_QWORD *)&v33.Data1 = a1;
        SOCKADDR_SIZE(v24);
        v25 = SOCKADDR_SIZE(*v23);
        LODWORD(v30) = *a8;
        LODWORD(v29) = v14;
        LODWORD(v8) = McTemplateK0pqqqbr3qbr5_EtwWriteTransfer(
                        MICROSOFT_TCPIP_PROVIDER_Context,
                        v25,
                        &v33,
                        a1,
                        v29,
                        v30,
                        v25,
                        v23,
                        v26,
                        v27);
      }
    }
  }
  a8[2] = 0;
LABEL_39:
  a8[1] = v9;
  return (int)v8;
}
