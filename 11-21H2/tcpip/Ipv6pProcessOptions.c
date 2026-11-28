/*
 * XREFs of Ipv6pProcessOptions @ 0x1C00809BC
 * Callers:
 *     Ipv6pValidateNetBuffer @ 0x1C0080780 (Ipv6pValidateNetBuffer.c)
 *     Ipv6pReceiveDestinationOptions @ 0x1C01AB9C0 (Ipv6pReceiveDestinationOptions.c)
 * Callees:
 *     IppDiscardReceivedPackets @ 0x1C0039AC0 (IppDiscardReceivedPackets.c)
 *     NetioAdvanceNetBuffer @ 0x1C0045004 (NetioAdvanceNetBuffer.c)
 *     IppSendError @ 0x1C00678B8 (IppSendError.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     Feature_1827740985__private_IsEnabled @ 0x1C00C8A34 (Feature_1827740985__private_IsEnabled.c)
 *     IppSendErrorList @ 0x1C0182A5C (IppSendErrorList.c)
 */

__int64 __fastcall Ipv6pProcessOptions(__int64 a1)
{
  char v1; // r13
  char v3; // r14
  char v4; // r12
  __int64 v5; // rsi
  unsigned int v6; // ebx
  int v7; // edi
  unsigned int v8; // esi
  unsigned __int8 *DataBuffer; // rax
  unsigned int v10; // edx
  unsigned __int8 *v11; // r13
  unsigned int v12; // r15d
  unsigned int v13; // r14d
  unsigned int v14; // ecx
  ULONG v15; // edx
  unsigned __int8 *v16; // rax
  unsigned __int8 v17; // dl
  ULONG v18; // edi
  __int64 v19; // r8
  unsigned __int32 v20; // r8d
  unsigned int v21; // ecx
  unsigned int v22; // edx
  char v23; // al
  ULONG v24; // ecx
  unsigned int v26; // r15d
  int IsEnabled; // eax
  int v28; // r9d
  int v29; // ecx
  int v30; // [rsp+28h] [rbp-60h]
  char v31; // [rsp+41h] [rbp-47h]
  __int16 Storage; // [rsp+44h] [rbp-44h] BYREF
  _WORD v33[2]; // [rsp+48h] [rbp-40h] BYREF
  int v34; // [rsp+4Ch] [rbp-3Ch] BYREF
  __int16 v35; // [rsp+50h] [rbp-38h]

  v1 = 1;
  v31 = 0;
  v3 = 0;
  v4 = 0;
  v5 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL);
  Storage = 0;
  v33[0] = 0;
  v34 = 0;
  v35 = 0;
  if ( *(_DWORD *)(v5 + 24) < 2u )
  {
    v6 = 5;
    v7 = -536854254;
    v8 = 4;
    goto LABEL_56;
  }
  DataBuffer = (unsigned __int8 *)NdisGetDataBuffer((PNET_BUFFER)v5, 2u, &Storage, 1u, 0);
  v10 = *(_DWORD *)(v5 + 24);
  v11 = DataBuffer;
  v12 = 8 * DataBuffer[1] + 8;
  if ( v10 < v12 )
  {
    v1 = 1;
    v6 = 5;
    v7 = -536854253;
    v8 = 4;
    goto LABEL_56;
  }
  v13 = 8 * DataBuffer[1] + 6;
  v14 = *(_DWORD *)(v5 + 16) + 2;
  if ( v14 >= *(_DWORD *)(*(_QWORD *)(v5 + 8) + 40LL) )
  {
    NdisAdvanceNetBufferDataStart((PNET_BUFFER)v5, 2u, 0, 0LL);
  }
  else
  {
    *(_DWORD *)(v5 + 40) += 2;
    *(_DWORD *)(v5 + 24) = v10 - 2;
    *(_DWORD *)(v5 + 16) = v14;
  }
  v6 = 5;
  while ( 1 )
  {
    v15 = v13;
    if ( v13 > 2 )
      v15 = 2;
    v16 = (unsigned __int8 *)NdisGetDataBuffer((PNET_BUFFER)v5, v15, v33, 1u, 0);
    v17 = *v16;
    if ( !*v16 )
    {
      v18 = 1;
      goto LABEL_33;
    }
    if ( v13 < 2 || (v19 = v16[1], v13 < (unsigned __int64)(v19 + 2)) )
    {
      v7 = -536854252;
      goto LABEL_53;
    }
    v18 = v19 + 2;
    if ( v17 > 1u )
      break;
LABEL_33:
    v24 = v18 + *(_DWORD *)(v5 + 16);
    if ( v24 >= *(_DWORD *)(*(_QWORD *)(v5 + 8) + 40LL) )
    {
      NdisAdvanceNetBufferDataStart((PNET_BUFFER)v5, v18, 0, 0LL);
    }
    else
    {
      *(_DWORD *)(v5 + 40) += v18;
      *(_DWORD *)(v5 + 24) -= v18;
      *(_DWORD *)(v5 + 16) = v24;
    }
    v13 -= v18;
    if ( !v13 )
    {
      *(_DWORD *)(a1 + 48) += v12;
      *(_DWORD *)(a1 + 44) = *v11;
      return 127LL;
    }
  }
  if ( v17 == 5 )
  {
    if ( *(_DWORD *)(a1 + 44) )
    {
      v6 = 286;
      v7 = -536854245;
      goto LABEL_54;
    }
    if ( (_DWORD)v19 != 2 )
    {
      v7 = -536854244;
      goto LABEL_53;
    }
    v23 = *(_BYTE *)(a1 + 177);
    if ( (v23 & 2) != 0 )
    {
      v6 = 286;
      v7 = -536854243;
      goto LABEL_54;
    }
    *(_BYTE *)(a1 + 177) = v23 | 2;
    goto LABEL_33;
  }
  if ( v17 != 0xC2 )
  {
    switch ( v17 & 0xC0 )
    {
      case 64:
        v1 = 0;
        v4 = 2;
        v6 = 286;
        v7 = -536854242;
        goto LABEL_55;
      case 128:
        v31 = 1;
LABEL_46:
        v4 = 2;
        v6 = 286;
        v7 = -536854241;
        goto LABEL_54;
      case 192:
        goto LABEL_46;
    }
    goto LABEL_33;
  }
  if ( *(_DWORD *)(a1 + 44) )
  {
    v6 = 286;
    v7 = -536854251;
    goto LABEL_54;
  }
  if ( (_DWORD)v19 == 4 )
  {
    if ( (*(_BYTE *)(a1 + 177) & 4) != 0 )
    {
      v6 = 286;
      v7 = -536854249;
      goto LABEL_54;
    }
    if ( *(_WORD *)(*(_QWORD *)(a1 + 272) + 4LL) )
    {
      v6 = 286;
      v7 = -536854248;
      goto LABEL_54;
    }
    v20 = _byteswap_ulong(*(_DWORD *)((char *)NdisGetDataBuffer((PNET_BUFFER)v5, 6u, &v34, 1u, 0) + 2));
    if ( v20 <= 0xFFFF )
    {
      v6 = 286;
      v7 = -536854247;
    }
    else
    {
      *(_BYTE *)(a1 + 177) |= 4u;
      v21 = *(_DWORD *)(v5 + 24);
      v22 = v12 - v13;
      if ( v21 >= v20 - (v12 - v13) )
      {
        *(_DWORD *)(v5 + 24) = v20 - v22;
        *(_DWORD *)(v5 + 88) += v22 + v21 - v20;
        goto LABEL_33;
      }
      v7 = -536854246;
    }
    NetioAdvanceNetBuffer((struct _NET_BUFFER *)v5, 1u);
    --v13;
    goto LABEL_53;
  }
  v7 = -536854250;
LABEL_53:
  NetioAdvanceNetBuffer((struct _NET_BUFFER *)v5, 1u);
  --v13;
LABEL_54:
  v1 = 1;
LABEL_55:
  v26 = v12 - v13;
  v3 = v31;
  *(_DWORD *)(a1 + 48) += v26;
  v8 = *(_DWORD *)(a1 + 48);
LABEL_56:
  *(_DWORD *)(a1 + 44) = 59;
  *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = -1073741285;
  if ( !(unsigned int)IppDiscardReceivedPackets((__int64)&Ipv6Global, v6, a1, 0LL, 0LL, 0, v7) && v1 )
  {
    IsEnabled = Feature_1827740985__private_IsEnabled();
    LOBYTE(v28) = 4;
    LOBYTE(v29) = 1;
    v30 = _byteswap_ulong(v8);
    if ( IsEnabled )
      IppSendError(1, (__int64)&Ipv6Global, a1, 4, v4, v30, v3);
    else
      IppSendErrorList(v29, (unsigned int)&Ipv6Global, a1, v28, v4, v30, v3);
  }
  return v6;
}
