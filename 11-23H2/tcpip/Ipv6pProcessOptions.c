/*
 * XREFs of Ipv6pProcessOptions @ 0x1C007DF74
 * Callers:
 *     Ipv6pValidateNetBuffer @ 0x1C007DD30 (Ipv6pValidateNetBuffer.c)
 *     Ipv6pReceiveDestinationOptions @ 0x1C01B7BF0 (Ipv6pReceiveDestinationOptions.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C0017A00 (NetioAdvanceNetBuffer.c)
 *     IppSendError @ 0x1C0040A60 (IppSendError.c)
 *     IppDiscardReceivedPackets @ 0x1C0046AD0 (IppDiscardReceivedPackets.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 */

__int64 __fastcall Ipv6pProcessOptions(__int64 a1)
{
  char v2; // r13
  char v3; // r14
  char v4; // r12
  __int64 v5; // rsi
  unsigned __int8 *DataBuffer; // rax
  unsigned int v7; // ecx
  unsigned __int8 *v8; // rdi
  unsigned int v9; // r15d
  unsigned int v10; // r14d
  unsigned int v11; // edx
  ULONG v12; // edx
  unsigned __int8 *v13; // rax
  int v14; // r8d
  __int64 v15; // rdx
  ULONG v16; // ebx
  char v17; // al
  ULONG v18; // ecx
  unsigned int v20; // ebx
  int v21; // edi
  unsigned int v22; // esi
  unsigned __int32 v23; // r8d
  unsigned int v24; // ecx
  unsigned int v25; // edx
  unsigned int v26; // r15d
  char v27; // [rsp+40h] [rbp-48h]
  __int16 v28; // [rsp+44h] [rbp-44h] BYREF
  _WORD Storage[2]; // [rsp+48h] [rbp-40h] BYREF
  int v30; // [rsp+4Ch] [rbp-3Ch] BYREF
  __int16 v31; // [rsp+50h] [rbp-38h]

  v27 = 0;
  v2 = 1;
  v3 = 0;
  v4 = 0;
  v5 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL);
  v28 = 0;
  Storage[0] = 0;
  v30 = 0;
  v31 = 0;
  if ( *(_DWORD *)(v5 + 24) < 2u )
  {
    v20 = 5;
    v21 = -536854254;
    v22 = 4;
    goto LABEL_56;
  }
  DataBuffer = (unsigned __int8 *)NdisGetDataBuffer((PNET_BUFFER)v5, 2u, &v28, 1u, 0);
  v7 = *(_DWORD *)(v5 + 24);
  v8 = DataBuffer;
  v9 = 8 * DataBuffer[1] + 8;
  if ( v7 < v9 )
  {
    v20 = 5;
    v21 = -536854253;
    v22 = 4;
    goto LABEL_56;
  }
  v10 = 8 * DataBuffer[1] + 6;
  v11 = *(_DWORD *)(v5 + 16) + 2;
  if ( v11 >= *(_DWORD *)(*(_QWORD *)(v5 + 8) + 40LL) )
  {
    NdisAdvanceNetBufferDataStart((PNET_BUFFER)v5, 2u, 0, 0LL);
  }
  else
  {
    *(_DWORD *)(v5 + 40) += 2;
    *(_DWORD *)(v5 + 24) = v7 - 2;
    *(_DWORD *)(v5 + 16) = v11;
  }
  while ( 1 )
  {
    v12 = v10;
    if ( v10 > 2 )
      v12 = 2;
    v13 = (unsigned __int8 *)NdisGetDataBuffer((PNET_BUFFER)v5, v12, Storage, 1u, 0);
    v14 = *v13;
    if ( (_BYTE)v14 )
    {
      if ( v10 < 2 || (v15 = v13[1], v10 < (unsigned __int64)(v15 + 2)) )
      {
        v21 = -536854252;
        goto LABEL_53;
      }
      v16 = v15 + 2;
    }
    else
    {
      v16 = 1;
    }
    if ( !(_BYTE)v14 || v14 == 1 )
      goto LABEL_18;
    if ( v14 != 5 )
      break;
    if ( *(_DWORD *)(a1 + 44) )
    {
      v20 = 286;
      v21 = -536854245;
      goto LABEL_55;
    }
    if ( v16 != 4 )
    {
      v21 = -536854244;
      goto LABEL_53;
    }
    v17 = *(_BYTE *)(a1 + 177);
    if ( (v17 & 2) != 0 )
    {
      v20 = 286;
      v21 = -536854243;
      goto LABEL_55;
    }
    *(_BYTE *)(a1 + 177) = v17 | 2;
LABEL_18:
    v18 = v16 + *(_DWORD *)(v5 + 16);
    if ( v18 >= *(_DWORD *)(*(_QWORD *)(v5 + 8) + 40LL) )
    {
      NdisAdvanceNetBufferDataStart((PNET_BUFFER)v5, v16, 0, 0LL);
    }
    else
    {
      *(_DWORD *)(v5 + 40) += v16;
      *(_DWORD *)(v5 + 24) -= v16;
      *(_DWORD *)(v5 + 16) = v18;
    }
    v10 -= v16;
    if ( !v10 )
    {
      *(_DWORD *)(a1 + 48) += v9;
      *(_DWORD *)(a1 + 44) = *v8;
      return 127LL;
    }
  }
  if ( v14 != 194 )
  {
    switch ( v14 & 0xC0 )
    {
      case 64:
        v2 = 0;
        v4 = 2;
        v20 = 286;
        v21 = -536854242;
        goto LABEL_55;
      case 128:
        v27 = 1;
LABEL_40:
        v4 = 2;
        v20 = 286;
        v21 = -536854241;
        goto LABEL_55;
      case 192:
        goto LABEL_40;
    }
    goto LABEL_18;
  }
  if ( *(_DWORD *)(a1 + 44) )
  {
    v20 = 286;
    v21 = -536854251;
    goto LABEL_55;
  }
  if ( v16 == 6 )
  {
    if ( (*(_BYTE *)(a1 + 177) & 4) != 0 )
    {
      v20 = 286;
      v21 = -536854249;
      goto LABEL_55;
    }
    if ( *(_WORD *)(*(_QWORD *)(a1 + 272) + 4LL) )
    {
      v20 = 286;
      v21 = -536854248;
      goto LABEL_55;
    }
    v23 = _byteswap_ulong(*(_DWORD *)((char *)NdisGetDataBuffer((PNET_BUFFER)v5, 6u, &v30, 1u, 0) + 2));
    if ( v23 <= 0xFFFF )
    {
      v20 = 286;
      v21 = -536854247;
    }
    else
    {
      *(_BYTE *)(a1 + 177) |= 4u;
      v24 = *(_DWORD *)(v5 + 24);
      v25 = v9 - v10;
      if ( v24 >= v23 - (v9 - v10) )
      {
        *(_DWORD *)(v5 + 24) = v23 - v25;
        *(_DWORD *)(v5 + 88) += v25 + v24 - v23;
        goto LABEL_18;
      }
      v20 = 5;
      v21 = -536854246;
    }
    NetioAdvanceNetBuffer((struct _NET_BUFFER *)v5, 1u);
    --v10;
    goto LABEL_54;
  }
  v21 = -536854250;
LABEL_53:
  v20 = 5;
LABEL_54:
  NetioAdvanceNetBuffer((struct _NET_BUFFER *)v5, 1u);
  --v10;
LABEL_55:
  v26 = v9 - v10;
  v3 = v27;
  *(_DWORD *)(a1 + 48) += v26;
  v22 = *(_DWORD *)(a1 + 48);
LABEL_56:
  *(_DWORD *)(a1 + 44) = 59;
  *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = -1073741285;
  if ( !(unsigned int)IppDiscardReceivedPackets((__int64)&Ipv6Global, v20, a1, 0LL, 0LL, 0, v21) && v2 )
    IppSendError(1u, (__int64)&Ipv6Global, a1, 4, v4, _byteswap_ulong(v22), v3);
  return v20;
}
