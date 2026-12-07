/*
 * XREFs of UdpQueryOffloadSupport
 * Callers:
 *     UdpCacheDefaultUsoInformation
 *     UdpSendMessagesOnPath
 * Callees:
 *     __security_check_cookie
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetFormatSockAddrAtDispatchLevel
 *     InetQueryInterfaceAf
 *     McTemplateK0pqqqbr3qbr5_EtwWriteTransfer
 *     NlppNextHopAddressType
 *     SOCKADDR_SIZE
 */

int __fastcall UdpQueryOffloadSupport(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _DWORD *a4,
        USHORT a5,
        char a6,
        char a7,
        unsigned int *a8)
{
  char *v8; // rax
  int v9; // edi
  __int64 v13; // r9
  int v14; // ebx
  __int16 v15; // dx
  unsigned int v16; // ecx
  unsigned int v17; // eax
  __int64 v18; // rcx
  int v19; // ecx
  unsigned int v20; // r8d
  int v21; // edx
  __int64 v22; // rdx
  unsigned int v23; // ecx
  char *v24; // r14
  ADDRESS_FAMILY v25; // cx
  UCHAR v26; // al
  int v27; // r8d
  __int64 v28; // r10
  __int64 v30; // [rsp+20h] [rbp-81h]
  __int64 v31; // [rsp+28h] [rbp-79h]
  _OWORD v32[2]; // [rsp+58h] [rbp-49h] BYREF
  __int128 v33; // [rsp+78h] [rbp-29h]
  GUID v34; // [rsp+88h] [rbp-19h] BYREF

  LODWORD(v8) = a5;
  v9 = 0;
  memset(v32, 0, sizeof(v32));
  v33 = 0LL;
  if ( a4 && (LODWORD(v8) = NlppNextHopAddressType(a4), (_DWORD)v8 == 1) )
  {
    if ( UdpIncompatibleUsoCallouts )
    {
      v14 = 6;
      goto LABEL_34;
    }
    InetQueryInterfaceAf(a2, *(_QWORD *)(v13 + 8), (__int64)v32);
    v15 = *(_WORD *)(a2 + 24);
    v16 = 1240;
    if ( v15 != 23 )
    {
      v16 = 556;
    }
    v17 = v32[0];
    if ( v16 > LODWORD(v32[0]) )
    {
      v17 = v16;
    }
    v18 = v17;
    v8 = (char *)*a8;
    if ( v18 - 8 < (unsigned __int64)v8 )
    {
      v14 = 2;
      goto LABEL_34;
    }
    if ( BYTE10(v32[0]) )
    {
      v14 = 3;
      goto LABEL_34;
    }
    if ( !a6 )
    {
      if ( v15 == 2 )
      {
        v8 = (char *)v33;
        v19 = *(_DWORD *)(v33 + 8);
        v20 = *(_DWORD *)(v33 + 4);
        a8[2] = v20;
        v21 = *((_DWORD *)v8 + 2);
      }
      else
      {
        v22 = v33;
        if ( a7 )
        {
          LODWORD(v8) = *(_DWORD *)(v33 + 24);
          if ( ((unsigned __int8)v8 & 3) == 0 )
          {
LABEL_20:
            v14 = 4;
            goto LABEL_34;
          }
        }
        v19 = *(_DWORD *)(v33 + 20);
        v20 = *(_DWORD *)(v33 + 16);
        a8[2] = v20;
        v21 = *(_DWORD *)(v22 + 20);
      }
      v23 = v19 & 0x3F;
      *((_BYTE *)a8 + 12) = (v21 & 0x40) != 0;
      if ( !v20 )
      {
        goto LABEL_15;
      }
      if ( v23 < 2 )
      {
        v23 = 2;
      }
      v14 = v23;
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
      if ( *(_WORD *)(a2 + 24) == 2 )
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
  if ( (unk_1C0222702 & 0x40) != 0 )
  {
    v24 = InetFormatLocalSockAddrAtDispatchLevel(
            *(_QWORD *)(a1 + 32),
            *(_QWORD *)(a1 + 32) != a2,
            *(_QWORD *)(a1 + 96),
            *(_WORD *)(a1 + 160));
    v8 = InetFormatSockAddrAtDispatchLevel(
           *(_WORD *)(*(_QWORD *)(a1 + 32) + 24LL),
           *(_QWORD *)(a1 + 32) != a2,
           1,
           *(const IN_ADDR **)(a3 + 16),
           *(SCOPE_ID *)(a3 + 8),
           a5);
    if ( dword_1C021B774 )
    {
      if ( (unk_1C0222702 & 0x40) != 0 )
      {
        v25 = *(_WORD *)v8;
        *(_QWORD *)v34.Data4 = 0LL;
        *(_QWORD *)&v34.Data1 = a1;
        SOCKADDR_SIZE(v25);
        v26 = SOCKADDR_SIZE(*(_WORD *)v24);
        LODWORD(v31) = *a8;
        LODWORD(v30) = v14;
        LODWORD(v8) = McTemplateK0pqqqbr3qbr5_EtwWriteTransfer(
                        MICROSOFT_TCPIP_PROVIDER_Context,
                        v26,
                        &v34,
                        a1,
                        v30,
                        v31,
                        v26,
                        v24,
                        v27,
                        v28);
      }
    }
  }
  a8[2] = 0;
LABEL_39:
  a8[1] = v9;
  return (int)v8;
}
