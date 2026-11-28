/*
 * XREFs of WfpAlepFlowEstablishedNotification @ 0x1C0012C20
 * Callers:
 *     WfpAleConnectCompletionNotification @ 0x1C0007BE0 (WfpAleConnectCompletionNotification.c)
 *     WfpAleAuthorizeAcceptComplete @ 0x1C000FE40 (WfpAleAuthorizeAcceptComplete.c)
 *     WfpAleAuthorizeConnectComplete @ 0x1C0083C4C (WfpAleAuthorizeConnectComplete.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x1C0011C00 (InitializeEndpointContextFromParentContext.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C001C6C0 (WfpShimIndicateDiscardGeneral.c)
 *     WfpReportError @ 0x1C00625B0 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     WfpPoolFree @ 0x1C006431C (WfpPoolFree.c)
 *     WfpAleReferenceEndpoint @ 0x1C0087CD8 (WfpAleReferenceEndpoint.c)
 *     WfpRestructureHashtable @ 0x1C008B8F0 (WfpRestructureHashtable.c)
 *     WfpHashtableInsert @ 0x1C008B940 (WfpHashtableInsert.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     WfpAleMarshalFqbnValue @ 0x1C00CF522 (WfpAleMarshalFqbnValue.c)
 *     IndicateAleSuccessAudit @ 0x1C01509F4 (IndicateAleSuccessAudit.c)
 *     AleGetOriginalAppId @ 0x1C0154F08 (AleGetOriginalAppId.c)
 *     WPP_SF_S_IPV4_d_IPV4_dd @ 0x1C0157D50 (WPP_SF_S_IPV4_d_IPV4_dd.c)
 *     WPP_SF_S_IPV6_d_IPV6_dd @ 0x1C0157E2C (WPP_SF_S_IPV6_d_IPV6_dd.c)
 *     WfpAleQueryPeerTokenInformation @ 0x1C01614E0 (WfpAleQueryPeerTokenInformation.c)
 */

