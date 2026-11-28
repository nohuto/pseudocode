/*
 * XREFs of Icmpv6pHandleError @ 0x1C01AECFC
 * Callers:
 *     Icmpv6ReceiveDatagrams @ 0x1C0009240 (Icmpv6ReceiveDatagrams.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C0041520 (NetioRetreatNetBuffer.c)
 *     NetioAdvanceNetBuffer @ 0x1C0045004 (NetioAdvanceNetBuffer.c)
 *     IppGetExternalScopeId @ 0x1C008DF20 (IppGetExternalScopeId.c)
 *     IppDeliverControlToProtocol @ 0x1C00B499C (IppDeliverControlToProtocol.c)
 *     IppFindNlClient @ 0x1C00B4A0C (IppFindNlClient.c)
 *     LogIcmpReceiveDrop @ 0x1C00C4010 (LogIcmpReceiveDrop.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     Ipv6pUpdatePathMtu @ 0x1C01AA3F4 (Ipv6pUpdatePathMtu.c)
 */

__int128 *__fastcall Icmpv6pHandleError(__int64 a1, __int64 a2)
{
  __int64 v2; // rbp
  struct _NET_BUFFER *v5; // r14
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  int v15; // r9d
  char *DataBuffer; // rsi
  char v17; // cl
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int128 *result; // rax
  int v21; // ecx
  __int64 v22; // rcx
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  __int128 v29; // xmm1
  _OWORD *v30; // rbx
  __int128 v31; // xmm0
  __int128 v32; // xmm1
  __int128 v33; // xmm0
  volatile signed __int32 *v34; // [rsp+40h] [rbp-108h] BYREF
  __int128 v35; // [rsp+50h] [rbp-F8h] BYREF
  __int128 v36; // [rsp+60h] [rbp-E8h]
  __int128 v37; // [rsp+70h] [rbp-D8h]
  __int128 v38; // [rsp+80h] [rbp-C8h]
  __int128 v39; // [rsp+90h] [rbp-B8h]
  __int128 v40; // [rsp+A0h] [rbp-A8h]
  __int128 v41; // [rsp+B0h] [rbp-98h]
  __int128 v42; // [rsp+C0h] [rbp-88h]
  __int128 v43; // [rsp+D0h] [rbp-78h]
  __int128 v44; // [rsp+E0h] [rbp-68h]
  __int128 v45; // [rsp+F0h] [rbp-58h]
  _BYTE Storage[32]; // [rsp+100h] [rbp-48h] BYREF
  __int64 v47; // [rsp+120h] [rbp-28h]

  v2 = *(_QWORD *)(a2 + 8);
  v34 = 0LL;
  v5 = *(struct _NET_BUFFER **)(v2 + 8);
  *(_BYTE *)(a2 + 16) |= 0x10u;
  *(_BYTE *)(a2 + 176) |= 1u;
  memset(Storage, 0, sizeof(Storage));
  v47 = 0LL;
  *(_DWORD *)(v2 + 140) = 0;
  v6 = *(_OWORD *)(a2 + 16);
  v35 = *(_OWORD *)a2;
  v7 = *(_OWORD *)(a2 + 32);
  v36 = v6;
  v8 = *(_OWORD *)(a2 + 48);
  v37 = v7;
  v9 = *(_OWORD *)(a2 + 64);
  v38 = v8;
  v10 = *(_OWORD *)(a2 + 80);
  v39 = v9;
  v11 = *(_OWORD *)(a2 + 96);
  v40 = v10;
  v12 = *(_OWORD *)(a2 + 128);
  v41 = v11;
  v42 = *(_OWORD *)(a2 + 112);
  v13 = *(_OWORD *)(a2 + 144);
  v43 = v12;
  v14 = *(_OWORD *)(a2 + 160);
  v44 = v13;
  v45 = v14;
  NetioAdvanceNetBuffer(v5, 8u);
  *(_DWORD *)(a2 + 48) += 8;
  if ( v5->DataLength < 0x28 )
  {
    v15 = 6;
LABEL_13:
    *(_DWORD *)(v2 + 140) = -1073741250;
    result = (__int128 *)LogIcmpReceiveDrop(
                           (int)&Ipv6Global,
                           *(_BYTE *)a1,
                           *(_BYTE *)(a1 + 1),
                           v15,
                           -1073741250,
                           (_QWORD *)a2,
                           0,
                           -536854074);
    goto LABEL_14;
  }
  DataBuffer = (char *)NdisGetDataBuffer(v5, 0x28u, Storage, 2u, 0);
  NetioAdvanceNetBuffer(v5, 0x28u);
  *(_DWORD *)(a2 + 48) += 40;
  v17 = *(_BYTE *)a1;
  if ( *(_BYTE *)a1 == 2 )
  {
    Ipv6pUpdatePathMtu(*(_QWORD *)(a2 + 208), a1, DataBuffer);
    v17 = *(_BYTE *)a1;
  }
  *(_BYTE *)(a2 + 152) = v17;
  *(_BYTE *)(a2 + 153) = *(_BYTE *)(a1 + 1);
  *(_DWORD *)(a2 + 156) = *(_DWORD *)(a1 + 4);
  *(_QWORD *)(a2 + 8) = v2;
  *(_QWORD *)(a2 + 24) = DataBuffer + 24;
  *(_DWORD *)(a2 + 20) = IppGetExternalScopeId(
                           *(unsigned int **)(*(_QWORD *)(a2 + 208) + 8LL),
                           (__int64)(DataBuffer + 24));
  v18 = *(_QWORD *)(a2 + 208);
  *(_QWORD *)(a2 + 32) = v18;
  *(_DWORD *)(a2 + 44) = (unsigned __int8)DataBuffer[6];
  v19 = *(_QWORD *)(a2 + 256);
  *(_QWORD *)(a2 + 160) = v19;
  result = (__int128 *)IppGetExternalScopeId(*(unsigned int **)(v18 + 8), v19);
  v21 = *(_DWORD *)(a2 + 44);
  *(_DWORD *)(a2 + 168) = (_DWORD)result;
  if ( v21 != 59 )
  {
    result = *(__int128 **)(a2 + 8);
    while ( 1 )
    {
      IppFindNlClient((__int64)&Ipv6Global, v21, (__int64)result, &v34);
      if ( !v34 )
        break;
      IppDeliverControlToProtocol((__int64)v34, a2);
      result = *(__int128 **)(a2 + 8);
      if ( result )
      {
        if ( *((_DWORD *)result + 35) == 261 )
        {
          v21 = *(_DWORD *)(a2 + 44);
          if ( v21 != 59 )
            continue;
        }
      }
      goto LABEL_14;
    }
    v15 = 8;
    goto LABEL_13;
  }
LABEL_14:
  v22 = *(_QWORD *)(a2 + 8);
  if ( v22 )
  {
    if ( *(_DWORD *)(v22 + 140) )
    {
      NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(v22 + 8), *(_DWORD *)(a2 + 48) - v38, 0);
      result = &v35;
      v23 = v36;
      *(_OWORD *)a2 = v35;
      v24 = v37;
      *(_OWORD *)(a2 + 16) = v23;
      v25 = v38;
      *(_OWORD *)(a2 + 32) = v24;
      v26 = v39;
      *(_OWORD *)(a2 + 48) = v25;
      v27 = v40;
      *(_OWORD *)(a2 + 64) = v26;
      v28 = v41;
      *(_OWORD *)(a2 + 80) = v27;
      v29 = v42;
      *(_OWORD *)(a2 + 96) = v28;
      v30 = (_OWORD *)(a2 + 128);
      v31 = v43;
      *(v30 - 1) = v29;
      v32 = v44;
      *v30 = v31;
      v33 = v45;
      v30[1] = v32;
      v30[2] = v33;
    }
    else
    {
      result = (__int128 *)NetioDereferenceNetBufferList(v22, 0LL);
      *(_QWORD *)(a2 + 8) = 0LL;
    }
  }
  return result;
}
