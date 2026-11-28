/*
 * XREFs of Icmpv4pHandleError @ 0x1C00176AC
 * Callers:
 *     Icmpv4ReceiveDatagrams @ 0x1C00173D0 (Icmpv4ReceiveDatagrams.c)
 * Callees:
 *     IppGetExternalScopeId @ 0x1C0017980 (IppGetExternalScopeId.c)
 *     NetioAdvanceNetBuffer @ 0x1C0017A00 (NetioAdvanceNetBuffer.c)
 *     IppDeliverControlToProtocol @ 0x1C0017A44 (IppDeliverControlToProtocol.c)
 *     IppFindNlClient @ 0x1C0017AB8 (IppFindNlClient.c)
 *     NetioRetreatNetBuffer @ 0x1C0017D10 (NetioRetreatNetBuffer.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     LogIcmpReceiveDrop @ 0x1C01A055C (LogIcmpReceiveDrop.c)
 *     Ipv4pUpdatePathMtu @ 0x1C01B121C (Ipv4pUpdatePathMtu.c)
 */

__int64 __fastcall Icmpv4pHandleError(__int64 a1, __int64 a2)
{
  __int64 v2; // r13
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
  _BYTE *DataBuffer; // r15
  unsigned __int8 v16; // cl
  unsigned int v17; // esi
  __int64 v18; // rcx
  __int64 result; // rax
  __int64 v20; // rcx
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  __int128 v29; // xmm1
  __int128 v30; // xmm0
  int v31; // r9d
  __int64 v32; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v33; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v34; // [rsp+60h] [rbp-A0h]
  __int128 v35; // [rsp+70h] [rbp-90h]
  __int128 v36; // [rsp+80h] [rbp-80h]
  __int128 v37; // [rsp+90h] [rbp-70h]
  __int128 v38; // [rsp+A0h] [rbp-60h]
  __int128 v39; // [rsp+B0h] [rbp-50h]
  __int128 v40; // [rsp+C0h] [rbp-40h]
  __int128 v41; // [rsp+D0h] [rbp-30h]
  __int128 v42; // [rsp+E0h] [rbp-20h]
  __int128 v43; // [rsp+F0h] [rbp-10h]
  _OWORD Storage[3]; // [rsp+100h] [rbp+0h] BYREF
  __int64 v45; // [rsp+130h] [rbp+30h]
  int v46; // [rsp+138h] [rbp+38h]

  v2 = *(_QWORD *)(a2 + 8);
  v32 = 0LL;
  v5 = *(struct _NET_BUFFER **)(v2 + 8);
  *(_BYTE *)(a2 + 16) |= 0x10u;
  *(_BYTE *)(a2 + 176) |= 1u;
  memset(Storage, 0, sizeof(Storage));
  v45 = 0LL;
  v46 = 0;
  *(_DWORD *)(v2 + 140) = 0;
  v6 = *(_OWORD *)(a2 + 16);
  v33 = *(_OWORD *)a2;
  v7 = *(_OWORD *)(a2 + 32);
  v34 = v6;
  v8 = *(_OWORD *)(a2 + 48);
  v35 = v7;
  v9 = *(_OWORD *)(a2 + 64);
  v36 = v8;
  v10 = *(_OWORD *)(a2 + 80);
  v37 = v9;
  v11 = *(_OWORD *)(a2 + 96);
  v38 = v10;
  v12 = *(_OWORD *)(a2 + 128);
  v39 = v11;
  v40 = *(_OWORD *)(a2 + 112);
  v13 = *(_OWORD *)(a2 + 144);
  v41 = v12;
  v14 = *(_OWORD *)(a2 + 160);
  v42 = v13;
  v43 = v14;
  NetioAdvanceNetBuffer(v5, 8LL);
  *(_DWORD *)(a2 + 48) += 8;
  if ( v5->DataLength < 0x14 )
  {
    v31 = 6;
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
    v31 = 7;
LABEL_21:
    *(_DWORD *)(v2 + 140) = -1073741250;
    result = LogIcmpReceiveDrop((int)&Ipv4Global, *(_BYTE *)a1, *(_BYTE *)(a1 + 1), v31, -1073741250, a2, 0, -536854120);
    goto LABEL_11;
  }
LABEL_3:
  NetioAdvanceNetBuffer(v5, v17);
  *(_DWORD *)(a2 + 48) += v17;
  if ( *(_BYTE *)a1 == 3 && *(_BYTE *)(a1 + 1) == 4 )
    Ipv4pUpdatePathMtu(*(_QWORD *)(a2 + 208), a1, DataBuffer);
  *(_BYTE *)(a2 + 152) = *(_BYTE *)a1;
  *(_BYTE *)(a2 + 153) = *(_BYTE *)(a1 + 1);
  *(_DWORD *)(a2 + 156) = *(_DWORD *)(a1 + 4);
  *(_QWORD *)(a2 + 8) = v2;
  *(_QWORD *)(a2 + 24) = DataBuffer + 16;
  *(_DWORD *)(a2 + 20) = IppGetExternalScopeId(*(_QWORD *)(*(_QWORD *)(a2 + 208) + 8LL));
  v18 = *(_QWORD *)(a2 + 208);
  *(_QWORD *)(a2 + 32) = v18;
  *(_DWORD *)(a2 + 44) = (unsigned __int8)DataBuffer[9];
  *(_QWORD *)(a2 + 160) = *(_QWORD *)(a2 + 256);
  *(_DWORD *)(a2 + 168) = IppGetExternalScopeId(*(_QWORD *)(v18 + 8));
  do
  {
    result = *(unsigned int *)(a2 + 44);
    if ( (_DWORD)result == 59 )
      break;
    IppFindNlClient(&Ipv4Global, (unsigned int)result, v2, &v32);
    if ( !v32 )
    {
      v31 = 8;
      goto LABEL_21;
    }
    IppDeliverControlToProtocol(v32, a2);
    result = *(_QWORD *)(a2 + 8);
  }
  while ( result && *(_DWORD *)(result + 140) == 261 );
LABEL_11:
  v20 = *(_QWORD *)(a2 + 8);
  if ( v20 )
  {
    if ( *(_DWORD *)(v20 + 140) )
    {
      NetioRetreatNetBuffer(*(_QWORD *)(v20 + 8), (unsigned int)(*(_DWORD *)(a2 + 48) - v36), 0LL);
      result = (__int64)&v33;
      v21 = v34;
      *(_OWORD *)a2 = v33;
      v22 = v35;
      *(_OWORD *)(a2 + 16) = v21;
      v23 = v36;
      *(_OWORD *)(a2 + 32) = v22;
      v24 = v37;
      *(_OWORD *)(a2 + 48) = v23;
      v25 = v38;
      *(_OWORD *)(a2 + 64) = v24;
      v26 = v39;
      *(_OWORD *)(a2 + 80) = v25;
      v27 = v40;
      *(_OWORD *)(a2 + 96) = v26;
      v28 = v41;
      *(_OWORD *)(a2 + 112) = v27;
      v29 = v42;
      *(_OWORD *)(a2 + 128) = v28;
      v30 = v43;
      *(_OWORD *)(a2 + 144) = v29;
      *(_OWORD *)(a2 + 160) = v30;
    }
    else
    {
      result = NetioDereferenceNetBufferList(v20, 0LL);
      *(_QWORD *)(a2 + 8) = 0LL;
    }
  }
  return result;
}