__int64 __fastcall WfpAlepFlowEstablishedNotification(
        __int64 a1,
        __int16 a2,
        unsigned __int16 *a3,
        int a4,
        __int16 a5,
        __int64 a6,
        _OWORD *a7,
        unsigned __int16 a8,
        char a9,
        char a10,
        __int64 a11,
        _OWORD *a12,
        unsigned __int16 a13,
        char a14,
        __int64 a15,
        __int64 a16,
        int a17,
        int a18,
        __int64 a19,
        char a20,
        _BYTE *a21,
        __int64 a22)
{
  __int64 v22; // r14
  char v23; // r15
  bool v28; // zf
  __int64 v29; // rsi
  __int64 v30; // rax
  __int64 v31; // r15
  __int64 v32; // rsi
  __int64 v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // rax
  __int64 v36; // rax
  void *v37; // rcx
  __int64 v38; // rax
  __int64 v39; // rax
  __int16 v40; // dx
  __int64 v41; // rax
  __int64 v42; // rax
  _OWORD *v43; // rcx
  __int64 v44; // rcx
  __int64 v45; // rax
  unsigned __int16 v46; // r13
  __int64 v47; // rcx
  unsigned __int16 v48; // r12
  __int64 v49; // rcx
  __int64 v50; // rcx
  __int64 v51; // rdx
  __int64 v52; // r8
  __int64 v53; // rax
  __int64 v54; // rdx
  __int64 v55; // rax
  int v56; // edx
  __int64 v57; // r8
  int v58; // eax
  int v59; // ecx
  int v60; // edx
  int v61; // r8d
  __int64 v62; // rax
  __int64 v63; // rcx
  int v64; // edx
  __int64 v65; // rax
  __int64 v66; // rsi
  __int64 v67; // rdi
  int v68; // edx
  _DWORD *v69; // rcx
  __int64 v70; // rsi
  __int64 v71; // r15
  __int64 v72; // r14
  __int64 v73; // rdi
  int v74; // edx
  _DWORD *v75; // rcx
  __int64 v76; // rax
  int v77; // ecx
  __int64 v78; // rcx
  __int64 v79; // r14
  __int64 v80; // r15
  __int64 v81; // rdi
  unsigned int v82; // eax
  __int64 v83; // rcx
  __int64 v84; // rdx
  __int64 v85; // rdi
  __int64 v86; // r14
  char IsFilterPresent; // al
  char v89; // al
  __int64 v90; // r9
  __int64 v91; // rax
  __int64 v92; // rcx
  unsigned int v93; // r8d
  int v94; // ecx
  int v95; // eax
  __int64 OriginalAppId; // rax
  __int64 v97; // rcx
  __int64 v98; // rax
  __int64 v99; // rax
  __int64 v100; // r8
  const char *v101; // rdx
  void (__fastcall *v102)(__int64, _QWORD); // rax
  __int64 v103; // rax
  __int64 v104; // rax
  int v105; // [rsp+30h] [rbp-D0h]
  char v106; // [rsp+50h] [rbp-B0h]
  char v107; // [rsp+51h] [rbp-AFh]
  __int64 v108; // [rsp+60h] [rbp-A0h]
  _WORD v109[2]; // [rsp+68h] [rbp-98h] BYREF
  int v110; // [rsp+6Ch] [rbp-94h]
  _QWORD *v111; // [rsp+70h] [rbp-90h]
  __int64 v112; // [rsp+78h] [rbp-88h] BYREF
  __int128 v113; // [rsp+80h] [rbp-80h] BYREF
  __int64 v114; // [rsp+90h] [rbp-70h] BYREF
  __int64 v115; // [rsp+98h] [rbp-68h] BYREF
  _BYTE *v116; // [rsp+A0h] [rbp-60h]
  _DWORD v117[2]; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v118; // [rsp+B0h] [rbp-50h]
  _DWORD v119[2]; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v120; // [rsp+C0h] [rbp-40h]
  __int64 v121; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v122; // [rsp+D0h] [rbp-30h]
  __int64 v123; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v124; // [rsp+E0h] [rbp-20h]
  __int64 v125; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v126; // [rsp+F0h] [rbp-10h]
  __int64 v127; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v128; // [rsp+100h] [rbp+0h]
  __int64 v129; // [rsp+108h] [rbp+8h]
  __int64 v130; // [rsp+110h] [rbp+10h]
  __int64 v131; // [rsp+118h] [rbp+18h]
  __int64 v132; // [rsp+120h] [rbp+20h]
  __int128 v133; // [rsp+128h] [rbp+28h] BYREF
  __int64 v134; // [rsp+138h] [rbp+38h]
  __int128 v135; // [rsp+140h] [rbp+40h]
  __int128 v136; // [rsp+150h] [rbp+50h]
  __int128 v137; // [rsp+160h] [rbp+60h]
  __int64 v138; // [rsp+170h] [rbp+70h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+178h] [rbp+78h] BYREF
  struct _KLOCK_QUEUE_HANDLE v140; // [rsp+190h] [rbp+90h] BYREF
  _OWORD v141[41]; // [rsp+1B0h] [rbp+B0h] BYREF
  _QWORD v142[48]; // [rsp+440h] [rbp+340h] BYREF

  v22 = a16;
  v23 = 0;
  v108 = a11;
  v130 = a15;
  v132 = a19;
  v116 = a21;
  v131 = a22;
  v28 = (*(_DWORD *)(a1 + 48) & 0x200) == 0;
  v29 = 0LL;
  v112 = 0LL;
  v107 = 0;
  v114 = 0LL;
  v115 = 0LL;
  v135 = 0LL;
  v138 = 0LL;
  v136 = 0LL;
  v137 = 0LL;
  v113 = 0LL;
  if ( !v28 || (v29 = InitializeEndpointContextFromParentContext((char *)a1)) == 0 )
  {
    if ( (*(_DWORD *)(a1 + 40) != 6 || (*(_DWORD *)(a1 + 48) & 0x10) != 0) && !v22 )
      goto LABEL_6;
    v29 = KfdAleAcquireFlowHandleForFlow(a1, v22, &v112);
    if ( v29 )
      goto LABEL_75;
    v107 = 1;
    if ( v22 )
    {
      v30 = v22;
      v106 = *(_BYTE *)(v22 + 51) & 1;
    }
    else
    {
LABEL_6:
      v30 = a1;
      v106 = (*(_DWORD *)(a1 + 48) & 0x1000000) != 0;
    }
    v31 = v30 + 168;
    if ( a20 )
      goto LABEL_70;
    v117[1] = 0;
    v32 = 0LL;
    v119[1] = 0;
    v109[1] = 0;
    v129 = 0LL;
    v121 = 0LL;
    LODWORD(v122) = 0;
    v123 = 0LL;
    LODWORD(v124) = 0;
    v125 = 0LL;
    LODWORD(v126) = 0;
    v127 = 0LL;
    LODWORD(v128) = 0;
    v133 = 0LL;
    v134 = 0LL;
    memset(v142, 0, sizeof(v142));
    memset(v141, 0, sizeof(v141));
    v33 = *(_QWORD *)(a1 + 480);
    v34 = *(_QWORD *)(a1 + 488);
    v110 = *a3;
    v111 = v142;
    v109[0] = a2;
    v118 = *(_QWORD *)(v33 + 16);
    v117[0] = *(unsigned __int16 *)(v33 + 10);
    v35 = 2LL * a3[1];
    LODWORD(v142[v35]) = 12;
    v142[v35 + 1] = v117;
    v120 = v34 + 184;
    v119[0] = *(_DWORD *)(v34 + 72);
    v36 = 2LL * a3[2];
    LODWORD(v142[v36]) = 16;
    v142[v36 + 1] = v119;
    v37 = *(void **)(v34 + 240);
    if ( !v37 )
      v37 = &gAleNullSid;
    v38 = 2LL * a3[37];
    LODWORD(v142[v38]) = 13;
    v142[v38 + 1] = v37;
    v39 = *(_QWORD *)(v34 + 120);
    if ( v39 )
    {
      v29 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v39 + 8) + 32LL), &v113);
      if ( v29 )
      {
LABEL_74:
        v23 = v107;
        goto LABEL_75;
      }
      v32 = v129;
    }
    v40 = *(_WORD *)(a1 + 60);
    v41 = 2LL * a3[38];
    LODWORD(v142[v41]) = 12;
    v142[v41 + 1] = &v113;
    v42 = 16LL * a3[7];
    *(_OWORD *)&v142[2 * a3[3]] = *a7;
    v43 = (_OWORD *)((char *)v142 + v42);
    LOBYTE(v42) = a14;
    *v43 = *a12;
    v44 = 2LL * a3[11];
    LODWORD(v142[v44]) = 1;
    LOBYTE(v142[v44 + 1]) = v42;
    v45 = 2LL * a3[6];
    LODWORD(v142[v45]) = 1;
    LOBYTE(v142[v45 + 1]) = a4;
    if ( (a4 != 1 || v40 != 2) && (v40 != 23 || a4 != 58) )
    {
      v46 = a8;
      v47 = 2LL * a3[5];
      v48 = a13;
      LODWORD(v142[v47]) = 2;
      LOWORD(v142[v47 + 1]) = __ROR2__(a8, 8);
      v49 = 2LL * a3[8];
      LODWORD(v142[v49]) = 2;
      LOWORD(v142[v49 + 1]) = __ROR2__(v48, 8);
LABEL_14:
      v50 = 2LL * a3[4];
      v51 = 2LL * a3[13];
      v52 = *(_QWORD *)(a6 + 8);
      LODWORD(v142[v50]) = 1;
      LOBYTE(v142[v50 + 1]) = a9;
      v53 = 2LL * a3[12];
      LODWORD(v142[v53]) = 4;
      v142[v53 + 1] = &a10;
      LODWORD(v142[v51]) = 3;
      LODWORD(v142[v51 + 1]) = *(_DWORD *)(*(_QWORD *)(v52 + 48) + 20LL);
      v54 = 2LL * a3[14];
      LODWORD(v142[v54]) = 3;
      v55 = 2LL * a3[15];
      LODWORD(v142[v54 + 1]) = *(_DWORD *)(*(_QWORD *)(v52 + 48) + 24LL);
      v28 = *(_DWORD *)(a1 + 40) == 6;
      LODWORD(v50) = a17;
      LODWORD(v142[v55]) = 3;
      LODWORD(v142[v55 + 1]) = v50;
      if ( !v28 || (*(_DWORD *)(a1 + 48) & 0x10) != 0 )
      {
        v89 = *(_BYTE *)(v22 + 493);
        if ( v89 == 1 )
        {
          DWORD1(v141[0]) |= 0x40u;
        }
        else if ( v89 == 2 )
        {
          DWORD1(v141[0]) |= 0x80u;
        }
      }
      else
      {
        v22 = a1;
      }
      if ( *(_QWORD *)(v22 + 448)
        && (*(_DWORD *)(v22 + 52) & 0x10000) != 0
        && (OriginalAppId = AleGetOriginalAppId(), (v32 = OriginalAppId) != 0) )
      {
        v122 = *(_QWORD *)(OriginalAppId + 8);
        LODWORD(v121) = *(unsigned __int16 *)(OriginalAppId + 2);
        v97 = 2LL * a3[36];
        LODWORD(v142[v97]) = 12;
        v142[v97 + 1] = &v121;
      }
      else
      {
        LODWORD(v142[2 * a3[36]]) = 0;
      }
      v56 = 0;
      v57 = 2LL * a3[16];
      LODWORD(v142[2 * a3[16]]) = 3;
      if ( v31 )
      {
        v58 = *(_DWORD *)(v31 + 32);
        if ( (v58 & 1) != 0 )
          v56 = 2;
        if ( (v58 & 0x800) != 0 )
          v56 |= 0x10000u;
      }
      v59 = v56 | 1;
      if ( !v106 )
        v59 = v56;
      v60 = v59 | 0x10;
      if ( (*(_DWORD *)(a1 + 48) & 0x10) == 0 )
        v60 = v59;
      if ( v32 )
        v60 |= 0x200000u;
      v28 = *(_QWORD *)(v22 + 248) == 0LL;
      LODWORD(v142[v57 + 1]) = v60;
      if ( !v28 )
      {
        WfpAleQueryPeerTokenInformation(v22, &v115, &v114);
        if ( v114 )
        {
          v124 = v114 + 184;
          LODWORD(v123) = *(_DWORD *)(v114 + 72);
          v98 = 2LL * a3[9];
          LODWORD(v142[v98]) = 16;
          v142[v98 + 1] = &v123;
        }
        if ( v115 )
        {
          v126 = v115 + 184;
          LODWORD(v125) = *(_DWORD *)(v115 + 72);
          v99 = 2LL * a3[10];
          LODWORD(v142[v99]) = 16;
          v142[v99 + 1] = &v125;
        }
      }
      v61 = *(_DWORD *)(a1 + 612);
      v62 = 2LL * a3[40];
      v28 = *(_DWORD *)(a1 + 680) == 1;
      *(_QWORD *)&v133 = a1;
      BYTE8(v133) = 0;
      LODWORD(v142[v62]) = 3;
      LODWORD(v142[v62 + 1]) = v61;
      *(_QWORD *)&v141[35] = a1;
      if ( v28 )
        DWORD1(v141[0]) |= 0x80000u;
      v63 = *(_QWORD *)(a1 + 480);
      v64 = LODWORD(v141[0]) | 0x80;
      *((_QWORD *)&v141[0] + 1) = &v133;
      LODWORD(v141[0]) |= 0xA0u;
      *(_QWORD *)&v141[4] = *(_QWORD *)(v63 + 32);
      v128 = *(_QWORD *)(v63 + 16);
      LODWORD(v127) = *(unsigned __int16 *)(v63 + 10);
      *(_QWORD *)&v141[3] = &v127;
      LODWORD(v141[0]) = v64 | 0x38;
      v65 = *(_QWORD *)(a1 + 488);
      memset(&LockHandle, 0, sizeof(LockHandle));
      *((_QWORD *)&v141[3] + 1) = *(_QWORD *)(v65 + 64);
      *(_QWORD *)&v141[2] = v112;
      LODWORD(v141[0]) = v64 | 0x83A;
      DWORD2(v141[17]) = a18;
      LODWORD(v141[5]) = v61;
      v66 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
      v67 = v66 + endpointHandleTable;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v66 + endpointHandleTable + 64), &LockHandle);
      v68 = 0;
      if ( *(int *)(v67 + 72) >= 0 )
      {
        v69 = (_DWORD *)(v67 + 128);
        do
        {
          while ( *v69 )
            ;
          ++v68;
          v69 += 16;
        }
        while ( v68 <= *(_DWORD *)(v67 + 72) );
      }
      if ( !_InterlockedCompareExchange64(
              (volatile signed __int64 *)(a1 + 536),
              *(_QWORD *)(v66 + endpointHandleTable + 424),
              0LL) )
      {
        *(_QWORD *)(v66 + endpointHandleTable + 424) += *(unsigned int *)endpointHandleTable;
        *(_QWORD *)(a1 + 528) = *(_QWORD *)(a1 + 536);
        WfpHashtableInsert(v66 + endpointHandleTable + 384, a1 + 512);
        WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)(v66 + endpointHandleTable + 384));
        WfpAleReferenceEndpoint(a1, 15LL);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v70 = *(_QWORD *)(a1 + 544);
      v71 = *(_QWORD *)(a1 + 536);
      if ( v70 )
      {
        memset(&v140, 0, sizeof(v140));
        v72 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
        v73 = v72 + endpointHandleTable;
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v72 + endpointHandleTable + 64), &v140);
        v74 = 0;
        if ( *(int *)(v73 + 72) >= 0 )
        {
          v75 = (_DWORD *)(v73 + 128);
          do
          {
            while ( *v75 )
              ;
            ++v74;
            v75 += 16;
          }
          while ( v74 <= *(_DWORD *)(v73 + 72) );
        }
        if ( !_InterlockedCompareExchange64(
                (volatile signed __int64 *)(v70 + 536),
                *(_QWORD *)(v72 + endpointHandleTable + 424),
                0LL) )
        {
          *(_QWORD *)(v72 + endpointHandleTable + 424) += *(unsigned int *)endpointHandleTable;
          *(_QWORD *)(v70 + 528) = *(_QWORD *)(v70 + 536);
          WfpHashtableInsert(v72 + endpointHandleTable + 384, v70 + 512);
          WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)(v72 + endpointHandleTable + 384));
          WfpAleReferenceEndpoint(v70, 15LL);
        }
        KeReleaseInStackQueuedSpinLock(&v140);
        v76 = *(_QWORD *)(v70 + 536);
        v77 = LODWORD(v141[0]) | 0x8000;
        v138 = v76;
        LODWORD(v141[0]) |= 0x8000u;
        *(_QWORD *)&v141[7] = v71;
        if ( !v76 )
        {
LABEL_49:
          if ( DWORD2(v135) )
          {
            v77 |= 0x20000u;
            DWORD2(v141[7]) = DWORD2(v135);
            LODWORD(v141[0]) = v77;
          }
          if ( (_QWORD)v136 )
          {
            v77 |= 0x10000u;
            *(_QWORD *)&v141[8] = v136;
            LODWORD(v141[0]) = v77;
            DWORD2(v141[8]) = DWORD2(v136);
          }
          if ( (_QWORD)v137 )
          {
            v77 |= 0x800000u;
            *(_QWORD *)&v141[9] = v137;
            LODWORD(v141[0]) = v77;
            DWORD2(v141[9]) = DWORD2(v137);
          }
          if ( *(_DWORD *)(a1 + 40) == 6 && (*(_DWORD *)(a1 + 48) & 0x10) == 0 )
            *((_QWORD *)&v141[31] + 1) = *(_QWORD *)(a1 + 352);
          if ( *(_QWORD *)(a1 + 696) )
          {
            *((_QWORD *)&v141[16] + 1) = *(_QWORD *)(a1 + 696);
            LODWORD(v141[0]) = v77 | 0x80000000;
          }
          v78 = *(_QWORD *)(a1 + 488);
          v79 = v131;
          v80 = v132;
          v81 = 0LL;
          *((_QWORD *)&v141[35] + 1) = *(_QWORD *)(v78 + 112);
          *((_QWORD *)&v141[36] + 1) = *(_QWORD *)(a1 + 704);
          LOBYTE(v141[37]) = *(_BYTE *)(v78 + 128);
          *(_OWORD *)((char *)&v141[37] + 8) = *(_OWORD *)(v78 + 136);
          *((_QWORD *)&v141[38] + 1) = *(_QWORD *)(v78 + 152);
          v141[40] = *(_OWORD *)(v78 + 168);
          v82 = KfdClassify(v109[0], v109, v141, v132, 0LL, v131);
          if ( v82 )
          {
            v100 = v82;
            v101 = "KfdClassify";
          }
          else
          {
            v83 = *((_QWORD *)&v141[6] + 1);
            if ( *((_QWORD *)&v141[6] + 1) && *(_BYTE *)(*((_QWORD *)&v141[6] + 1) + 81LL) )
            {
              if ( !*(_DWORD *)(*((_QWORD *)&v141[6] + 1) + 8LL) )
                v83 = *(_QWORD *)(*((_QWORD *)&v141[6] + 1) + 336LL);
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v83 + 84), 0xFFFFFFFF) == 1 )
              {
                v102 = *(void (__fastcall **)(__int64, _QWORD))(v83 + 24);
                *(_BYTE *)(v83 + 81) = 0;
                v102(v83, 0LL);
              }
              v100 = 259LL;
            }
            else
            {
              if ( *(_DWORD *)v79 != 4097 )
                goto LABEL_63;
              v100 = 3221225506LL;
            }
            v101 = "WfpAleClassify";
          }
          v103 = WfpReportSysErrorAsNtStatus(v83, v101, v100);
          v81 = v103;
          v29 = v103;
          if ( v103 && (_DWORD)v103 != 259 )
          {
            WfpShimIndicateDiscardGeneral(v109[0], (unsigned int)v109, (unsigned int)v141, v80, 0, v79);
LABEL_127:
            WfpReportError(v81, "WfpAleClassify");
            goto LABEL_74;
          }
