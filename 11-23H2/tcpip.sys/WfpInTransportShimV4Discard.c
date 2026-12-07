/*
 * XREFs of WfpInTransportShimV4Discard
 * Callers:
 *     InetInspectReceiveDiscard
 *     InetInspectRespondDatagram
 *     TcpMatchReceive
 *     UdpReceiveDatagrams
 * Callees:
 *     __security_check_cookie
 *     IndicateDropAudit
 *     IndicateVetoAudit
 *     IPsecPopulateAleDiscardState
 *     memset
 *     RetrieveICMPInformation
 *     WfpCacheIpsecStateOnDiscard
 *     WfpReportSysErrorAsNtStatus
 *     WPP_SF_sDD
 */

__int64 __fastcall WfpInTransportShimV4Discard(
        __int64 a1,
        __int64 a2,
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
  __int64 v12; // r14
  unsigned __int16 v13; // r12
  unsigned int v15; // edi
  int v16; // r15d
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
  int v38; // eax
  __int64 v39; // rcx
  int v40; // r14d
  __int64 v41; // r12
  _QWORD *v42; // rcx
  _DWORD *v43; // rax
  __int64 v44; // rax
  __int64 v46; // rax
  __int16 v47[4]; // [rsp+20h] [rbp-E0h]
  __int16 v48[4]; // [rsp+28h] [rbp-D8h]
  __int128 v50; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v51; // [rsp+68h] [rbp-98h] BYREF
  _QWORD *v52; // [rsp+70h] [rbp-90h]
  __int64 v53; // [rsp+78h] [rbp-88h]
  int v54[2]; // [rsp+80h] [rbp-80h]
  int v55; // [rsp+88h] [rbp-78h] BYREF
  int v56; // [rsp+8Ch] [rbp-74h]
  __int64 v57; // [rsp+90h] [rbp-70h]
  _DWORD v58[2]; // [rsp+98h] [rbp-68h] BYREF
  __int64 v59; // [rsp+A0h] [rbp-60h]
  __int64 v60; // [rsp+A8h] [rbp-58h]
  __int64 v61; // [rsp+B0h] [rbp-50h]
  int v62; // [rsp+B8h] [rbp-48h]
  _QWORD v63[82]; // [rsp+C0h] [rbp-40h] BYREF
  _DWORD v64[4]; // [rsp+350h] [rbp+250h] BYREF
  __int128 v65; // [rsp+360h] [rbp+260h]
  _QWORD v66[30]; // [rsp+5E0h] [rbp+4E0h] BYREF

  v12 = a1;
  v53 = a1;
  v13 = a4;
  *(_QWORD *)v54 = a2;
  v51 = 0LL;
  v15 = 1;
  LODWORD(v52) = 0;
  v16 = 0;
  WORD2(v52) = 0;
  *(_QWORD *)&v50 = 0LL;
  if ( !(unsigned int)KfdIsLayerEmpty(13LL) )
  {
    if ( a3 == 1 )
    {
      RetrieveICMPInformation(2, (unsigned __int8 *)a11, a11, (__int64)&v50, 0LL);
    }
    memset(v63, 0, sizeof(v63));
    v63[5] = __PAIR64__(a8, a7);
    v17 = *(int **)a9;
    LODWORD(v63[0]) = 3076;
    v18 = *v17;
    LOWORD(v51) = 12;
    LODWORD(v63[10]) = v18;
    v52 = v66;
    HIDWORD(v51) = 15;
    memset(v66, 0, sizeof(v66));
    LODWORD(v66[0]) = 1;
    LOWORD(v66[9]) = __ROR2__(v13, 8);
    LOWORD(v66[11]) = __ROR2__(a5, 8);
    LOBYTE(v66[7]) = *(_BYTE *)(v12 + 24);
    v19 = *(_QWORD *)(v12 + 8) + 16LL;
    LOBYTE(v66[1]) = a3;
    v66[13] = v19;
    v20 = *(_DWORD ***)(v12 + 16);
    LODWORD(v66[8]) = 2;
    LODWORD(v66[10]) = 2;
    LODWORD(v66[6]) = 1;
    LODWORD(v66[12]) = 4;
    LODWORD(v20) = **v20;
    v21 = *(_QWORD *)(a9 + 48);
    LODWORD(v66[2]) = 3;
    LODWORD(v66[4]) = 3;
    LODWORD(v66[14]) = 3;
    LODWORD(v66[16]) = 3;
    LODWORD(v66[3]) = _byteswap_ulong((unsigned int)v20);
    LODWORD(v66[5]) = _byteswap_ulong(**(_DWORD **)v54);
    LODWORD(v66[15]) = *(_DWORD *)(a9 + 8);
    LODWORD(v66[17]) = a10;
    LODWORD(v20) = *(_DWORD *)(v21 + 20);
    LODWORD(v66[20]) = 3;
    LODWORD(v66[21]) = (_DWORD)v20;
    LODWORD(v20) = *(_DWORD *)(v21 + 24);
    LODWORD(v66[22]) = 3;
    LODWORD(v66[23]) = (_DWORD)v20;
    if ( a3 == 1 )
    {
      LOWORD(v66[9]) = BYTE4(v50);
      LOWORD(v66[11]) = BYTE5(v50);
    }
    LODWORD(v50) = 0;
    v22 = a6 != 0;
    FwpsIPSecGetPacketListSecurityInformation(a11, 1LL, (__int64)&v50);
    if ( (v50 & 1) != 0 )
    {
      v22 |= 2u;
    }
    v23 = *(_DWORD ***)(v12 + 8);
    LODWORD(v66[18]) = 3;
    LODWORD(v66[19]) = v22;
    LODWORD(v50) = 1;
    v24 = *v23;
    *((_QWORD *)&v50 + 1) = 0LL;
    v58[1] = 0;
    v61 = 0LL;
    LODWORD(v66[29]) = *v24;
    DWORD1(v50) = a12;
    LODWORD(v66[28]) = 3;
    v62 = 0;
    if ( a11 )
    {
      v25 = *(_QWORD *)(a11 + 248) & 0x7FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v25 = v63[63];
    }
    IndicateDropAudit(12, (__int64)&v51, (__int64)v63, &v50, v25);
    if ( (unsigned int)KfdIsLayerEmpty(13LL) )
    {
      v41 = *((_QWORD *)&v50 + 1);
      v40 = 4097;
    }
    else
    {
      HIDWORD(v63[0]) &= ~1u;
      v26 = v64;
      v58[0] = 4097;
      v27 = (__int128 *)v63;
      v59 = 0LL;
      v28 = 5LL;
      v60 = 0LL;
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
      LOWORD(v51) = 13;
      *v26 = v37;
      v64[0] = LODWORD(v63[0]) | 1;
      v65 = v50;
      v38 = KfdClassify(13LL, (__int64)&v51, (__int64)v64, a11, 0LL, (__int64)v58);
      if ( v38 )
      {
        v46 = WfpReportSysErrorAsNtStatus(v39, "KfdClassify", v38);
        v40 = v58[0];
        if ( v46 )
        {
          v40 = 4097;
        }
      }
      else
      {
        v40 = v58[0];
      }
      v41 = v60;
      v16 = v62;
    }
    v42 = (_QWORD *)WfpNblInfoGet(a11);
    if ( v42 && v42 != MmBadPointer && (v43 = (_DWORD *)v42[3]) != 0LL && (*v43 & 0x800000) != 0 )
    {
      v41 = 0LL;
    }
    else if ( v40 != 4097 )
    {
LABEL_28:
      v12 = v53;
      v13 = a4;
      goto LABEL_29;
    }
    v15 = 0;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
    {
      *(_DWORD *)v48 = 0;
      *(_DWORD *)v47 = 8753;
      WPP_SF_sDD(
        WPP_GLOBAL_Control->Logger,
        0x11u,
        (__int64)&WPP_64376da616233f66fc8cd1c8471c9643_Traceguids,
        "WfpInTransportShimV4Discard",
        *(_QWORD *)v47,
        *(_QWORD *)v48);
    }
    v44 = 0LL;
    if ( a11 )
    {
      v44 = *(_QWORD *)(a11 + 248) & 0x7FFFFFFFFFFFFFFFLL;
    }
    v55 = 2;
    if ( DWORD1(v50) == 4 )
    {
      v56 = 4;
    }
    else
    {
      v56 = 0;
    }
    v57 = v41;
    IndicateDropAudit(13, (__int64)&v51, (__int64)v63, &v55, v44);
    if ( (v16 & 0x10000000) != 0 )
    {
      IndicateVetoAudit(0xDu, (__int64)&v51, (__int64)v63, (__int64)&v55);
    }
    goto LABEL_28;
  }
LABEL_29:
  if ( (*(_DWORD *)(a11 + 136) & 0x400000) != 0 )
  {
    memset(v63, 0, 0x98uLL);
    if ( !IPsecPopulateAleDiscardState(a11, (__int64)v63) )
    {
      WfpCacheIpsecStateOnDiscard(2, v12, *(_DWORD **)v54, a3, v13, a5, 0LL, 0, v63);
    }
  }
  *(_DWORD *)(a11 + 136) &= ~0x800000u;
  if ( v15 != 1
    && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 2u
    && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
  {
    *(_DWORD *)v48 = v15;
    *(_DWORD *)v47 = 8796;
    WPP_SF_sDD(
      WPP_GLOBAL_Control->Logger,
      0x11u,
      (__int64)&WPP_64376da616233f66fc8cd1c8471c9643_Traceguids,
      "WfpInTransportShimV4Discard",
      *(_QWORD *)v47,
      *(_QWORD *)v48);
  }
  return v15;
}
