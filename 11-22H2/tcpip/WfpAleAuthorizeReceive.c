/*
 * XREFs of WfpAleAuthorizeReceive @ 0x1C0063540
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1C0021F30 (ProcessALEForTransportPacket.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00299BC (WfpPoolFree.c)
 *     WfpAleDereferenceEndpoint @ 0x1C004DCF0 (WfpAleDereferenceEndpoint.c)
 *     WfpAleAcquireEndpoint @ 0x1C00598A4 (WfpAleAcquireEndpoint.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B124 (WfpReportSysErrorAsNtStatus.c)
 *     CheckAcceptBypass @ 0x1C0063E3C (CheckAcceptBypass.c)
 *     WfpAlepAuthorizeReceive @ 0x1C0064068 (WfpAlepAuthorizeReceive.c)
 *     AleCacheAcceptBypass @ 0x1C00806A0 (AleCacheAcceptBypass.c)
 *     WfpReportError @ 0x1C00C08EC (WfpReportError.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     WPP_SF_q @ 0x1C0141178 (WPP_SF_q.c)
 *     WPP_SF_S_IPV4_d_IPV4_dd @ 0x1C0166870 (WPP_SF_S_IPV4_d_IPV4_dd.c)
 *     WPP_SF_S_IPV6_d_IPV6_dd @ 0x1C016694C (WPP_SF_S_IPV6_d_IPV6_dd.c)
 *     WfpAleGetPrimarySidsFromPeerTokens @ 0x1C016F80C (WfpAleGetPrimarySidsFromPeerTokens.c)
 *     WfpAleAuditEvent @ 0x1C0170CCC (WfpAleAuditEvent.c)
 *     WPP_SF_sDd @ 0x1C017C3B0 (WPP_SF_sDd_ea_1C017C3B0.c)
 */