LABEL_63:
          v84 = 0LL;
          if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000) == 0 )
            v84 = 16LL;
          if ( (unsigned int)KfdIsDiagnoseEventEnabled(0LL, v84) )
          {
            if ( v80 )
              v104 = *(_QWORD *)(v80 + 248) & 0x7FFFFFFFFFFFFFFFLL;
            else
              v104 = *((_QWORD *)&v141[31] + 1);
            IndicateAleSuccessAudit(v109[0], (unsigned int)v109, (unsigned int)v141, *(_QWORD *)(v79 + 16), v104);
          }
          v29 = v81;
          if ( v81 )
            goto LABEL_127;
          if ( a5 == 2 )
          {
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
            {
              v85 = a6;
              v86 = v108;
              if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
                WPP_SF_S_IPV4_d_IPV4_dd(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  19,
                  (unsigned int)&WPP_8a71543c533c394d1943ed8f265e2d2c_Traceguids,
                  *(_QWORD *)(*(_QWORD *)(a1 + 480) + 16LL),
                  **(_QWORD **)(a6 + 16),
                  __ROR2__(v46, 8),
                  v108,
                  __ROR2__(v48, 8),
                  *(_DWORD *)(a1 + 40));
              goto LABEL_71;
            }
          }
          else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                 && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
          {
            v85 = a6;
            v86 = v108;
            if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
              WPP_SF_S_IPV6_d_IPV6_dd(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                20,
                (unsigned int)&WPP_8a71543c533c394d1943ed8f265e2d2c_Traceguids,
                *(_QWORD *)(*(_QWORD *)(a1 + 480) + 16LL),
                **(_QWORD **)(a6 + 16),
                __ROR2__(v46, 8),
                v108,
                __ROR2__(v48, 8),
                *(_DWORD *)(a1 + 40));
            goto LABEL_71;
          }
