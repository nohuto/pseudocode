/*
 * XREFs of WfpAleAuthorizeReceive @ 0x1C0016D4C
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1C000B6B0 (ProcessALEForTransportPacket.c)
 * Callees:
 *     AleCacheAcceptBypass @ 0x1C000F184 (AleCacheAcceptBypass.c)
 *     CheckAcceptBypass @ 0x1C000F404 (CheckAcceptBypass.c)
 *     WfpAlepAuthorizeReceive @ 0x1C0015B68 (WfpAlepAuthorizeReceive.c)
 *     WfpReportError @ 0x1C00625B0 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     WfpPoolFree @ 0x1C006431C (WfpPoolFree.c)
 *     WfpAleDereferenceEndpoint @ 0x1C0069AF0 (WfpAleDereferenceEndpoint.c)
 *     WfpAleAcquireEndpoint @ 0x1C00A9D64 (WfpAleAcquireEndpoint.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     WPP_SF_q @ 0x1C012D8F8 (WPP_SF_q.c)
 *     WPP_SF_S_IPV4_d_IPV4_dd @ 0x1C0157D50 (WPP_SF_S_IPV4_d_IPV4_dd.c)
 *     WPP_SF_S_IPV6_d_IPV6_dd @ 0x1C0157E2C (WPP_SF_S_IPV6_d_IPV6_dd.c)
 *     WfpAleGetPrimarySidsFromPeerTokens @ 0x1C0161464 (WfpAleGetPrimarySidsFromPeerTokens.c)
 *     WfpAleAuditEvent @ 0x1C016296C (WfpAleAuditEvent.c)
 */

