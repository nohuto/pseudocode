/*
 * XREFs of WfpAlepFlowEstablishedNotification @ 0x1C0027050
 * Callers:
 *     WfpAleAuthorizeConnectComplete @ 0x1C0026658 (WfpAleAuthorizeConnectComplete.c)
 *     WfpAleConnectCompletionNotification @ 0x1C0026DBC (WfpAleConnectCompletionNotification.c)
 *     WfpAleAuthorizeAcceptComplete @ 0x1C00A5AC8 (WfpAleAuthorizeAcceptComplete.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00299FC (WfpPoolFree.c)
 *     WfpAleReferenceEndpoint @ 0x1C004E7A8 (WfpAleReferenceEndpoint.c)
 *     WfpRestructureHashtable @ 0x1C00555DC (WfpRestructureHashtable.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C00598E0 (InitializeEndpointContextFromParentContext.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B8A4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C005F320 (WfpShimIndicateDiscardGeneral.c)
 *     WfpHashtableInsert @ 0x1C00696C4 (WfpHashtableInsert.c)
 *     WfpReportError @ 0x1C00C121C (WfpReportError.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     WfpAleMarshalFqbnValue @ 0x1C00DF01E (WfpAleMarshalFqbnValue.c)
 *     IndicateAleSuccessAudit @ 0x1C0160374 (IndicateAleSuccessAudit.c)
 *     AleGetOriginalAppId @ 0x1C01649B8 (AleGetOriginalAppId.c)
 *     WPP_SF_S_IPV4_d_IPV4_dd @ 0x1C01674E0 (WPP_SF_S_IPV4_d_IPV4_dd.c)
 *     WPP_SF_S_IPV6_d_IPV6_dd @ 0x1C01675BC (WPP_SF_S_IPV6_d_IPV6_dd.c)
 *     WfpAleQueryPeerTokenInformation @ 0x1C01704F8 (WfpAleQueryPeerTokenInformation.c)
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
  char v23; // r13
  bool v28; // zf
  __int64 v29; // rdi
  __int64 v30; // rax
  __int64 v31; // r13
  __int64 OriginalAppId; // rdi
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
  __int64 v46; // rcx
  unsigned __int16 v47; // r12
  __int64 v48; // rcx
  __int64 v49; // rcx
  __int64 v50; // rdx
  __int64 v51; // r8
  __int64 v52; // rax
  __int64 v53; // rdx
  __int64 v54; // rax
  int v55; // edx
  __int64 v56; // r8
  int v57; // eax
  char v58; // r13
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
  __int64 v79; // rsi
  __int64 v80; // r14
  unsigned int v81; // eax
  __int64 v82; // rcx
  __int64 v83; // rdx
  __int64 v84; // rsi
  __int64 v85; // r14
  char IsFilterPresent; // al
  char v88; // al
  __int64 v89; // r9
  __int64 v90; // rax
  __int64 v91; // rcx
  unsigned int v92; // r8d
  int v93; // ecx
  int v94; // eax
  __int64 v95; // rdx
  __int64 v96; // rax
  __int64 v97; // rax
  __int64 v98; // r8
  const char *v99; // rdx
  void (__fastcall *v100)(__int64, _QWORD); // rax
  __int64 v101; // rax
  int v102; // [rsp+30h] [rbp-D0h]
  char v103; // [rsp+50h] [rbp-B0h]
  char v104; // [rsp+51h] [rbp-AFh]
  __int64 v105; // [rsp+60h] [rbp-A0h]
  _WORD v106[2]; // [rsp+68h] [rbp-98h] BYREF
  int v107; // [rsp+6Ch] [rbp-94h]
  _QWORD *v108; // [rsp+70h] [rbp-90h]
  __int64 v109; // [rsp+78h] [rbp-88h] BYREF
  __int128 v110; // [rsp+80h] [rbp-80h] BYREF
  __int64 v111; // [rsp+90h] [rbp-70h] BYREF
  __int64 v112; // [rsp+98h] [rbp-68h] BYREF
  _BYTE *v113; // [rsp+A0h] [rbp-60h]
  _DWORD v114[2]; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v115; // [rsp+B0h] [rbp-50h]
  _DWORD v116[2]; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v117; // [rsp+C0h] [rbp-40h]
  __int64 v118; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v119; // [rsp+D0h] [rbp-30h]
  __int64 v120; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v121; // [rsp+E0h] [rbp-20h]
  __int64 v122; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v123; // [rsp+F0h] [rbp-10h]
  __int64 v124; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v125; // [rsp+100h] [rbp+0h]
  __int64 v126; // [rsp+108h] [rbp+8h]
  __int64 v127; // [rsp+110h] [rbp+10h]
  __int64 v128; // [rsp+118h] [rbp+18h]
  __int64 v129; // [rsp+120h] [rbp+20h]
  __int128 v130; // [rsp+128h] [rbp+28h] BYREF
  __int64 v131; // [rsp+138h] [rbp+38h]
  __int128 v132; // [rsp+140h] [rbp+40h]
  __int128 v133; // [rsp+150h] [rbp+50h]
  __int128 v134; // [rsp+160h] [rbp+60h]
  __int64 v135; // [rsp+170h] [rbp+70h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+178h] [rbp+78h] BYREF
  struct _KLOCK_QUEUE_HANDLE v137; // [rsp+190h] [rbp+90h] BYREF
  _OWORD v138[41]; // [rsp+1B0h] [rbp+B0h] BYREF
  _QWORD v139[48]; // [rsp+440h] [rbp+340h] BYREF

  v22 = a16;
  v23 = 0;
  v105 = a11;
  v127 = a15;
  v129 = a19;
  v113 = a21;
  v128 = a22;
  v28 = (*(_DWORD *)(a1 + 48) & 0x200) == 0;
  v29 = 0LL;
  v109 = 0LL;
  v104 = 0;
  v111 = 0LL;
  v112 = 0LL;
  v132 = 0LL;
  v135 = 0LL;
  v133 = 0LL;
  v134 = 0LL;
  v110 = 0LL;
  if ( !v28 || (v29 = InitializeEndpointContextFromParentContext((PKSPIN_LOCK)a1)) == 0 )
  {
    if ( (*(_DWORD *)(a1 + 40) != 6 || (*(_DWORD *)(a1 + 48) & 0x10) != 0) && !v22 )
      goto LABEL_6;
    v29 = KfdAleAcquireFlowHandleForFlow(a1, v22, &v109);
    if ( v29 )
      goto LABEL_77;
    v104 = 1;
    if ( v22 )
    {
      v103 = *(_BYTE *)(v22 + 51) & 1;
      v30 = v22;
    }
    else
    {
LABEL_6:
      v30 = a1;
      v103 = (*(_DWORD *)(a1 + 48) & 0x1000000) != 0;
    }
    v31 = v30 + 168;
    if ( a20 )
    {
      v58 = v103;
      goto LABEL_72;
    }
    v114[1] = 0;
    OriginalAppId = 0LL;
    v116[1] = 0;
    v106[1] = 0;
    v126 = 0LL;
    v118 = 0LL;
    LODWORD(v119) = 0;
    v120 = 0LL;
    LODWORD(v121) = 0;
    v122 = 0LL;
    LODWORD(v123) = 0;
    v124 = 0LL;
    LODWORD(v125) = 0;
    v130 = 0LL;
    v131 = 0LL;
    memset(v139, 0, sizeof(v139));
    memset(v138, 0, sizeof(v138));
    v33 = *(_QWORD *)(a1 + 480);
    v34 = *(_QWORD *)(a1 + 488);
    v107 = *a3;
    v108 = v139;
    v106[0] = a2;
    v115 = *(_QWORD *)(v33 + 16);
    v114[0] = *(unsigned __int16 *)(v33 + 10);
    v35 = 2LL * a3[1];
    LODWORD(v139[v35]) = 12;
    v139[v35 + 1] = v114;
    v117 = v34 + 208;
    v116[0] = *(_DWORD *)(v34 + 72);
    v36 = 2LL * a3[2];
    LODWORD(v139[v36]) = 16;
    v139[v36 + 1] = v116;
    v37 = *(void **)(v34 + 264);
    if ( !v37 )
      v37 = &gAleNullSid;
    v38 = 2LL * a3[37];
    LODWORD(v139[v38]) = 13;
    v139[v38 + 1] = v37;
    v39 = *(_QWORD *)(v34 + 144);
    if ( v39 )
    {
      v29 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v39 + 8) + 32LL), &v110);
      if ( v29 )
      {
LABEL_76:
        v23 = v104;
        goto LABEL_77;
      }
      OriginalAppId = v126;
    }
    v40 = *(_WORD *)(a1 + 60);
    v41 = 2LL * a3[38];
    LODWORD(v139[v41]) = 12;
    v139[v41 + 1] = &v110;
    v42 = 16LL * a3[7];
    *(_OWORD *)&v139[2 * a3[3]] = *a7;
    v43 = (_OWORD *)((char *)v139 + v42);
    LOBYTE(v42) = a14;
    *v43 = *a12;
    v44 = 2LL * a3[11];
    LODWORD(v139[v44]) = 1;
    LOBYTE(v139[v44 + 1]) = v42;
    v45 = 2LL * a3[6];
    LODWORD(v139[v45]) = 1;
    LOBYTE(v139[v45 + 1]) = a4;
    if ( (a4 != 1 || v40 != 2) && (v40 != 23 || a4 != 58) )
    {
      v46 = 2LL * a3[5];
      v47 = a13;
      LODWORD(v139[v46]) = 2;
      LOWORD(v139[v46 + 1]) = __ROR2__(a8, 8);
      v48 = 2LL * a3[8];
      LODWORD(v139[v48]) = 2;
      LOWORD(v139[v48 + 1]) = __ROR2__(v47, 8);
LABEL_14:
      v49 = 2LL * a3[4];
      v50 = 2LL * a3[13];
      v51 = *(_QWORD *)(a6 + 8);
      LODWORD(v139[v49]) = 1;
      LOBYTE(v139[v49 + 1]) = a9;
      v52 = 2LL * a3[12];
      LODWORD(v139[v52]) = 4;
      v139[v52 + 1] = &a10;
      LODWORD(v139[v50]) = 3;
      LODWORD(v139[v50 + 1]) = *(_DWORD *)(*(_QWORD *)(v51 + 48) + 20LL);
      v53 = 2LL * a3[14];
      LODWORD(v139[v53]) = 3;
      v54 = 2LL * a3[15];
      LODWORD(v139[v53 + 1]) = *(_DWORD *)(*(_QWORD *)(v51 + 48) + 24LL);
      v28 = *(_DWORD *)(a1 + 40) == 6;
      LODWORD(v49) = a17;
      LODWORD(v139[v54]) = 3;
      LODWORD(v139[v54 + 1]) = v49;
      if ( !v28 || (*(_DWORD *)(a1 + 48) & 0x10) != 0 )
      {
        v88 = *(_BYTE *)(v22 + 493);
        if ( v88 == 1 )
        {
          DWORD1(v138[0]) |= 0x40u;
        }
        else if ( v88 == 2 )
        {
          DWORD1(v138[0]) |= 0x80u;
        }
      }
      else
      {
        v22 = a1;
      }
      if ( *(_QWORD *)(v22 + 448) && (*(_DWORD *)(v22 + 52) & 0x10000) != 0 )
        OriginalAppId = AleGetOriginalAppId();
      if ( OriginalAppId )
      {
        v95 = a3[36];
        v119 = *(_QWORD *)(OriginalAppId + 8);
        LODWORD(v118) = *(unsigned __int16 *)(OriginalAppId + 2);
        LODWORD(v139[2 * (unsigned int)v95]) = 12;
        v139[2 * v95 + 1] = &v118;
      }
      else
      {
        LODWORD(v139[2 * a3[36]]) = 0;
      }
      v55 = 0;
      v56 = 2LL * a3[16];
      LODWORD(v139[2 * a3[16]]) = 3;
      if ( v31 )
      {
        v57 = *(_DWORD *)(v31 + 32);
        if ( (v57 & 1) != 0 )
          v55 = 2;
        if ( (v57 & 0x800) != 0 )
          v55 |= 0x10000u;
      }
      v58 = v103;
      v59 = v55 | 1;
      if ( !v103 )
        v59 = v55;
      v60 = v59 | 0x10;
      if ( (*(_DWORD *)(a1 + 48) & 0x10) == 0 )
        v60 = v59;
      if ( OriginalAppId )
        v60 |= 0x200000u;
      v28 = *(_QWORD *)(v22 + 248) == 0LL;
      LODWORD(v139[v56 + 1]) = v60;
      if ( !v28 )
      {
        WfpAleQueryPeerTokenInformation(v22, &v112, &v111);
        if ( v111 )
        {
          v121 = v111 + 208;
          LODWORD(v120) = *(_DWORD *)(v111 + 72);
          v96 = 2LL * a3[9];
          LODWORD(v139[v96]) = 16;
          v139[v96 + 1] = &v120;
        }
        if ( v112 )
        {
          v123 = v112 + 208;
          LODWORD(v122) = *(_DWORD *)(v112 + 72);
          v97 = 2LL * a3[10];
          LODWORD(v139[v97]) = 16;
          v139[v97 + 1] = &v122;
        }
      }
      v61 = *(_DWORD *)(a1 + 612);
      v62 = 2LL * a3[40];
      v28 = *(_DWORD *)(a1 + 680) == 1;
      *(_QWORD *)&v130 = a1;
      BYTE8(v130) = 0;
      LODWORD(v139[v62]) = 3;
      LODWORD(v139[v62 + 1]) = v61;
      *(_QWORD *)&v138[35] = a1;
      if ( v28 )
        DWORD1(v138[0]) |= 0x80000u;
      v63 = *(_QWORD *)(a1 + 480);
      v64 = LODWORD(v138[0]) | 0x80;
      *((_QWORD *)&v138[0] + 1) = &v130;
      LODWORD(v138[0]) |= 0xA0u;
      *(_QWORD *)&v138[4] = *(_QWORD *)(v63 + 32);
      v125 = *(_QWORD *)(v63 + 16);
      LODWORD(v124) = *(unsigned __int16 *)(v63 + 10);
      *(_QWORD *)&v138[3] = &v124;
      LODWORD(v138[0]) = v64 | 0x38;
      v65 = *(_QWORD *)(a1 + 488);
      memset(&LockHandle, 0, sizeof(LockHandle));
      *((_QWORD *)&v138[3] + 1) = *(_QWORD *)(v65 + 64);
      *(_QWORD *)&v138[2] = v109;
      LODWORD(v138[0]) = v64 | 0x83A;
      DWORD2(v138[17]) = a18;
      LODWORD(v138[5]) = v61;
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
        memset(&v137, 0, sizeof(v137));
        v72 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
        v73 = v72 + endpointHandleTable;
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v72 + endpointHandleTable + 64), &v137);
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
        KeReleaseInStackQueuedSpinLock(&v137);
        v76 = *(_QWORD *)(v70 + 536);
        v77 = LODWORD(v138[0]) | 0x8000;
        v135 = v76;
        LODWORD(v138[0]) |= 0x8000u;
        *(_QWORD *)&v138[7] = v71;
        if ( !v76 )
        {
LABEL_50:
          if ( DWORD2(v132) )
          {
            v77 |= 0x20000u;
            DWORD2(v138[7]) = DWORD2(v132);
            LODWORD(v138[0]) = v77;
          }
          if ( (_QWORD)v133 )
          {
            v77 |= 0x10000u;
            *(_QWORD *)&v138[8] = v133;
            LODWORD(v138[0]) = v77;
            DWORD2(v138[8]) = DWORD2(v133);
          }
          if ( (_QWORD)v134 )
          {
            v77 |= 0x800000u;
            *(_QWORD *)&v138[9] = v134;
            LODWORD(v138[0]) = v77;
            DWORD2(v138[9]) = DWORD2(v134);
          }
          if ( *(_DWORD *)(a1 + 40) == 6 && (*(_DWORD *)(a1 + 48) & 0x10) == 0 )
            *((_QWORD *)&v138[31] + 1) = *(_QWORD *)(a1 + 352);
          if ( *(_QWORD *)(a1 + 696) )
          {
            *((_QWORD *)&v138[16] + 1) = *(_QWORD *)(a1 + 696);
            LODWORD(v138[0]) = v77 | 0x80000000;
          }
          v78 = *(_QWORD *)(a1 + 488);
          v79 = v128;
          v80 = v129;
          v29 = 0LL;
          *((_QWORD *)&v138[35] + 1) = *(_QWORD *)(v78 + 136);
          *((_QWORD *)&v138[36] + 1) = *(_QWORD *)(a1 + 704);
          LOBYTE(v138[37]) = *(_BYTE *)(v78 + 152);
          *(_OWORD *)((char *)&v138[37] + 8) = *(_OWORD *)(v78 + 160);
          *((_QWORD *)&v138[38] + 1) = *(_QWORD *)(v78 + 176);
          v138[40] = *(_OWORD *)(v78 + 192);
          v81 = KfdClassify(v106[0], v106, v138, v129, 0LL, v128);
          if ( v81 )
          {
            v98 = v81;
            v99 = "KfdClassify";
          }
          else
          {
            v82 = *((_QWORD *)&v138[6] + 1);
            if ( *((_QWORD *)&v138[6] + 1) && *(_BYTE *)(*((_QWORD *)&v138[6] + 1) + 81LL) )
            {
              if ( !*(_DWORD *)(*((_QWORD *)&v138[6] + 1) + 8LL) )
                v82 = *(_QWORD *)(*((_QWORD *)&v138[6] + 1) + 336LL);
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v82 + 84), 0xFFFFFFFF) == 1 )
              {
                v100 = *(void (__fastcall **)(__int64, _QWORD))(v82 + 24);
                *(_BYTE *)(v82 + 81) = 0;
                v100(v82, 0LL);
              }
              v98 = 259LL;
            }
            else
            {
              if ( *(_DWORD *)v79 != 4097 )
              {
LABEL_64:
                if ( v29 && (_DWORD)v29 != 259 )
                {
                  WfpShimIndicateDiscardGeneral(v106[0], (unsigned int)v106, (unsigned int)v138, v80, 0, v79);
LABEL_129:
                  WfpReportError(v29, "WfpAleClassify");
                  goto LABEL_76;
                }
                v83 = 0LL;
                if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000) == 0 )
                  v83 = 16LL;
                if ( (unsigned int)KfdIsDiagnoseEventEnabled(0LL, v83) )
                {
                  if ( v80 )
                    v101 = *(_QWORD *)(v80 + 248) & 0x7FFFFFFFFFFFFFFFLL;
                  else
                    v101 = *((_QWORD *)&v138[31] + 1);
                  IndicateAleSuccessAudit(v106[0], (unsigned int)v106, (unsigned int)v138, *(_QWORD *)(v79 + 16), v101);
                }
                if ( v29 )
                  goto LABEL_129;
                if ( a5 == 2 )
                {
                  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
                  {
                    v84 = a6;
                    v85 = v105;
                    if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
                      WPP_SF_S_IPV4_d_IPV4_dd(
                        *((_QWORD *)WPP_GLOBAL_Control + 3),
                        19,
                        (unsigned int)&WPP_5318584f7dab38a761c4ceb9c2b6dfa7_Traceguids,
                        *(_QWORD *)(*(_QWORD *)(a1 + 480) + 16LL),
                        **(_QWORD **)(a6 + 16),
                        __ROR2__(a8, 8),
                        v105,
                        __ROR2__(v47, 8),
                        *(_DWORD *)(a1 + 40));
                    goto LABEL_73;
                  }
                }
                else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                       && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
                {
                  v84 = a6;
                  v85 = v105;
                  if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
                    WPP_SF_S_IPV6_d_IPV6_dd(
                      *((_QWORD *)WPP_GLOBAL_Control + 3),
                      20,
                      (unsigned int)&WPP_5318584f7dab38a761c4ceb9c2b6dfa7_Traceguids,
                      *(_QWORD *)(*(_QWORD *)(a1 + 480) + 16LL),
                      **(_QWORD **)(a6 + 16),
                      __ROR2__(a8, 8),
                      v105,
                      __ROR2__(v47, 8),
                      *(_DWORD *)(a1 + 40));
                  goto LABEL_73;
                }
LABEL_72:
                v84 = a6;
                v85 = v105;
LABEL_73:
                if ( *(_DWORD *)(a1 + 40) != 6 || (*(_DWORD *)(a1 + 48) & 0x10) != 0 )
                {
                  *v113 = 0;
                }
                else
                {
                  LOBYTE(v102) = v58;
                  IsFilterPresent = WfpStreamIsFilterPresent(
                                      *(unsigned __int16 *)(a1 + 60),
                                      a8,
                                      a13,
                                      v84,
                                      v85,
                                      a17,
                                      v102,
                                      &v109);
                  *v113 = IsFilterPresent;
                }
                goto LABEL_76;
              }
              v98 = 3221225506LL;
            }
            v99 = "WfpAleClassify";
          }
          v29 = WfpReportSysErrorAsNtStatus(v82, v99, v98);
          goto LABEL_64;
        }
        v77 |= 0x4000000u;
        *(_QWORD *)&v138[12] = v76;
      }
      else
      {
        v77 = LODWORD(v138[0]) | 0x8000;
        *(_QWORD *)&v138[7] = *(_QWORD *)(a1 + 536);
      }
      LODWORD(v138[0]) = v77;
      goto LABEL_50;
    }
    v89 = v127;
    v90 = 2LL * a3[5];
    v91 = 2LL * a3[8];
    v92 = *(unsigned __int8 *)(v127 + 4);
    LODWORD(v139[v90]) = 2;
    LOWORD(v139[v90 + 1]) = v92;
    LOWORD(v90) = *(unsigned __int8 *)(v89 + 5);
    LODWORD(v139[v91]) = 2;
    LOWORD(v139[v91 + 1]) = v90;
    if ( v40 == 2 )
    {
      if ( (unsigned __int8)v92 > 0x12u )
        goto LABEL_95;
      v93 = 418049;
      if ( !_bittest(&v93, v92) )
      {
        v47 = a13;
        goto LABEL_14;
      }
    }
    else if ( (unsigned __int8)(v92 + 0x80) > 1u )
    {
LABEL_95:
      v47 = a13;
      goto LABEL_14;
    }
    v94 = *(_DWORD *)v89;
    LODWORD(v138[0]) |= 0x8000000u;
    DWORD2(v138[12]) = v94;
    goto LABEL_95;
  }
LABEL_77:
  if ( *((_QWORD *)&v110 + 1) )
  {
    WfpPoolFree((char *)&v110 + 8);
    *((_QWORD *)&v110 + 1) = 0LL;
    LODWORD(v110) = 0;
  }
  if ( v23 )
    KfdAleReleaseFlowHandleForFlow(a1);
  if ( v29 )
    WfpReportError(v29, "WfpAlepFlowEstablishedNotification");
  return v29;
}