LABEL_70:
          v85 = a6;
          v86 = v108;
LABEL_71:
          if ( *(_DWORD *)(a1 + 40) != 6 || (*(_DWORD *)(a1 + 48) & 0x10) != 0 )
          {
            *v116 = 0;
          }
          else
          {
            LOBYTE(v105) = v106;
            IsFilterPresent = WfpStreamIsFilterPresent(
                                *(unsigned __int16 *)(a1 + 60),
                                a8,
                                a13,
                                v85,
                                v86,
                                a17,
                                v105,
                                &v112);
            *v116 = IsFilterPresent;
          }
          goto LABEL_74;
        }
        v77 |= 0x4000000u;
        *(_QWORD *)&v141[12] = v76;
      }
      else
      {
        v77 = LODWORD(v141[0]) | 0x8000;
        *(_QWORD *)&v141[7] = *(_QWORD *)(a1 + 536);
      }
      LODWORD(v141[0]) = v77;
      goto LABEL_49;
    }
    v90 = v130;
    v91 = 2LL * a3[5];
    v92 = 2LL * a3[8];
    v93 = *(unsigned __int8 *)(v130 + 4);
    LODWORD(v142[v91]) = 2;
    LOWORD(v142[v91 + 1]) = v93;
    LOWORD(v91) = *(unsigned __int8 *)(v90 + 5);
    LODWORD(v142[v92]) = 2;
    LOWORD(v142[v92 + 1]) = v91;
    if ( v40 == 2 )
    {
      if ( (unsigned __int8)v93 > 0x12u )
        goto LABEL_93;
      v94 = 418049;
      if ( !_bittest(&v94, v93) )
      {
        v48 = a13;
        v46 = a8;
        goto LABEL_14;
      }
    }
    else if ( (unsigned __int8)(v93 + 0x80) > 1u )
    {
LABEL_93:
      v48 = a13;
      v46 = a8;
      goto LABEL_14;
    }
    v95 = *(_DWORD *)v90;
    LODWORD(v141[0]) |= 0x8000000u;
    DWORD2(v141[12]) = v95;
    goto LABEL_93;
  }
LABEL_75:
  if ( *((_QWORD *)&v113 + 1) )
  {
    WfpPoolFree((char *)&v113 + 8);
    *((_QWORD *)&v113 + 1) = 0LL;
    LODWORD(v113) = 0;
  }
  if ( v23 )
    KfdAleReleaseFlowHandleForFlow(a1);
  if ( v29 )
    WfpReportError(v29, "WfpAlepFlowEstablishedNotification");
  return v29;
}
