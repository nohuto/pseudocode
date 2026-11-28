/*
 * XREFs of WfpInTransportShimV4Discard @ 0x1C0018C00
 * Callers:
 *     UdpReceiveDatagrams @ 0x1C0017620 (UdpReceiveDatagrams.c)
 *     InetInspectReceiveDiscard @ 0x1C001C370 (InetInspectReceiveDiscard.c)
 *     TcpMatchReceive @ 0x1C001FA60 (TcpMatchReceive.c)
 *     InetInspectRespondDatagram @ 0x1C012992C (InetInspectRespondDatagram.c)
 * Callees:
 *     IndicateDropAudit @ 0x1C00190A0 (IndicateDropAudit.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     RetrieveICMPInformation @ 0x1C008A9F8 (RetrieveICMPInformation.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     IndicateVetoAudit @ 0x1C0151140 (IndicateVetoAudit.c)
 *     IPsecPopulateAleDiscardState @ 0x1C0195CE0 (IPsecPopulateAleDiscardState.c)
 *     WfpCacheIpsecStateOnDiscard @ 0x1C0196B24 (WfpCacheIpsecStateOnDiscard.c)
 */

__int64 __fastcall WfpInTransportShimV4Discard(
        __int64 a1,
        __int64 a2,
        int a3,
        __int16 a4,
        __int16 a5,
        char a6,
        unsigned int a7,
        unsigned int a8,
        __int64 a9,
        int a10,
        __int64 a11,
        int a12)
{
  unsigned int v15; // edi
  int v16; // r14d
  int *v17; // rax
  int v18; // ecx
  __int64 v19; // rax
  _DWORD **v20; // rax
  __int64 v21; // rcx
  int v22; // esi
  _DWORD **v23; // rax
  _DWORD *v24; // rcx
  __int64 v25; // rax
  _OWORD *v26; // rax
  __int128 *v27; // rcx
  __int64 v28; // rdx
  __int128 v29; // xmm0
  __int128 v30; // xmm1
  __int128 v31; // xmm0
  __int128 v32; // xmm1
  __int128 v33; // xmm0
  __int128 v34; // xmm1
  __int128 v35; // xmm0
  __int128 v36; // xmm1
  __int128 v37; // xmm0
  unsigned int v38; // eax
  __int64 v39; // rcx
  int v40; // r15d
  __int64 v41; // r12
  _QWORD *v42; // rcx
  _DWORD *v43; // rax
  __int64 v44; // rax
  __int64 v46; // rax
  __int128 v48; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v49; // [rsp+68h] [rbp-98h] BYREF
  _QWORD *v50; // [rsp+70h] [rbp-90h]
  int v51[2]; // [rsp+78h] [rbp-88h]
  int v52; // [rsp+80h] [rbp-80h] BYREF
  int v53; // [rsp+84h] [rbp-7Ch]
  __int64 v54; // [rsp+88h] [rbp-78h]
  int v55[2]; // [rsp+90h] [rbp-70h]
  _DWORD v56[2]; // [rsp+98h] [rbp-68h] BYREF
  __int64 v57; // [rsp+A0h] [rbp-60h]
  __int64 v58; // [rsp+A8h] [rbp-58h]
  __int64 v59; // [rsp+B0h] [rbp-50h]
  int v60; // [rsp+B8h] [rbp-48h]
  _QWORD v61[82]; // [rsp+C0h] [rbp-40h] BYREF
  _DWORD v62[4]; // [rsp+350h] [rbp+250h] BYREF
  __int128 v63; // [rsp+360h] [rbp+260h]
  _QWORD v64[30]; // [rsp+5E0h] [rbp+4E0h] BYREF

  *(_QWORD *)v55 = a1;
  *(_QWORD *)v51 = a2;
  v49 = 0LL;
  v15 = 1;
  LODWORD(v50) = 0;
  v16 = 0;
  WORD2(v50) = 0;
  *(_QWORD *)&v48 = 0LL;
  if ( !(unsigned int)KfdIsLayerEmpty(13LL) )
  {
    if ( a3 == 1 )
      RetrieveICMPInformation(2, a11, a11, (unsigned int)&v48, 0LL);
    memset(v61, 0, sizeof(v61));
    v61[5] = __PAIR64__(a8, a7);
    v17 = *(int **)a9;
    LODWORD(v61[0]) = 3076;
    v18 = *v17;
    LOWORD(v49) = 12;
    LODWORD(v61[10]) = v18;
    v50 = v64;
    HIDWORD(v49) = 15;
    memset(v64, 0, sizeof(v64));
    LODWORD(v64[0]) = 1;
    LOWORD(v64[9]) = __ROR2__(a4, 8);
    LOWORD(v64[11]) = __ROR2__(a5, 8);
    LOBYTE(v64[7]) = *(_BYTE *)(a1 + 24);
    v19 = *(_QWORD *)(a1 + 8) + 16LL;
    LOBYTE(v64[1]) = a3;
    v64[13] = v19;
    v20 = *(_DWORD ***)(a1 + 16);
    LODWORD(v64[8]) = 2;
    LODWORD(v64[10]) = 2;
    LODWORD(v64[6]) = 1;
    LODWORD(v64[12]) = 4;
    LODWORD(v20) = **v20;
    v21 = *(_QWORD *)(a9 + 48);
    LODWORD(v64[2]) = 3;
    LODWORD(v64[4]) = 3;
    LODWORD(v64[14]) = 3;
    LODWORD(v64[16]) = 3;
    LODWORD(v64[3]) = _byteswap_ulong((unsigned int)v20);
    LODWORD(v64[5]) = _byteswap_ulong(**(_DWORD **)v51);
    LODWORD(v64[15]) = *(_DWORD *)(a9 + 8);
    LODWORD(v64[17]) = a10;
    LODWORD(v20) = *(_DWORD *)(v21 + 20);
    LODWORD(v64[20]) = 3;
    LODWORD(v64[21]) = (_DWORD)v20;
    LODWORD(v20) = *(_DWORD *)(v21 + 24);
    LODWORD(v64[22]) = 3;
    LODWORD(v64[23]) = (_DWORD)v20;
    if ( a3 == 1 )
    {
      LOWORD(v64[9]) = BYTE4(v48);
      LOWORD(v64[11]) = BYTE5(v48);
    }
    LODWORD(v48) = 0;
    v22 = a6 != 0;
    FwpsIPSecGetPacketListSecurityInformation(a11, 1LL, &v48);
    if ( (v48 & 1) != 0 )
      v22 |= 2u;
    v23 = *(_DWORD ***)(a1 + 8);
    LODWORD(v64[18]) = 3;
    LODWORD(v64[19]) = v22;
    LODWORD(v48) = 1;
    v24 = *v23;
    *((_QWORD *)&v48 + 1) = 0LL;
    v56[1] = 0;
    v59 = 0LL;
    LODWORD(v64[29]) = *v24;
    DWORD1(v48) = a12;
    LODWORD(v64[28]) = 3;
    v60 = 0;
    if ( a11 )
      v25 = *(_QWORD *)(a11 + 248) & 0x7FFFFFFFFFFFFFFFLL;
    else
      v25 = v61[63];
    IndicateDropAudit(12, (unsigned int)&v49, (unsigned int)v61, (unsigned int)&v48, v25);
    if ( (unsigned int)KfdIsLayerEmpty(13LL) )
    {
      v41 = *((_QWORD *)&v48 + 1);
      v40 = 4097;
    }
    else
    {
      HIDWORD(v61[0]) &= ~1u;
      v26 = v62;
      v56[0] = 4097;
      v27 = (__int128 *)v61;
      v57 = 0LL;
      v28 = 5LL;
      v58 = 0LL;
      do
      {
        v26 += 8;
        v29 = *v27;
        v30 = v27[1];
        v27 += 8;
        *(v26 - 8) = v29;
        v31 = *(v27 - 6);
        *(v26 - 7) = v30;
        v32 = *(v27 - 5);
        *(v26 - 6) = v31;
        v33 = *(v27 - 4);
        *(v26 - 5) = v32;
        v34 = *(v27 - 3);
        *(v26 - 4) = v33;
        v35 = *(v27 - 2);
        *(v26 - 3) = v34;
        v36 = *(v27 - 1);
        *(v26 - 2) = v35;
        *(v26 - 1) = v36;
        --v28;
      }
      while ( v28 );
      v37 = *v27;
      LOWORD(v49) = 13;
      *v26 = v37;
      v62[0] = LODWORD(v61[0]) | 1;
      v63 = v48;
      v38 = KfdClassify(13LL, &v49, v62, a11, 0LL, v56);
      if ( v38 )
      {
        v46 = WfpReportSysErrorAsNtStatus(v39, "KfdClassify", v38);
        v40 = v56[0];
        if ( v46 )
          v40 = 4097;
      }
      else
      {
        v40 = v56[0];
      }
      v41 = v58;
      v16 = v60;
    }
    v42 = (_QWORD *)WfpNblInfoGet(a11);
    if ( v42 && v42 != MmBadPointer && (v43 = (_DWORD *)v42[3]) != 0LL && (*v43 & 0x800000) != 0 )
    {
      v41 = 0LL;
    }
    else if ( v40 != 4097 )
    {
      goto LABEL_26;
    }
    v15 = 0;
    v44 = 0LL;
    if ( a11 )
      v44 = *(_QWORD *)(a11 + 248) & 0x7FFFFFFFFFFFFFFFLL;
    v52 = 2;
    if ( DWORD1(v48) == 4 )
      v53 = 4;
    else
      v53 = 0;
    v54 = v41;
    IndicateDropAudit(13, (unsigned int)&v49, (unsigned int)v61, (unsigned int)&v52, v44);
    if ( (v16 & 0x10000000) != 0 )
      IndicateVetoAudit(13LL, &v49, v61, &v52);
  }
LABEL_26:
  if ( (*(_DWORD *)(a11 + 136) & 0x400000) != 0 )
  {
    memset(v61, 0, 0x98uLL);
    if ( !IPsecPopulateAleDiscardState(a11, v61) )
      WfpCacheIpsecStateOnDiscard(2, v55[0], v51[0], a3, a4, a5, 0LL, 0, v61);
  }
  *(_DWORD *)(a11 + 136) &= ~0x800000u;
  return v15;
}
