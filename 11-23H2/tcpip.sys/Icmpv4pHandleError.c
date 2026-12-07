/*
 * XREFs of Icmpv4pHandleError
 * Callers:
 *     Icmpv4ReceiveDatagrams
 * Callees:
 *     __security_check_cookie
 *     IppDeliverControlToProtocol
 *     IppFindNlClient
 *     IppGetExternalScopeId
 *     Ipv4pUpdatePathMtu
 *     LogIcmpReceiveDrop
 *     NetioAdvanceNetBuffer
 *     NetioRetreatNetBuffer
 */

void __fastcall Icmpv4pHandleError(__int64 a1, __int64 a2)
{
  __int64 v2; // r13
  _NET_BUFFER *v5; // r14
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  _BYTE *DataBuffer; // r15
  unsigned __int8 v16; // cl
  ULONG v17; // esi
  __int64 v18; // rcx
  const void *v19; // rdx
  int v20; // eax
  __int64 v21; // rax
  __int64 v22; // rcx
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  __int128 v29; // xmm1
  __int128 v30; // xmm0
  __int128 v31; // xmm1
  __int128 v32; // xmm0
  int v33; // r9d
  volatile signed __int32 *v34; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v35; // [rsp+50h] [rbp-B0h]
  __int128 v36; // [rsp+60h] [rbp-A0h]
  __int128 v37; // [rsp+70h] [rbp-90h]
  __int128 v38; // [rsp+80h] [rbp-80h]
  __int128 v39; // [rsp+90h] [rbp-70h]
  __int128 v40; // [rsp+A0h] [rbp-60h]
  __int128 v41; // [rsp+B0h] [rbp-50h]
  __int128 v42; // [rsp+C0h] [rbp-40h]
  __int128 v43; // [rsp+D0h] [rbp-30h]
  __int128 v44; // [rsp+E0h] [rbp-20h]
  __int128 v45; // [rsp+F0h] [rbp-10h]
  _OWORD Storage[3]; // [rsp+100h] [rbp+0h] BYREF
  __int64 v47; // [rsp+130h] [rbp+30h]
  int v48; // [rsp+138h] [rbp+38h]

  v2 = *(_QWORD *)(a2 + 8);
  v34 = 0LL;
  v5 = *(_NET_BUFFER **)(v2 + 8);
  *(_BYTE *)(a2 + 16) |= 0x10u;
  *(_BYTE *)(a2 + 176) |= 1u;
  memset(Storage, 0, sizeof(Storage));
  v47 = 0LL;
  v48 = 0;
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
  if ( v5->DataLength < 0x14 )
  {
    v33 = 6;
    goto LABEL_21;
  }
  DataBuffer = NdisGetDataBuffer(v5, 0x14u, Storage, 4u, 0);
  v16 = 4 * (*DataBuffer & 0xF);
  v17 = v16;
  if ( v16 > 0x14u )
  {
    if ( v5->DataLength >= v16 )
    {
      DataBuffer = NdisGetDataBuffer(v5, v16, Storage, 4u, 0);
      goto LABEL_3;
    }
    v33 = 7;
LABEL_21:
    *(_DWORD *)(v2 + 140) = -1073741250;
    LogIcmpReceiveDrop((__int64)&Ipv4Global, *(_BYTE *)a1, *(_BYTE *)(a1 + 1), v33, 62, (__int64 *)a2, 0, -536854120);
    goto LABEL_11;
  }
LABEL_3:
  NetioAdvanceNetBuffer(v5, v17);
  *(_DWORD *)(a2 + 48) += v17;
  if ( *(_BYTE *)a1 == 3 && *(_BYTE *)(a1 + 1) == 4 )
  {
    Ipv4pUpdatePathMtu(*(_QWORD *)(a2 + 208), a1, (__int64)DataBuffer);
  }
  *(_BYTE *)(a2 + 152) = *(_BYTE *)a1;
  *(_BYTE *)(a2 + 153) = *(_BYTE *)(a1 + 1);
  *(_DWORD *)(a2 + 156) = *(_DWORD *)(a1 + 4);
  *(_QWORD *)(a2 + 8) = v2;
  *(_QWORD *)(a2 + 24) = DataBuffer + 16;
  *(_DWORD *)(a2 + 20) = IppGetExternalScopeId(*(unsigned int **)(*(_QWORD *)(a2 + 208) + 8LL), DataBuffer + 16);
  v18 = *(_QWORD *)(a2 + 208);
  *(_QWORD *)(a2 + 32) = v18;
  *(_DWORD *)(a2 + 44) = (unsigned __int8)DataBuffer[9];
  v19 = *(const void **)(a2 + 256);
  *(_QWORD *)(a2 + 160) = v19;
  *(_DWORD *)(a2 + 168) = IppGetExternalScopeId(*(unsigned int **)(v18 + 8), v19);
  do
  {
    v20 = *(_DWORD *)(a2 + 44);
    if ( v20 == 59 )
    {
      break;
    }
    IppFindNlClient((__int64)&Ipv4Global, v20, v2, &v34);
    if ( !v34 )
    {
      v33 = 8;
      goto LABEL_21;
    }
    IppDeliverControlToProtocol((__int64)v34, a2);
    v21 = *(_QWORD *)(a2 + 8);
  }
  while ( v21 && *(_DWORD *)(v21 + 140) == 261 );
LABEL_11:
  v22 = *(_QWORD *)(a2 + 8);
  if ( v22 )
  {
    if ( *(_DWORD *)(v22 + 140) )
    {
      NetioRetreatNetBuffer(*(_NET_BUFFER **)(v22 + 8), *(_DWORD *)(a2 + 48) - v38, 0);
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
      v30 = v43;
      *(_OWORD *)(a2 + 112) = v29;
      v31 = v44;
      *(_OWORD *)(a2 + 128) = v30;
      v32 = v45;
      *(_OWORD *)(a2 + 144) = v31;
      *(_OWORD *)(a2 + 160) = v32;
    }
    else
    {
      NetioDereferenceNetBufferList(v22, 0LL);
      *(_QWORD *)(a2 + 8) = 0LL;
    }
  }
}