__int64 __fastcall WfpAleAuthorizeReceive(
        __int64 a1,
        unsigned __int16 a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int16 a6,
        unsigned int *a7,
        __int16 a8,
        __int64 a9,
        char a10,
        int a11,
        int a12,
        int a13,
        int a14,
        NET_BUFFER_LIST *a15,
        int a16,
        __int64 a17,
        unsigned __int64 a18,
        _DWORD *a19,
        __int64 a20,
        __int64 a21)
{
  __int16 v22; // r13
  __int64 v24; // rsi
  __int64 Pool2; // r15
  __int64 v26; // rdi
  __int64 v27; // rax
  char v28; // r10
  __int64 v29; // rdx
  char v30; // r8
  unsigned int **v31; // rax
  unsigned int *v32; // rax
  int v33; // ecx
  __int64 v34; // rdx
  int v35; // edx
  int v36; // ecx
  int v37; // eax
  int v38; // ecx
  int v39; // edx
  __int16 v40; // ax
  int v41; // r8d
  __int64 v42; // rax
  int v43; // r8d
  __int64 v44; // rcx
  __int64 v45; // r8
  __int64 v46; // rcx
  __int64 v47; // rax
  __int64 v48; // xmm1_8
  __int64 v49; // rax
  __int64 v50; // rbx
  __int64 v51; // rdi
  unsigned __int64 v52; // rax
  unsigned __int64 v53; // r8
  __int64 v54; // rcx
  __int64 v55; // rdi
  unsigned int *v56; // r15
  unsigned int *v58; // rax
  int v59; // ecx
  __int64 v60; // rdx
  int v61; // edx
  int v62; // ecx
  int v63; // eax
  int v64; // ecx
  int v65; // eax
  __int64 v66; // rax
  int v67; // r8d
  int v68; // ecx
  char v69; // r8
  char v70; // al
  __int64 v71; // rax
  __int64 v72; // rcx
  __int64 v73; // rax
  __int16 v74; // r8
  __int64 v75; // rax
  __int16 v76; // r8
  __int64 v77; // [rsp+70h] [rbp-130h]
  char v78[4]; // [rsp+90h] [rbp-110h]
  int v79; // [rsp+98h] [rbp-108h]
  int v80; // [rsp+A0h] [rbp-100h]
  NET_BUFFER_LIST *v81; // [rsp+B0h] [rbp-F0h]
  int v82; // [rsp+B8h] [rbp-E8h]
  __int64 v83; // [rsp+C0h] [rbp-E0h]
  __int64 v84; // [rsp+D0h] [rbp-D0h]
  __int64 v85; // [rsp+100h] [rbp-A0h]
  __int64 v86; // [rsp+108h] [rbp-98h]
  char v87; // [rsp+120h] [rbp-80h]
  char v88; // [rsp+120h] [rbp-80h]
  char v89; // [rsp+122h] [rbp-7Eh]
  char v90; // [rsp+123h] [rbp-7Dh]
  unsigned __int16 v91; // [rsp+128h] [rbp-78h]
  NTSTATUS v92; // [rsp+128h] [rbp-78h]
  int v93; // [rsp+138h] [rbp-68h] BYREF
  int v94; // [rsp+13Ch] [rbp-64h] BYREF
  __int64 v95; // [rsp+140h] [rbp-60h]
  __int64 v96; // [rsp+148h] [rbp-58h]
  __int64 v97; // [rsp+150h] [rbp-50h]
  __int64 v98; // [rsp+158h] [rbp-48h]
  int v99; // [rsp+160h] [rbp-40h]
  int v100; // [rsp+164h] [rbp-3Ch]
  int v101; // [rsp+168h] [rbp-38h]
  int v102; // [rsp+16Ch] [rbp-34h]
  __int64 v103; // [rsp+170h] [rbp-30h]
  __int64 v104; // [rsp+178h] [rbp-28h] BYREF
  unsigned __int64 v105; // [rsp+180h] [rbp-20h]
  __int64 v106; // [rsp+188h] [rbp-18h] BYREF
  __int64 v107; // [rsp+190h] [rbp-10h] BYREF
  NET_BUFFER_LIST *netBufferList; // [rsp+198h] [rbp-8h]
  void *v109; // [rsp+1A0h] [rbp+0h]
  _DWORD *v110; // [rsp+1A8h] [rbp+8h] BYREF
  _DWORD v111[2]; // [rsp+1B0h] [rbp+10h] BYREF
  unsigned int *v112; // [rsp+1B8h] [rbp+18h]
  _DWORD v113[2]; // [rsp+1C0h] [rbp+20h] BYREF
  unsigned int *v114; // [rsp+1C8h] [rbp+28h]
  volatile signed __int32 *v115; // [rsp+1D0h] [rbp+30h] BYREF
  volatile signed __int32 *v116; // [rsp+1D8h] [rbp+38h]
  int *v117; // [rsp+1E0h] [rbp+40h]
  __int64 v118; // [rsp+1E8h] [rbp+48h] BYREF
  UINT64 Signature; // [rsp+1F0h] [rbp+50h] BYREF
  __int64 v120; // [rsp+1F8h] [rbp+58h]
  __int64 v121; // [rsp+200h] [rbp+60h]
  __int64 v122; // [rsp+208h] [rbp+68h]
  int v123[4]; // [rsp+210h] [rbp+70h] BYREF
  __int64 v124[2]; // [rsp+220h] [rbp+80h]
  __int64 v125; // [rsp+230h] [rbp+90h]
  void *v126[12]; // [rsp+240h] [rbp+A0h] BYREF

  v22 = a6;
  v24 = a1;
  Pool2 = 0LL;
  v96 = a9;
  v102 = a11;
  v101 = a12;
  v100 = a13;
  netBufferList = a15;
  v99 = a16;
  v95 = a17;
  v105 = a18;
  v110 = a19;
  v121 = a20;
  v122 = a21;
  v103 = a4;
  v98 = a1;
  v113[1] = 0;
  v111[1] = 0;
  v97 = a5;
  memset(v126, 0, sizeof(v126));
  *(_OWORD *)v123 = 0LL;
  v125 = 0LL;
  v26 = 0LL;
  *(_OWORD *)v124 = 0LL;
  v106 = 0LL;
  v107 = 0LL;
  v87 = 0;
  v90 = 0;
  v89 = 0;
  v104 = 0LL;
  v118 = 0LL;
  if ( dword_1C021A840 )
  {
    v27 = KeQueryInterruptTimePrecise(&v118);
  }
  else
  {
    v27 = MEMORY[0xFFFFF78000000008];
    v26 = v104;
  }
  v28 = a10;
  v29 = v95;
  v120 = v27;
  v94 = 0;
  v93 = 0;
  if ( a10 && v95 )
  {
    v66 = *(_QWORD *)(v24 + 488);
    Signature = 0LL;
    if ( *(_QWORD *)(v66 + 264) )
    {
      _InterlockedOr((volatile signed __int32 *)(v95 + 48), 0x2000000u);
      v26 = v104;
    }
    v92 = FwpsNetBufferListRetrieveContext0(netBufferList, 4uLL, 1u, 0, &Signature);
    if ( !v92 && Signature && (WfpAleAcquireEndpoint((_LIST_ENTRY *)Signature, &v104), (v26 = v104) != 0) )
      v67 = *(_DWORD *)(*(_QWORD *)(v104 + 488) + 256LL);
    else
      v67 = 0;
    if ( v26 )
      v68 = *(int *)(v26 + 52) >> 31;
    else
      v68 = 0;
    v29 = v95;
    if ( !v26
      || (*(_DWORD *)(v95 + 48) & 0x2000000) == 0
      || (v87 = 1, v67 != *(_DWORD *)(*(_QWORD *)(v24 + 488) + 256LL)) )
    {
      v87 = 0;
    }
    if ( v92 != -1073741275 || (v69 = 1, (*(_DWORD *)(v95 + 48) & 0x2000000) != 0) )
      v69 = 0;
    if ( !v26 || (*(_DWORD *)(v24 + 48) & 0x2000000) != 0 || (v70 = 1, (v68 & 0x40000000) == 0) )
      v70 = 0;
    v89 = v70;
    if ( v69 || v70 )
    {
      v30 = 1;
      v90 = 1;
    }
    else
    {
      v30 = 0;
      v90 = 0;
    }
    v28 = a10;
  }
  else
  {
    v30 = 0;
  }
  v31 = *(unsigned int ***)(v97 + 16);
  if ( a2 == 2 )
  {
    v91 = 44;
    v116 = &dword_1C0223074;
    v113[0] = 3;
    v115 = &dword_1C0223078;
    v117 = &dword_1C0223084;
    v32 = *v31;
    v109 = &unk_1C01E2C64;
    LODWORD(v114) = _byteswap_ulong(*v32);
    v33 = 0;
    v111[0] = 3;
    LODWORD(v112) = _byteswap_ulong(*a7);
    if ( v29 )
    {
      v34 = v29 + 168;
      if ( v34 )
      {
        v33 = 2 * (*(_DWORD *)(v34 + 32) & 1);
        if ( (*(_DWORD *)(v34 + 32) & 0x800) != 0 )
          v33 |= 0x10000u;
      }
    }
    v35 = v33 | 1;
    if ( !v28 )
      v35 = v33;
    v36 = v35 | 0x10;
    if ( (*(_DWORD *)(v24 + 48) & 0x10) == 0 )
      v36 = v35;
    v37 = v36 | 0x400000;
    if ( !v87 )
      v37 = v36;
    v38 = v37 | 0x800000;
    if ( !v30 )
      v38 = v37;
    v39 = v38 | 0x1000000;
    if ( !v89 )
      v39 = v38;
    if ( a3 == 1 )
      v40 = *(unsigned __int8 *)(v96 + 4);
    else
      v40 = a6;
    v41 = 2;
  }
  else
  {
    v91 = 46;
    v116 = &dword_1C0223098;
    v115 = &dword_1C022309C;
    v117 = &dword_1C02230A8;
    v113[0] = 11;
    v58 = *v31;
    v109 = &unk_1C01E2CB6;
    v59 = 0;
    v114 = v58;
    v111[0] = 11;
    v112 = a7;
    if ( v29 )
    {
      v60 = v29 + 168;
      if ( v60 )
      {
        v59 = 2 * (*(_DWORD *)(v60 + 32) & 1);
        if ( (*(_DWORD *)(v60 + 32) & 0x800) != 0 )
          v59 |= 0x10000u;
      }
    }
    v61 = v59 | 1;
    if ( !v28 )
      v61 = v59;
    v62 = v61 | 0x10;
    if ( (*(_DWORD *)(v24 + 48) & 0x10) == 0 )
      v62 = v61;
    v63 = v62 | 0x400000;
    if ( !v87 )
      v63 = v62;
    v64 = v63 | 0x800000;
    if ( !v30 )
      v64 = v63;
    v39 = v64 | 0x1000000;
    if ( !v89 )
      v39 = v64;
    if ( a3 == 58 && a2 == 23 )
      v40 = *(unsigned __int8 *)(v96 + 4);
    else
      v40 = a6;
    v41 = 23;
  }
  v42 = CheckAcceptBypass(v24, v24, v41, v97, v40, a3, v103, v39, (__int64)v126, (__int64)v123);
  LODWORD(v24) = v42;
  if ( v42 )
    goto LABEL_114;
  if ( v123[0] == 4097 )
  {
    v50 = v98;
    WfpAlepAuthorizeReceive(
      v98,
      v91,
      (_DWORD)v109,
      a2,
      a3,
      v103,
      v97,
      (__int64)v113,
      a6,
      *(_BYTE *)(v97 + 24),
      *(_QWORD *)(*(_QWORD *)(v97 + 8) + 16LL),
      (__int64)a7,
      (__int64)v111,
      a8,
      v96,
      0LL,
      a10,
      1,
      v102,
      v101,
      v100,
      a14,
      (__int64)netBufferList,
      v99,
      v95,
      (__int64)&v115,
      v105,
      v87,
      v90,
      v89,
      v26,
      (__int64)v123,
      v121,
      0LL,
      (__int64)&v94,
      (__int64)&v93);
    LODWORD(v24) = WfpReportSysErrorAsNtStatus(v72, (int)"WfpAleAuthorizeReceive", -1073741790);
    goto LABEL_31;
  }
  v24 = 0LL;
  Pool2 = ExAllocatePool2(64LL, 344LL, 1886418758LL);
  if ( !Pool2 )
    v24 = WfpReportSysErrorAsNtStatus(v44, (int)"ExAllocatePool2", -1073741801);
  if ( v24 )
  {
    WfpReportError(v24, "WfpPoolAllocNonPaged");
LABEL_114:
    v50 = v98;
    goto LABEL_31;
  }
  *(_QWORD *)(Pool2 + 16) = 0LL;
  v45 = v97;
  *(_DWORD *)(Pool2 + 12) = 5;
  *(_WORD *)(Pool2 + 216) = a2;
  *(_QWORD *)(Pool2 + 224) = v45;
  *(_WORD *)(Pool2 + 232) = a6;
  if ( a2 == 2 )
    *(_DWORD *)(Pool2 + 234) = *a7;
  else
    *(_OWORD *)(Pool2 + 234) = *(_OWORD *)a7;
  v46 = v95;
  v86 = v122;
  v85 = v121;
  v84 = v105;
  v83 = v95;
  *(_QWORD *)(Pool2 + 72) = v120;
  *(_QWORD *)(Pool2 + 24) = WfpAlepAuthorizeReceiveCompletion;
  v47 = v98;
  *(_WORD *)(Pool2 + 250) = a8;
  *(_BYTE *)(Pool2 + 80) = 1;
  *(_OWORD *)(Pool2 + 88) = *(_OWORD *)(v46 + 168);
  *(_OWORD *)(Pool2 + 104) = *(_OWORD *)(v46 + 184);
  *(_OWORD *)(Pool2 + 120) = *(_OWORD *)(v46 + 200);
  *(_OWORD *)(Pool2 + 136) = *(_OWORD *)(v46 + 216);
  *(_OWORD *)(Pool2 + 152) = *(_OWORD *)(v46 + 232);
  *(_OWORD *)(Pool2 + 168) = *(_OWORD *)(v46 + 248);
  *(_OWORD *)(Pool2 + 184) = *(_OWORD *)(v46 + 264);
  v48 = *(_QWORD *)(v46 + 280);
  v82 = v99;
  v81 = netBufferList;
  v80 = v100;
  v79 = v101;
  *(_DWORD *)v78 = v102;
  v77 = v96;
  *(_QWORD *)(Pool2 + 208) = v47;
  *(_QWORD *)(Pool2 + 200) = v48;
  v49 = *(_QWORD *)(v45 + 8);
  v123[0] = 4097;
  v50 = v98;
  v24 = WfpAlepAuthorizeReceive(
          v98,
          v91,
          (_DWORD)v109,
          a2,
          a3,
          v103,
          v45,
          (__int64)v113,
          a6,
          *(_BYTE *)(v45 + 24),
          *(_QWORD *)(v49 + 16),
          (__int64)a7,
          (__int64)v111,
          a8,
          v77,
          Pool2,
          a10,
          0,
          *(_DWORD *)v78,
          v79,
          v80,
          a14,
          (__int64)v81,
          v82,
          v83,
          (__int64)&v115,
          v84,
          v87,
          v90,
          v89,
          v26,
          (__int64)v123,
          v85,
          v86,
          (__int64)&v94,
          (__int64)&v93);
  *v110 = v125;
  if ( !v24 )
  {
    _InterlockedIncrement(v115);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 18LL, &WPP_40b008f89c8f3bc8a9c456d4c6a28ad0_Traceguids, v50);
    }
    v65 = AleCacheAcceptBypass((HIDWORD(v124[1]) >> 4) & 1, v91, v50, v97, v103, (__int64)v126);
    v26 = v104;
    LODWORD(v24) = v65;
  }