__int64 __fastcall WfpAleAuthorizeReceive(
        __int64 a1,
        __int16 a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int16 a6,
        unsigned int *a7,
        __int16 a8,
        _QWORD *a9,
        char a10,
        int a11,
        int a12,
        int a13,
        int a14,
        NET_BUFFER_LIST *a15,
        int a16,
        volatile signed __int32 *a17,
        _QWORD *a18,
        _DWORD *a19,
        _QWORD *a20,
        __int64 a21)
{
  __int16 v23; // r12
  __int64 Pool2; // r14
  __int64 v26; // rsi
  __int64 v27; // rax
  char v28; // r10
  volatile signed __int32 *v29; // rdx
  char v30; // r8
  unsigned int **v31; // rax
  unsigned int *v32; // rax
  int v33; // ecx
  volatile signed __int32 *v34; // rdx
  int v35; // edx
  int v36; // ecx
  int v37; // eax
  int v38; // ecx
  int v39; // edx
  __int16 v40; // ax
  __int16 v41; // r8
  __int64 v42; // rcx
  volatile signed __int32 *v43; // rcx
  __int64 v44; // rax
  __int64 v45; // rbx
  __int64 v46; // rax
  unsigned __int64 v47; // rsi
  unsigned __int64 v48; // rax
  unsigned __int64 v49; // r8
  __int64 v50; // rcx
  __int64 v51; // rbx
  unsigned int *v52; // rsi
  unsigned int *v54; // rax
  int v55; // ecx
  volatile signed __int32 *v56; // rdx
  int v57; // edx
  int v58; // ecx
  int v59; // eax
  int v60; // ecx
  __int64 v61; // rax
  __int64 v62; // rax
  char v63; // r8
  __int64 v64; // rcx
  __int64 v65; // rax
  __int64 v66; // rax
  _QWORD *v67; // rax
  __int16 v68; // r8
  _QWORD *v69; // rax
  __int16 v70; // r8
  char v71; // [rsp+120h] [rbp-80h]
  char v72; // [rsp+123h] [rbp-7Dh]
  unsigned __int16 v73; // [rsp+128h] [rbp-78h]
  NTSTATUS v74; // [rsp+128h] [rbp-78h]
  int v75; // [rsp+140h] [rbp-60h] BYREF
  int v76; // [rsp+144h] [rbp-5Ch] BYREF
  volatile signed __int32 *v77; // [rsp+148h] [rbp-58h]
  _QWORD *v78; // [rsp+150h] [rbp-50h]
  __int64 v79; // [rsp+158h] [rbp-48h]
  int v80; // [rsp+160h] [rbp-40h]
  int v81; // [rsp+164h] [rbp-3Ch]
  int v82; // [rsp+168h] [rbp-38h]
  int v83; // [rsp+16Ch] [rbp-34h]
  __int64 v84; // [rsp+170h] [rbp-30h]
  __int64 v85; // [rsp+178h] [rbp-28h]
  __int64 v86; // [rsp+180h] [rbp-20h] BYREF
  __int64 v87; // [rsp+188h] [rbp-18h] BYREF
  NET_BUFFER_LIST *netBufferList; // [rsp+190h] [rbp-10h]
  unsigned __int16 *v89; // [rsp+198h] [rbp-8h]
  _DWORD *v90; // [rsp+1A0h] [rbp+0h] BYREF
  _SLIST_ENTRY v91; // [rsp+1A8h] [rbp+8h] BYREF
  _SLIST_ENTRY v92; // [rsp+1B8h] [rbp+18h] BYREF
  volatile signed __int32 *v93; // [rsp+1C8h] [rbp+28h] BYREF
  volatile signed __int32 *v94; // [rsp+1D0h] [rbp+30h]
  int *v95; // [rsp+1D8h] [rbp+38h]
  __int64 v96; // [rsp+1E0h] [rbp+40h] BYREF
  UINT64 Signature; // [rsp+1E8h] [rbp+48h] BYREF
  __int64 v98; // [rsp+1F0h] [rbp+50h]
  _QWORD *v99; // [rsp+1F8h] [rbp+58h]
  _QWORD *v100; // [rsp+200h] [rbp+60h]
  __int64 v101; // [rsp+208h] [rbp+68h]
  int v102[4]; // [rsp+210h] [rbp+70h] BYREF
  __int64 v103[2]; // [rsp+220h] [rbp+80h]
  __int64 v104; // [rsp+230h] [rbp+90h]
  _OWORD v105[6]; // [rsp+240h] [rbp+A0h] BYREF

  v23 = a6;
  Pool2 = 0LL;
  v78 = a9;
  v83 = a11;
  v82 = a12;
  v81 = a13;
  netBufferList = a15;
  v80 = a16;
  v77 = a17;
  v100 = a18;
  v90 = a19;
  v99 = a20;
  v101 = a21;
  HIDWORD(v92.Next) = 0;
  HIDWORD(v91.Next) = 0;
  v84 = a4;
  memset(v105, 0, sizeof(v105));
  *(_OWORD *)v102 = 0LL;
  v104 = 0LL;
  v26 = 0LL;
  *(_OWORD *)v103 = 0LL;
  v87 = 0LL;
  v86 = 0LL;
  v72 = 0;
  v85 = 0LL;
  v96 = 0LL;
  if ( dword_1C0211880 )
  {
    v27 = KeQueryInterruptTimePrecise(&v96);
  }
  else
  {
    v27 = MEMORY[0xFFFFF78000000008];
    v26 = v85;
  }
  v28 = a10;
  v29 = v77;
  v98 = v27;
  v76 = 0;
  v75 = 0;
  if ( a10 && v77 )
  {
    v62 = *(_QWORD *)(a1 + 488);
    Signature = 0LL;
    if ( *(_QWORD *)(v62 + 240) )
    {
      _InterlockedOr(v77 + 12, 0x2000000u);
      v26 = v85;
    }
    v74 = FwpsNetBufferListRetrieveContext0(netBufferList, 4uLL, 1u, 0, &Signature);
    if ( !v74 && Signature )
    {
      WfpAleAcquireEndpoint(Signature);
      v26 = v85;
    }
    v29 = v77;
    if ( v74 != -1073741275 || (v63 = 1, (v77[12] & 0x2000000) != 0) )
      v63 = 0;
    if ( v63 )
    {
      v30 = 1;
      v72 = 1;
    }
    else
    {
      v30 = 0;
      v72 = 0;
    }
    v28 = a10;
  }
  else
  {
    v30 = 0;
  }
  v31 = *(unsigned int ***)(a5 + 16);
  if ( a2 == 2 )
  {
    v73 = 44;
    v94 = &dword_1C0219D54;
    LODWORD(v92.Next) = 3;
    v93 = &dword_1C0219D58;
    v95 = &dword_1C0219D64;
    v32 = *v31;
    v89 = (unsigned __int16 *)&unk_1C01D8E44;
    *((_DWORD *)&v92.Next + 2) = _byteswap_ulong(*v32);
    v33 = 0;
    LODWORD(v91.Next) = 3;
    *((_DWORD *)&v91.Next + 2) = _byteswap_ulong(*a7);
    if ( v29 )
    {
      v34 = v29 + 42;
      if ( v34 )
      {
        v33 = 2 * (v34[8] & 1);
        if ( (v34[8] & 0x800) != 0 )
          v33 |= 0x10000u;
      }
    }
    v35 = v33 | 1;
    if ( !v28 )
      v35 = v33;
    v36 = v35 | 0x10;
    if ( (*(_DWORD *)(a1 + 48) & 0x10) == 0 )
      v36 = v35;
    v37 = v36;
    v38 = v36 | 0x800000;
    if ( !v30 )
      v38 = v37;
    v39 = v38;
    if ( a3 == 1 )
      v40 = *((unsigned __int8 *)v78 + 4);
    else
      v40 = a6;
    v41 = 2;
  }
  else
  {
    v73 = 46;
    v94 = &dword_1C0219D78;
    v93 = &dword_1C0219D7C;
    v95 = &dword_1C0219D88;
    LODWORD(v92.Next) = 11;
    v54 = *v31;
    v89 = (unsigned __int16 *)&unk_1C01D8E96;
    v55 = 0;
    *((_QWORD *)&v92.Next + 1) = v54;
    LODWORD(v91.Next) = 11;
    *((_QWORD *)&v91.Next + 1) = a7;
    if ( v29 )
    {
      v56 = v29 + 42;
      if ( v56 )
      {
        v55 = 2 * (v56[8] & 1);
        if ( (v56[8] & 0x800) != 0 )
          v55 |= 0x10000u;
      }
    }
    v57 = v55 | 1;
    if ( !v28 )
      v57 = v55;
    v58 = v57 | 0x10;
    if ( (*(_DWORD *)(a1 + 48) & 0x10) == 0 )
      v58 = v57;
    v59 = v58;
    v60 = v58 | 0x800000;
    if ( !v30 )
      v60 = v59;
    v39 = v60;
    if ( a3 == 58 && a2 == 23 )
      v40 = *((unsigned __int8 *)v78 + 4);
    else
      v40 = a6;
    v41 = 23;
  }
  v79 = CheckAcceptBypass(a1, a1, v41, a5, v40, a3, v84, v39, v105, (__int64)v102);
  if ( v79 )
    goto LABEL_84;
  if ( v102[0] == 4097 )
  {
    v45 = a5;
    WfpAlepAuthorizeReceive(
      a1,
      v73,
      v89,
      a2,
      a3,
      v84,
      a5,
      &v92,
      a6,
      *(_BYTE *)(a5 + 24),
      *(_QWORD *)(*(_QWORD *)(a5 + 8) + 16LL),
      (__int64)a7,
      &v91,
      a8,
      v78,
      0LL,
      a10,
      1,
      v83,
      v82,
      v81,
      a14,
      (__int64)netBufferList,
      v80,
      v77,
      (__int64)&v93,
      v100,
      0,
      v72,
      0,
      v26,
      (__int64)v102,
      v99,
      0LL,
      (__int64)&v76,
      &v75);
    v79 = WfpReportSysErrorAsNtStatus(v64, "WfpAleAuthorizeReceive", 3221225506LL);
    goto LABEL_25;
  }
  Pool2 = ExAllocatePool2(64LL, 344LL, 1886418758LL);
  if ( !Pool2 )
  {
    v65 = WfpReportSysErrorAsNtStatus(v42, "ExAllocatePool2", 3221225495LL);
    v79 = v65;
    if ( v65 )
    {
      WfpReportError(v65, "WfpPoolAllocNonPaged");
LABEL_84:
      v45 = a5;
      goto LABEL_25;
    }
  }
  *(_QWORD *)(Pool2 + 16) = 0LL;
  *(_DWORD *)(Pool2 + 12) = 5;
  *(_WORD *)(Pool2 + 216) = a2;
  *(_QWORD *)(Pool2 + 224) = a5;
  *(_WORD *)(Pool2 + 232) = a6;
  if ( a2 == 2 )
    *(_DWORD *)(Pool2 + 234) = *a7;
  else
    *(_OWORD *)(Pool2 + 234) = *(_OWORD *)a7;
  v43 = v77;
  *(_QWORD *)(Pool2 + 72) = v98;
  *(_QWORD *)(Pool2 + 24) = WfpAlepAuthorizeReceiveCompletion;
  *(_WORD *)(Pool2 + 250) = a8;
  *(_BYTE *)(Pool2 + 80) = 1;
  *(_OWORD *)(Pool2 + 88) = *(_OWORD *)(v43 + 42);
  *(_OWORD *)(Pool2 + 104) = *(_OWORD *)(v43 + 46);
  *(_OWORD *)(Pool2 + 120) = *(_OWORD *)(v43 + 50);
  *(_OWORD *)(Pool2 + 136) = *(_OWORD *)(v43 + 54);
  *(_OWORD *)(Pool2 + 152) = *(_OWORD *)(v43 + 58);
  *(_OWORD *)(Pool2 + 168) = *(_OWORD *)(v43 + 62);
  *(_OWORD *)(Pool2 + 184) = *(_OWORD *)(v43 + 66);
  *(_QWORD *)(Pool2 + 200) = *((_QWORD *)v43 + 35);
  *(_QWORD *)(Pool2 + 208) = a1;
  v44 = *(_QWORD *)(a5 + 8);
  v45 = a5;
  v102[0] = 4097;
  v46 = WfpAlepAuthorizeReceive(
          a1,
          v73,
          v89,
          a2,
          a3,
          v84,
          a5,
          &v92,
          a6,
          *(_BYTE *)(a5 + 24),
          *(_QWORD *)(v44 + 16),
          (__int64)a7,
          &v91,
          a8,
          v78,
          Pool2,
          a10,
          0,
          v83,
          v82,
          v81,
          a14,
          (__int64)netBufferList,
          v80,
          v43,
          (__int64)&v93,
          v100,
          0,
          v72,
          0,
          v26,
          (__int64)v102,
          v99,
          v101,
          (__int64)&v76,
          &v75);
  v79 = v46;
  *v90 = v104;
  if ( !v46 )
  {
    _InterlockedIncrement(v93);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 18LL, &WPP_bc90138baf40303425b9c727e26eee93_Traceguids, a1);
    }
    v61 = AleCacheAcceptBypass((HIDWORD(v103[1]) >> 4) & 1, v73, a1, a5, v84, (__int64)v105);
    v26 = v85;
    v79 = v61;
  }
