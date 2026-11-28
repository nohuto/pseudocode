/*
 * XREFs of UdpQueryOffloadSupport @ 0x1C01465C4
 * Callers:
 *     UdpSendMessagesOnPath @ 0x1C002CED0 (UdpSendMessagesOnPath.c)
 *     UdpCacheDefaultUsoInformation @ 0x1C0046E1C (UdpCacheDefaultUsoInformation.c)
 * Callees:
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0001E50 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C0001E90 (InetFormatSockAddrAtDispatchLevel.c)
 *     SOCKADDR_SIZE @ 0x1C0043FD4 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     InetQueryInterfaceAf @ 0x1C012D450 (InetQueryInterfaceAf.c)
 *     NlppNextHopAddressType @ 0x1C01357E0 (NlppNextHopAddressType.c)
 *     McTemplateK0pqqqbr3qbr5_EtwWriteTransfer @ 0x1C01463CC (McTemplateK0pqqqbr3qbr5_EtwWriteTransfer.c)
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
  unsigned int v9; // edi
  __int64 v11; // r13
  __int64 v13; // r9
  int v14; // ebx
  unsigned int v15; // ecx
  unsigned __int64 v16; // r9
  unsigned int v17; // ecx
  int v18; // edx
  int v19; // ecx
  unsigned int v20; // r8d
  unsigned int v21; // edx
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
      goto LABEL_33;
    }
    InetQueryInterfaceAf(v11, *(_QWORD *)(v13 + 8), (__int64)v31);
    LODWORD(a2) = *(unsigned __int16 *)(v11 + 24);
    v15 = 1240;
    v16 = *a8;
    if ( (_WORD)a2 != 23 )
      v15 = 556;
    LODWORD(v8) = v31[0];
    if ( v15 > LODWORD(v31[0]) )
      LODWORD(v8) = v15;
    if ( (unsigned __int64)(unsigned int)v8 - 8 < v16 )
    {
      v14 = 2;
      goto LABEL_33;
    }
    if ( BYTE10(v31[0]) )
    {
      v14 = 3;
      goto LABEL_33;
    }
    if ( !a6 )
    {
      if ( (_WORD)a2 == 2 )
      {
        v8 = (char *)v32;
        v19 = *(_DWORD *)(v32 + 8);
        v20 = *(_DWORD *)(v32 + 4);
        a8[2] = v20;
        v21 = *((_DWORD *)v8 + 2);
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
            goto LABEL_33;
          }
        }
        v19 = *(_DWORD *)(v32 + 20);
        v20 = *(_DWORD *)(v32 + 16);
        a8[2] = v20;
        v21 = *(_DWORD *)(a2 + 20);
      }
      LODWORD(a2) = v21 >> 6;
      v17 = v19 & 0x3F;
      *((_BYTE *)a8 + 12) = a2 & 1;
      if ( !v20 )
        goto LABEL_15;
      LODWORD(v8) = v16;
      if ( v17 < 2 )
      {
        LODWORD(v8) = *a8;
        v17 = 2;
      }
LABEL_31:
      v9 = (_DWORD)v8 * (v17 - 1) + 1;
      goto LABEL_38;
    }
    LODWORD(v8) = UroDisabledMask;
    if ( UroDisabledMask )
    {
LABEL_15:
      v14 = 5;
      goto LABEL_33;
    }
    LODWORD(v8) = *a8;
    v14 = 2;
    if ( *a8 <= 0xFFFF )
    {
      *((_BYTE *)a8 + 12) = 1;
      v17 = 2;
      if ( *(_WORD *)(v11 + 24) == 2 )
      {
        v18 = 65507;
LABEL_22:
        a8[2] = v18;
        goto LABEL_31;
      }
      if ( !a7 )
      {
        v18 = 65527;
        goto LABEL_22;
      }
      goto LABEL_20;
    }
  }
  else
  {
    v14 = 1;
  }
LABEL_33:
  if ( (byte_1C0219082 & 0x40) != 0 )
  {
    v22 = *(_QWORD *)(a1 + 32);
    LOBYTE(a2) = v22 != v11;
    v23 = (ADDRESS_FAMILY *)InetFormatLocalSockAddrAtDispatchLevel(v22, a2, *(_QWORD *)(a1 + 96), *(_WORD *)(a1 + 160));
    v8 = InetFormatSockAddrAtDispatchLevel(
           *(_WORD *)(*(_QWORD *)(a1 + 32) + 24LL),
           *(_QWORD *)(a1 + 32) != v11,
           1,
           *(_QWORD *)(a3 + 16),
           *(_DWORD *)(a3 + 8),
           a5);
    if ( dword_1C02117B4 )
    {
      if ( (byte_1C0219082 & 0x40) != 0 )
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
LABEL_38:
  a8[1] = v9;
  return (int)v8;
}