LABEL_31:
  if ( v26 )
    WfpAleDereferenceEndpoint(v26, 15);
  v51 = v97;
  v110 = 0LL;
  v105 = 0LL;
  v88 = *(_BYTE *)(v97 + 24);
  if ( !dword_1C021A840 || !qword_1C0221AB0 )
  {
LABEL_42:
    if ( !Pool2 )
      goto LABEL_44;
    goto LABEL_43;
  }
  if ( !Pool2 )
  {
LABEL_39:
    v55 = ExAllocatePool2(64LL, 24LL, 1952933985LL);
    if ( v55 || (v71 = WfpReportSysErrorAsNtStatus(v54, (int)"ExAllocatePool2", -1073741801)) == 0 )
    {
      *(_BYTE *)(v55 + 4) = v88;
      *(_DWORD *)(v55 + 8) = v105;
      *(_DWORD *)v55 = 1;
      NetioInsertWorkQueue(&unk_1C0221A90, v55 + 16);
    }
    else
    {
      WfpReportError(v71, "WfpPoolAllocNonPaged");
    }
    v51 = v97;
    goto LABEL_42;
  }
  if ( !*(_BYTE *)(Pool2 + 81) )
  {
    v52 = KeQueryInterruptTimePrecise(&v110);
    v53 = *(_QWORD *)(Pool2 + 72);
    if ( v52 > v53 )
      v105 = (v52 - v53) / 0xA;
    goto LABEL_39;
  }