LABEL_25:
  if ( v26 )
    WfpAleDereferenceEndpoint(v26, 15LL);
  v90 = 0LL;
  LODWORD(v47) = 0;
  v71 = *(_BYTE *)(v45 + 24);
  if ( !dword_1C0211880 || !qword_1C02193F0 )
  {
LABEL_36:
    if ( !Pool2 )
      goto LABEL_38;
    goto LABEL_37;
  }
  if ( !Pool2 )
  {
LABEL_33:
    v51 = ExAllocatePool2(64LL, 24LL, 1952933985LL);
    if ( v51 || (v66 = WfpReportSysErrorAsNtStatus(v50, "ExAllocatePool2", 3221225495LL)) == 0 )
    {
      *(_BYTE *)(v51 + 4) = v71;
      *(_DWORD *)v51 = 1;
      *(_DWORD *)(v51 + 8) = v47;
      NetioInsertWorkQueue(&unk_1C02193D0, v51 + 16);
    }
    else
    {
      WfpReportError(v66, "WfpPoolAllocNonPaged");
    }
    v45 = a5;
    goto LABEL_36;
  }
  if ( !*(_BYTE *)(Pool2 + 81) )
  {
    v48 = KeQueryInterruptTimePrecise(&v90);
    v49 = *(_QWORD *)(Pool2 + 72);
    if ( v48 > v49 )
      v47 = (v48 - v49) / 0xA;
    goto LABEL_33;
  }
