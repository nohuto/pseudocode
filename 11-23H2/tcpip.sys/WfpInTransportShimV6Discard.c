/*
 * XREFs of WfpInTransportShimV6Discard
 * Callers:
 *     InetInspectReceiveDiscard
 *     InetInspectRespondDatagram
 *     TcpMatchReceive
 *     UdpReceiveDatagrams
 * Callees:
 *     __security_check_cookie
 *     IPsecPopulateAleDiscardState
 *     memset
 *     RetrieveICMPInformation
 *     ShimIndicateDiscard
 *     ShimIndicateDiscardNoClassify
 *     WfpCacheIpsecStateOnDiscard
 *     WfpIsIpsecPacket
 *     WfpIsSuppressRst
 *     WfpReportInetAction
 */

__int64 __fastcall WfpInTransportShimV6Discard(
        __int64 a1,
        _DWORD *a2,
        int a3,
        unsigned __int16 a4,
        unsigned __int16 a5,
        char a6,
        unsigned int a7,
        unsigned int a8,
        __int64 a9,
        int a10,
        __int64 a11,
        int a12)
{
  unsigned int v16; // esi
  int *v17; // rax
  int v18; // ecx
  __int64 v19; // rax
  __int64 *v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rcx
  int v23; // edi
  _DWORD **v24; // rax
  _DWORD *v25; // rdx
  int v26; // edi
  __int64 v28; // rdi
  __int64 v29; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v30; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v31; // [rsp+68h] [rbp-A0h] BYREF
  int v32[2]; // [rsp+70h] [rbp-98h] BYREF
  __int64 v33; // [rsp+78h] [rbp-90h] BYREF
  _QWORD *v34; // [rsp+80h] [rbp-88h]
  _QWORD v35[82]; // [rsp+88h] [rbp-80h] BYREF
  _QWORD v36[30]; // [rsp+318h] [rbp+210h] BYREF

  v30 = 0LL;
  LODWORD(v29) = 0;
  v33 = 0LL;
  LODWORD(v34) = 0;
  WORD2(v34) = 0;
  v16 = 1;
  if ( !(unsigned int)KfdIsLayerEmpty(15LL) )
  {
    v32[0] = 0;
    if ( a3 == 58 )
    {
      RetrieveICMPInformation(23, (unsigned __int8 *)a11, a11, (__int64)&v30, 0LL);
    }
    memset(v35, 0, sizeof(v35));
    v35[5] = __PAIR64__(a8, a7);
    v17 = *(int **)a9;
    LODWORD(v35[0]) = 3076;
    v18 = *v17;
    LOWORD(v33) = 14;
    LODWORD(v35[10]) = v18;
    v34 = v36;
    HIDWORD(v33) = 15;
    memset(v36, 0, sizeof(v36));
    LOBYTE(v36[1]) = a3;
    LODWORD(v36[8]) = 2;
    LODWORD(v36[0]) = 1;
    LOWORD(v36[9]) = __ROR2__(a4, 8);
    LOWORD(v36[11]) = __ROR2__(a5, 8);
    LOBYTE(v36[7]) = *(_BYTE *)(a1 + 24);
    v19 = *(_QWORD *)(a1 + 8) + 16LL;
    LODWORD(v36[10]) = 2;
    v36[13] = v19;
    v20 = *(__int64 **)(a1 + 16);
    LODWORD(v36[6]) = 1;
    LODWORD(v36[12]) = 4;
    v21 = *v20;
    LODWORD(v36[2]) = 11;
    LODWORD(v36[4]) = 11;
    LODWORD(v20) = *(_DWORD *)(a9 + 8);
    v36[3] = v21;
    v22 = *(_QWORD *)(a9 + 48);
    LODWORD(v36[15]) = (_DWORD)v20;
    LODWORD(v36[17]) = a10;
    v36[5] = a2;
    LODWORD(v36[14]) = 3;
    LODWORD(v36[16]) = 3;
    LODWORD(v20) = *(_DWORD *)(v22 + 20);
    LODWORD(v36[20]) = 3;
    LODWORD(v36[21]) = (_DWORD)v20;
    LODWORD(v20) = *(_DWORD *)(v22 + 24);
    LODWORD(v36[22]) = 3;
    LODWORD(v36[23]) = (_DWORD)v20;
    if ( a3 == 58 )
    {
      LOWORD(v36[9]) = BYTE4(v30);
      LOWORD(v36[11]) = BYTE5(v30);
    }
    v23 = a6 != 0;
    if ( WfpIsIpsecPacket(a11) )
    {
      v23 |= 2u;
    }
    v24 = *(_DWORD ***)(a1 + 8);
    v31 = 0LL;
    LODWORD(v36[18]) = 3;
    LODWORD(v36[19]) = v23;
    v25 = *v24;
    LODWORD(v30) = 1;
    LODWORD(v36[29]) = *v25;
    HIDWORD(v30) = a12;
    LODWORD(v36[28]) = 3;
    v26 = ShimIndicateDiscard(14, 0xFu, (unsigned __int16 *)&v33, (__int64)v35, a11, &v30, 0, v32, &v31, &v29);
    if ( WfpIsSuppressRst(a11) )
    {
      v28 = 0LL;
    }
    else
    {
      if ( v26 != 4097 )
      {
        goto LABEL_10;
      }
      v28 = v31;
    }
    v16 = 0;
    WfpReportInetAction(0, "WfpInTransportShimV6Discard", 8953);
    ShimIndicateDiscardNoClassify(15, (__int64)&v33, (__int64)v35, a11, v29, v28, SHIDWORD(v30));
  }
LABEL_10:
  if ( (*(_DWORD *)(a11 + 136) & 0x400000) != 0 )
  {
    memset(v35, 0, 0x98uLL);
    if ( !IPsecPopulateAleDiscardState(a11, (__int64)v35) )
    {
      WfpCacheIpsecStateOnDiscard(23, a1, a2, a3, a4, a5, 0LL, 0, v35);
    }
  }
  *(_DWORD *)(a11 + 136) &= ~0x800000u;
  if ( v16 != 1 )
  {
    WfpReportInetAction(v16, "WfpInTransportShimV6Discard", 8996);
  }
  return v16;
}