LABEL_43:
  ExFreePoolWithTag((PVOID)Pool2, 0);
LABEL_44:
  if ( v123[0] == 4097 )
  {
    _InterlockedIncrement(v116);
    if ( *(_DWORD *)(v51 + 24) == 1 )
    {
      if ( a2 == 2 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
        {
          v56 = a7;
          if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
            WPP_SF_S_IPV4_d_IPV4_dd(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              19,
              (unsigned int)&WPP_40b008f89c8f3bc8a9c456d4c6a28ad0_Traceguids,
              *(_QWORD *)(*(_QWORD *)(v50 + 480) + 16LL),
              **(_QWORD **)(v51 + 16),
              a6,
              (__int64)a7,
              a8,
              a3);
          goto LABEL_47;
        }
      }
      else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
      {
        v56 = a7;
        if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
          WPP_SF_S_IPV6_d_IPV6_dd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            20,
            (unsigned int)&WPP_40b008f89c8f3bc8a9c456d4c6a28ad0_Traceguids,
            *(_QWORD *)(*(_QWORD *)(v50 + 480) + 16LL),
            **(_QWORD **)(v51 + 16),
            a6,
            (__int64)a7,
            a8,
            a3);
        goto LABEL_47;
      }
    }
    v56 = a7;
LABEL_47:
    if ( HIBYTE(auditInformation) )
    {
      WfpAleGetPrimarySidsFromPeerTokens(v95, &v106, &v107);
      if ( a2 == 2 && a3 == 1 || a2 == 23 && a3 == 58 )
      {
        v73 = v96;
        v74 = __ROR2__(*(unsigned __int8 *)(v96 + 5), 8);
      }
      else
      {
        v74 = a8;
        v73 = v96;
      }
      if ( a2 == 2 && a3 == 1 || a2 == 23 && a3 == 58 )
        v22 = __ROR2__(*(unsigned __int8 *)(v73 + 4), 8);
      WfpAleAuditEvent(
        5157,
        16,
        v91,
        *(_QWORD *)(*(_QWORD *)(v50 + 480) + 16LL),
        *(unsigned __int16 *)(*(_QWORD *)(v50 + 480) + 10LL),
        a2,
        v51,
        v22,
        (__int64)v56,
        v74,
        *(_WORD *)(v50 + 40),
        *(_QWORD *)(*(_QWORD *)(v50 + 480) + 32LL),
        v106,
        v107,
        v124[0],
        v123[0],
        v94,
        v93,
        a10);
    }
    goto LABEL_48;
  }
  if ( (_BYTE)auditInformation )
  {
    WfpAleGetPrimarySidsFromPeerTokens(v95, &v106, &v107);
    if ( a2 == 2 && a3 == 1 || a2 == 23 && a3 == 58 )
    {
      v75 = v96;
      v76 = __ROR2__(*(unsigned __int8 *)(v96 + 5), 8);
    }
    else
    {
      v76 = a8;
      v75 = v96;
    }
    if ( a2 == 2 && a3 == 1 || a2 == 23 && a3 == 58 )
      v22 = __ROR2__(*(unsigned __int8 *)(v75 + 4), 8);
    WfpAleAuditEvent(
      5156,
      8,
      v91,
      *(_QWORD *)(*(_QWORD *)(v50 + 480) + 16LL),
      *(unsigned __int16 *)(*(_QWORD *)(v50 + 480) + 10LL),
      a2,
      v51,
      v22,
      (__int64)a7,
      v76,
      *(_WORD *)(v50 + 40),
      *(_QWORD *)(*(_QWORD *)(v50 + 480) + 32LL),
      v106,
      v107,
      v124[0],
      v123[0],
      v94,
      v93,
      a10);
  }
LABEL_48:
  if ( v126[11] )
  {
    WfpPoolFree(&v126[11]);
    v126[11] = 0LL;
    LODWORD(v126[10]) = 0;
  }
  if ( (int)v24 < 0
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
  {
    WPP_SF_sDd(*((_QWORD *)WPP_GLOBAL_Control + 3), 16, v43, (unsigned int)"WfpAleAuthorizeReceive", 148, v24);
  }
  return (unsigned int)v24;
}