LABEL_37:
  ExFreePoolWithTag((PVOID)Pool2, 0);
LABEL_38:
  if ( v102[0] == 4097 )
  {
    _InterlockedIncrement(v94);
    if ( *(_DWORD *)(v45 + 24) == 1 )
    {
      if ( a2 == 2 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
        {
          v52 = a7;
          if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
            WPP_SF_S_IPV4_d_IPV4_dd(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              19,
              (unsigned int)&WPP_bc90138baf40303425b9c727e26eee93_Traceguids,
              *(_QWORD *)(*(_QWORD *)(a1 + 480) + 16LL),
              **(_QWORD **)(v45 + 16),
              a6,
              (__int64)a7,
              a8,
              a3);
          goto LABEL_41;
        }
      }
      else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
      {
        v52 = a7;
        if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
          WPP_SF_S_IPV6_d_IPV6_dd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            20,
            (unsigned int)&WPP_bc90138baf40303425b9c727e26eee93_Traceguids,
            *(_QWORD *)(*(_QWORD *)(a1 + 480) + 16LL),
            **(_QWORD **)(v45 + 16),
            a6,
            (__int64)a7,
            a8,
            a3);
        goto LABEL_41;
      }
    }
    v52 = a7;
LABEL_41:
    if ( HIBYTE(auditInformation) )
    {
      WfpAleGetPrimarySidsFromPeerTokens(v77, &v87, &v86);
      if ( a2 == 2 && a3 == 1 || a2 == 23 && a3 == 58 )
      {
        v67 = v78;
        v68 = __ROR2__(*((unsigned __int8 *)v78 + 5), 8);
      }
      else
      {
        v68 = a8;
        v67 = v78;
      }
      if ( a2 == 2 && a3 == 1 || a2 == 23 && a3 == 58 )
        v23 = __ROR2__(*((unsigned __int8 *)v67 + 4), 8);
      WfpAleAuditEvent(
        5157,
        16,
        v73,
        *(_QWORD *)(*(_QWORD *)(a1 + 480) + 16LL),
        *(unsigned __int16 *)(*(_QWORD *)(a1 + 480) + 10LL),
        a2,
        v45,
        v23,
        (__int64)v52,
        v68,
        *(_WORD *)(a1 + 40),
        *(_QWORD *)(*(_QWORD *)(a1 + 480) + 32LL),
        v87,
        v86,
        v103[0],
        v102[0],
        v76,
        v75,
        a10);
    }
    goto LABEL_42;
  }
  if ( (_BYTE)auditInformation )
  {
    WfpAleGetPrimarySidsFromPeerTokens(v77, &v87, &v86);
    if ( a2 == 2 && a3 == 1 || a2 == 23 && a3 == 58 )
    {
      v69 = v78;
      v70 = __ROR2__(*((unsigned __int8 *)v78 + 5), 8);
    }
    else
    {
      v70 = a8;
      v69 = v78;
    }
    if ( a2 == 2 && a3 == 1 || a2 == 23 && a3 == 58 )
      v23 = __ROR2__(*((unsigned __int8 *)v69 + 4), 8);
    WfpAleAuditEvent(
      5156,
      8,
      v73,
      *(_QWORD *)(*(_QWORD *)(a1 + 480) + 16LL),
      *(unsigned __int16 *)(*(_QWORD *)(a1 + 480) + 10LL),
      a2,
      v45,
      v23,
      (__int64)a7,
      v70,
      *(_WORD *)(a1 + 40),
      *(_QWORD *)(*(_QWORD *)(a1 + 480) + 32LL),
      v87,
      v86,
      v103[0],
      v102[0],
      v76,
      v75,
      a10);
  }
LABEL_42:
  if ( *((_QWORD *)&v105[5] + 1) )
    WfpPoolFree((char *)&v105[5] + 8);
  return (unsigned int)v79;
}
