/*
 * XREFs of WfpAlepFlowEstablishedNotification
 * Callers:
 *     WfpAleAuthorizeAcceptComplete
 *     WfpAleAuthorizeConnectComplete
 *     WfpAleConnectCompletionNotification
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     AleGetOriginalAppId
 *     IndicateAleSuccessAudit
 *     InitializeEndpointContextFromParentContext
 *     memset
 *     WfpAleMarshalFqbnValue
 *     WfpAleQueryPeerTokenInformation
 *     WfpAleReferenceEndpoint
 *     WfpHashtableInsert
 *     WfpPoolFree
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 *     WfpRestructureHashtable
 *     WfpShimIndicateDiscardGeneral
 *     WPP_SF_S_IPV4_d_IPV4_dd
 *     WPP_SF_S_IPV6_d_IPV6_dd
 */

__int64 __fastcall WfpAlepFlowEstablishedNotification(
        __int64 a1,
        unsigned __int16 a2,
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
  __int64 v55; // rcx
  int v56; // edx
  __int64 v57; // r8
  int v58; // eax
  char v59; // r13
  int v60; // ecx
  int v61; // edx
  int v62; // r8d
  __int64 v63; // rax
  __int64 v64; // rcx
  int v65; // edx
  __int64 v66; // rax
  __int64 v67; // rsi
  __int64 v68; // rdi
  int v69; // edx
  _DWORD *v70; // rcx
  __int64 v71; // rsi
  __int64 v72; // r15
  __int64 v73; // r14
  __int64 v74; // rdi
  int v75; // edx
  _DWORD *v76; // rcx
  __int64 v77; // rax
  int v78; // ecx
  __int64 v79; // rcx
  __int64 v80; // rsi
  __int64 v81; // r14
  int v82; // eax
  __int64 v83; // rcx
  __int64 v84; // rdx
  __int64 v85; // rsi
  __int64 v86; // r14
  char IsFilterPresent; // al
  char v89; // al
  __int64 v90; // r9
  __int64 v91; // rax
  __int64 v92; // rcx
  unsigned int v93; // r8d
  int v94; // ecx
  int v95; // eax
  __int64 v96; // rdx
  __int64 v97; // rax
  __int64 v98; // rax
  int v99; // r8d
  const char *v100; // rdx
  void (__fastcall *v101)(__int64, _QWORD); // rax
  __int64 v102; // rax
  __int64 v103; // [rsp+28h] [rbp-D8h]
  __int64 v104; // [rsp+30h] [rbp-D0h]
  char v105; // [rsp+50h] [rbp-B0h]
  char v106; // [rsp+51h] [rbp-AFh]
  __int64 v107; // [rsp+60h] [rbp-A0h]
  unsigned __int16 v108[2]; // [rsp+68h] [rbp-98h] BYREF
  int v109; // [rsp+6Ch] [rbp-94h]
  _QWORD *v110; // [rsp+70h] [rbp-90h]
  __int64 v111; // [rsp+78h] [rbp-88h] BYREF
  __int128 v112; // [rsp+80h] [rbp-80h] BYREF
  __int64 v113; // [rsp+90h] [rbp-70h] BYREF
  __int64 v114; // [rsp+98h] [rbp-68h] BYREF
  _BYTE *v115; // [rsp+A0h] [rbp-60h]
  _DWORD v116[2]; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v117; // [rsp+B0h] [rbp-50h]
  _DWORD v118[2]; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v119; // [rsp+C0h] [rbp-40h]
  __int64 v120; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v121; // [rsp+D0h] [rbp-30h]
  __int64 v122; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v123; // [rsp+E0h] [rbp-20h]
  __int64 v124; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v125; // [rsp+F0h] [rbp-10h]
  __int64 v126; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v127; // [rsp+100h] [rbp+0h]
  __int64 v128; // [rsp+108h] [rbp+8h]
  __int64 v129; // [rsp+110h] [rbp+10h]
  __int64 v130; // [rsp+118h] [rbp+18h]
  __int64 v131; // [rsp+120h] [rbp+20h]
  __int128 v132; // [rsp+128h] [rbp+28h] BYREF
  __int64 v133; // [rsp+138h] [rbp+38h]
  __int128 v134; // [rsp+140h] [rbp+40h]
  __int128 v135; // [rsp+150h] [rbp+50h]
  __int128 v136; // [rsp+160h] [rbp+60h]
  __int64 v137; // [rsp+170h] [rbp+70h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+178h] [rbp+78h] BYREF
  _KLOCK_QUEUE_HANDLE v139; // [rsp+190h] [rbp+90h] BYREF
  _OWORD v140[41]; // [rsp+1B0h] [rbp+B0h] BYREF
  _QWORD v141[48]; // [rsp+440h] [rbp+340h] BYREF

  v22 = a16;
  v23 = 0;
  v107 = a11;
  v129 = a15;
  v131 = a19;
  v115 = a21;
  v130 = a22;
  v28 = (*(_DWORD *)(a1 + 48) & 0x200) == 0;
  v29 = 0LL;
  v111 = 0LL;
  v106 = 0;
  v113 = 0LL;
  v114 = 0LL;
  v134 = 0LL;
  v137 = 0LL;
  v135 = 0LL;
  v136 = 0LL;
  v112 = 0LL;
  if ( !v28 || (v29 = InitializeEndpointContextFromParentContext(a1)) == 0 )
  {
    if ( (*(_DWORD *)(a1 + 40) != 6 || (*(_DWORD *)(a1 + 48) & 0x10) != 0) && !v22 )
    {
      goto LABEL_6;
    }
    v29 = KfdAleAcquireFlowHandleForFlow(a1, v22, (__int64)&v111);
    if ( v29 )
    {
      goto LABEL_77;
    }
    v106 = 1;
    if ( v22 )
    {
      v105 = *(_BYTE *)(v22 + 51) & 1;
      v30 = v22;
    }
    else
    {
LABEL_6:
      v30 = a1;
      v105 = (*(_DWORD *)(a1 + 48) & 0x1000000) != 0;
    }
    v31 = v30 + 168;
    if ( a20 )
    {
      v59 = v105;
      goto LABEL_72;
    }
    v116[1] = 0;
    OriginalAppId = 0LL;
    v118[1] = 0;
    v108[1] = 0;
    v128 = 0LL;
    v120 = 0LL;
    LODWORD(v121) = 0;
    v122 = 0LL;
    LODWORD(v123) = 0;
    v124 = 0LL;
    LODWORD(v125) = 0;
    v126 = 0LL;
    LODWORD(v127) = 0;
    v132 = 0LL;
    v133 = 0LL;
    memset(v141, 0, sizeof(v141));
    memset(v140, 0, sizeof(v140));
    v33 = *(_QWORD *)(a1 + 480);
    v34 = *(_QWORD *)(a1 + 488);
    v109 = *a3;
    v110 = v141;
    v108[0] = a2;
    v117 = *(_QWORD *)(v33 + 16);
    v116[0] = *(unsigned __int16 *)(v33 + 10);
    v35 = 2LL * a3[1];
    LODWORD(v141[v35]) = 12;
    v141[v35 + 1] = v116;
    v119 = v34 + 208;
    v118[0] = *(_DWORD *)(v34 + 72);
    v36 = 2LL * a3[2];
    LODWORD(v141[v36]) = 16;
    v141[v36 + 1] = v118;
    v37 = *(void **)(v34 + 264);
    if ( !v37 )
    {
      v37 = &gAleNullSid;
    }
    v38 = 2LL * a3[37];
    LODWORD(v141[v38]) = 13;
    v141[v38 + 1] = v37;
    v39 = *(_QWORD *)(v34 + 144);
    if ( v39 )
    {
      v29 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v39 + 8) + 32LL), (unsigned int *)&v112);
      if ( v29 )
      {
LABEL_76:
        v23 = v106;
        goto LABEL_77;
      }
      OriginalAppId = v128;
    }
    v40 = *(_WORD *)(a1 + 60);
    v41 = 2LL * a3[38];
    LODWORD(v141[v41]) = 12;
    v141[v41 + 1] = &v112;
    v42 = 16LL * a3[7];
    *(_OWORD *)&v141[2 * a3[3]] = *a7;
    v43 = (_OWORD *)((char *)v141 + v42);
    LOBYTE(v42) = a14;
    *v43 = *a12;
    v44 = 2LL * a3[11];
    LODWORD(v141[v44]) = 1;
    LOBYTE(v141[v44 + 1]) = v42;
    v45 = 2LL * a3[6];
    LODWORD(v141[v45]) = 1;
    LOBYTE(v141[v45 + 1]) = a4;
    if ( (a4 != 1 || v40 != 2) && (v40 != 23 || a4 != 58) )
    {
      v46 = 2LL * a3[5];
      v47 = a13;
      LODWORD(v141[v46]) = 2;
      LOWORD(v141[v46 + 1]) = __ROR2__(a8, 8);
      v48 = 2LL * a3[8];
      LODWORD(v141[v48]) = 2;
      LOWORD(v141[v48 + 1]) = __ROR2__(v47, 8);
LABEL_14:
      v49 = 2LL * a3[4];
      v50 = 2LL * a3[13];
      v51 = *(_QWORD *)(a6 + 8);
      LODWORD(v141[v49]) = 1;
      LOBYTE(v141[v49 + 1]) = a9;
      v52 = 2LL * a3[12];
      LODWORD(v141[v52]) = 4;
      v141[v52 + 1] = &a10;
      LODWORD(v141[v50]) = 3;
      LODWORD(v141[v50 + 1]) = *(_DWORD *)(*(_QWORD *)(v51 + 48) + 20LL);
      v53 = 2LL * a3[14];
      LODWORD(v141[v53]) = 3;
      v54 = 2LL * a3[15];
      LODWORD(v141[v53 + 1]) = *(_DWORD *)(*(_QWORD *)(v51 + 48) + 24LL);
      v28 = *(_DWORD *)(a1 + 40) == 6;
      LODWORD(v49) = a17;
      LODWORD(v141[v54]) = 3;
      LODWORD(v141[v54 + 1]) = v49;
      if ( !v28 || (*(_DWORD *)(a1 + 48) & 0x10) != 0 )
      {
        v89 = *(_BYTE *)(v22 + 493);
        if ( v89 == 1 )
        {
          DWORD1(v140[0]) |= 0x40u;
        }
        else if ( v89 == 2 )
        {
          DWORD1(v140[0]) |= 0x80u;
        }
      }
      else
      {
        v22 = a1;
      }
      v55 = *(_QWORD *)(v22 + 448);
      if ( v55 && (*(_DWORD *)(v22 + 52) & 0x10000) != 0 )
      {
        OriginalAppId = AleGetOriginalAppId(v55);
      }
      if ( OriginalAppId )
      {
        v96 = a3[36];
        v121 = *(_QWORD *)(OriginalAppId + 8);
        LODWORD(v120) = *(unsigned __int16 *)(OriginalAppId + 2);
        LODWORD(v141[2 * (unsigned int)v96]) = 12;
        v141[2 * v96 + 1] = &v120;
      }
      else
      {
        LODWORD(v141[2 * a3[36]]) = 0;
      }
      v56 = 0;
      v57 = 2LL * a3[16];
      LODWORD(v141[2 * a3[16]]) = 3;
      if ( v31 )
      {
        v58 = *(_DWORD *)(v31 + 32);
        if ( (v58 & 1) != 0 )
        {
          v56 = 2;
        }
        if ( (v58 & 0x800) != 0 )
        {
          v56 |= 0x10000u;
        }
      }
      v59 = v105;
      v60 = v56 | 1;
      if ( !v105 )
      {
        v60 = v56;
      }
      v61 = v60 | 0x10;
      if ( (*(_DWORD *)(a1 + 48) & 0x10) == 0 )
      {
        v61 = v60;
      }
      if ( OriginalAppId )
      {
        v61 |= 0x200000u;
      }
      v28 = *(_QWORD *)(v22 + 248) == 0LL;
      LODWORD(v141[v57 + 1]) = v61;
      if ( !v28 )
      {
        WfpAleQueryPeerTokenInformation((KSPIN_LOCK *)v22, &v114, &v113);
        if ( v113 )
        {
          v123 = v113 + 208;
          LODWORD(v122) = *(_DWORD *)(v113 + 72);
          v97 = 2LL * a3[9];
          LODWORD(v141[v97]) = 16;
          v141[v97 + 1] = &v122;
        }
        if ( v114 )
        {
          v125 = v114 + 208;
          LODWORD(v124) = *(_DWORD *)(v114 + 72);
          v98 = 2LL * a3[10];
          LODWORD(v141[v98]) = 16;
          v141[v98 + 1] = &v124;
        }
      }
      v62 = *(_DWORD *)(a1 + 612);
      v63 = 2LL * a3[40];
      v28 = *(_DWORD *)(a1 + 680) == 1;
      *(_QWORD *)&v132 = a1;
      BYTE8(v132) = 0;
      LODWORD(v141[v63]) = 3;
      LODWORD(v141[v63 + 1]) = v62;
      *(_QWORD *)&v140[35] = a1;
      if ( v28 )
      {
        DWORD1(v140[0]) |= 0x80000u;
      }
      v64 = *(_QWORD *)(a1 + 480);
      v65 = LODWORD(v140[0]) | 0x80;
      *((_QWORD *)&v140[0] + 1) = &v132;
      LODWORD(v140[0]) |= 0xA0u;
      *(_QWORD *)&v140[4] = *(_QWORD *)(v64 + 32);
      v127 = *(_QWORD *)(v64 + 16);
      LODWORD(v126) = *(unsigned __int16 *)(v64 + 10);
      *(_QWORD *)&v140[3] = &v126;
      LODWORD(v140[0]) = v65 | 0x38;
      v66 = *(_QWORD *)(a1 + 488);
      memset(&LockHandle, 0, sizeof(LockHandle));
      *((_QWORD *)&v140[3] + 1) = *(_QWORD *)(v66 + 64);
      *(_QWORD *)&v140[2] = v111;
      LODWORD(v140[0]) = v65 | 0x83A;
      DWORD2(v140[17]) = a18;
      LODWORD(v140[5]) = v62;
      v67 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
      v68 = v67 + endpointHandleTable;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v67 + endpointHandleTable + 64), &LockHandle);
      v69 = 0;
      if ( *(int *)(v68 + 72) >= 0 )
      {
        v70 = (_DWORD *)(v68 + 128);
        do
        {
          while ( *v70 )
          {
            ;
          }
          ++v69;
          v70 += 16;
        }
        while ( v69 <= *(_DWORD *)(v68 + 72) );
      }
      if ( !_InterlockedCompareExchange64(
              (volatile signed __int64 *)(a1 + 536),
              *(_QWORD *)(v67 + endpointHandleTable + 424),
              0LL) )
      {
        *(_QWORD *)(v67 + endpointHandleTable + 424) += *(unsigned int *)endpointHandleTable;
        *(_QWORD *)(a1 + 528) = *(_QWORD *)(a1 + 536);
        WfpHashtableInsert(
          (_RTL_DYNAMIC_HASH_TABLE *)(v67 + endpointHandleTable + 384),
          (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(a1 + 512));
        WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)(v67 + endpointHandleTable + 384));
        WfpAleReferenceEndpoint(a1, 15);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v71 = *(_QWORD *)(a1 + 544);
      v72 = *(_QWORD *)(a1 + 536);
      if ( v71 )
      {
        memset(&v139, 0, sizeof(v139));
        v73 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
        v74 = v73 + endpointHandleTable;
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v73 + endpointHandleTable + 64), &v139);
        v75 = 0;
        if ( *(int *)(v74 + 72) >= 0 )
        {
          v76 = (_DWORD *)(v74 + 128);
          do
          {
            while ( *v76 )
            {
              ;
            }
            ++v75;
            v76 += 16;
          }
          while ( v75 <= *(_DWORD *)(v74 + 72) );
        }
        if ( !_InterlockedCompareExchange64(
                (volatile signed __int64 *)(v71 + 536),
                *(_QWORD *)(v73 + endpointHandleTable + 424),
                0LL) )
        {
          *(_QWORD *)(v73 + endpointHandleTable + 424) += *(unsigned int *)endpointHandleTable;
          *(_QWORD *)(v71 + 528) = *(_QWORD *)(v71 + 536);
          WfpHashtableInsert(
            (_RTL_DYNAMIC_HASH_TABLE *)(v73 + endpointHandleTable + 384),
            (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(v71 + 512));
          WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)(v73 + endpointHandleTable + 384));
          WfpAleReferenceEndpoint(v71, 15);
        }
        KeReleaseInStackQueuedSpinLock(&v139);
        v77 = *(_QWORD *)(v71 + 536);
        v78 = LODWORD(v140[0]) | 0x8000;
        v137 = v77;
        LODWORD(v140[0]) |= 0x8000u;
        *(_QWORD *)&v140[7] = v72;
        if ( !v77 )
        {
LABEL_50:
          if ( DWORD2(v134) )
          {
            v78 |= 0x20000u;
            DWORD2(v140[7]) = DWORD2(v134);
            LODWORD(v140[0]) = v78;
          }
          if ( (_QWORD)v135 )
          {
            v78 |= 0x10000u;
            *(_QWORD *)&v140[8] = v135;
            LODWORD(v140[0]) = v78;
            DWORD2(v140[8]) = DWORD2(v135);
          }
          if ( (_QWORD)v136 )
          {
            v78 |= 0x800000u;
            *(_QWORD *)&v140[9] = v136;
            LODWORD(v140[0]) = v78;
            DWORD2(v140[9]) = DWORD2(v136);
          }
          if ( *(_DWORD *)(a1 + 40) == 6 && (*(_DWORD *)(a1 + 48) & 0x10) == 0 )
          {
            *((_QWORD *)&v140[31] + 1) = *(_QWORD *)(a1 + 352);
          }
          if ( *(_QWORD *)(a1 + 696) )
          {
            *((_QWORD *)&v140[16] + 1) = *(_QWORD *)(a1 + 696);
            LODWORD(v140[0]) = v78 | 0x80000000;
          }
          v79 = *(_QWORD *)(a1 + 488);
          v80 = v130;
          v81 = v131;
          v29 = 0LL;
          *((_QWORD *)&v140[35] + 1) = *(_QWORD *)(v79 + 136);
          *((_QWORD *)&v140[36] + 1) = *(_QWORD *)(a1 + 704);
          LOBYTE(v140[37]) = *(_BYTE *)(v79 + 152);
          *(_OWORD *)((char *)&v140[37] + 8) = *(_OWORD *)(v79 + 160);
          *((_QWORD *)&v140[38] + 1) = *(_QWORD *)(v79 + 176);
          v140[40] = *(_OWORD *)(v79 + 192);
          v82 = KfdClassify(v108[0], (__int64)v108, (__int64)v140, v131, 0LL, v130);
          if ( v82 )
          {
            v99 = v82;
            v100 = "KfdClassify";
          }
          else
          {
            v83 = *((_QWORD *)&v140[6] + 1);
            if ( *((_QWORD *)&v140[6] + 1) && *(_BYTE *)(*((_QWORD *)&v140[6] + 1) + 81LL) )
            {
              if ( !*(_DWORD *)(*((_QWORD *)&v140[6] + 1) + 8LL) )
              {
                v83 = *(_QWORD *)(*((_QWORD *)&v140[6] + 1) + 336LL);
              }
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v83 + 84), 0xFFFFFFFF) == 1 )
              {
                v101 = *(void (__fastcall **)(__int64, _QWORD))(v83 + 24);
                *(_BYTE *)(v83 + 81) = 0;
                v101(v83, 0LL);
              }
              v99 = 259;
            }
            else
            {
              if ( *(_DWORD *)v80 != 4097 )
              {
LABEL_64:
                if ( v29 && (_DWORD)v29 != 259 )
                {
                  WfpShimIndicateDiscardGeneral(v108[0], v108, (__int64)v140, v81, 0, v80);
LABEL_129:
                  WfpReportError(v29, "WfpAleClassify");
                  goto LABEL_76;
                }
                v84 = 0LL;
                if ( WPP_GLOBAL_Control->Level < 5u || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0 )
                {
                  v84 = 16LL;
                }
                if ( (unsigned int)KfdIsDiagnoseEventEnabled(0LL, v84) )
                {
                  if ( v81 )
                  {
                    v102 = *(_QWORD *)(v81 + 248) & 0x7FFFFFFFFFFFFFFFLL;
                  }
                  else
                  {
                    v102 = *((_QWORD *)&v140[31] + 1);
                  }
                  IndicateAleSuccessAudit(v108[0], (__int64)v108, (__int64)v140, *(_QWORD *)(v80 + 16), v102);
                }
                if ( v29 )
                {
                  goto LABEL_129;
                }
                if ( a5 == 2 )
                {
                  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                    && WPP_GLOBAL_Control->Level >= 5u )
                  {
                    v85 = a6;
                    v86 = v107;
                    if ( (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
                    {
                      LODWORD(v103) = (unsigned __int16)__ROR2__(a8, 8);
                      WPP_SF_S_IPV4_d_IPV4_dd(
                        WPP_GLOBAL_Control->Logger,
                        0x13u,
                        (__int64)&WPP_5318584f7dab38a761c4ceb9c2b6dfa7_Traceguids,
                        *(const wchar_t **)(*(_QWORD *)(a1 + 480) + 16LL),
                        **(_QWORD **)(a6 + 16),
                        v103,
                        v107,
                        (unsigned __int16)__ROR2__(v47, 8),
                        *(_DWORD *)(a1 + 40));
                    }
                    goto LABEL_73;
                  }
                }
                else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                       && WPP_GLOBAL_Control->Level >= 5u )
                {
                  v85 = a6;
                  v86 = v107;
                  if ( (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
                  {
                    LODWORD(v103) = (unsigned __int16)__ROR2__(a8, 8);
                    WPP_SF_S_IPV6_d_IPV6_dd(
                      WPP_GLOBAL_Control->Logger,
                      0x14u,
                      (__int64)&WPP_5318584f7dab38a761c4ceb9c2b6dfa7_Traceguids,
                      *(const wchar_t **)(*(_QWORD *)(a1 + 480) + 16LL),
                      **(_QWORD **)(a6 + 16),
                      v103,
                      v107,
                      (unsigned __int16)__ROR2__(v47, 8),
                      *(_DWORD *)(a1 + 40));
                  }
                  goto LABEL_73;
                }
LABEL_72:
                v85 = a6;
                v86 = v107;
LABEL_73:
                if ( *(_DWORD *)(a1 + 40) != 6 || (*(_DWORD *)(a1 + 48) & 0x10) != 0 )
                {
                  *v115 = 0;
                }
                else
                {
                  LOBYTE(v104) = v59;
                  LODWORD(v103) = a17;
                  IsFilterPresent = WfpStreamIsFilterPresent(
                                      *(unsigned __int16 *)(a1 + 60),
                                      a8,
                                      a13,
                                      v85,
                                      v86,
                                      v103,
                                      v104,
                                      (__int64)&v111);
                  *v115 = IsFilterPresent;
                }
                goto LABEL_76;
              }
              v99 = -1073741790;
            }
            v100 = "WfpAleClassify";
          }
          v29 = WfpReportSysErrorAsNtStatus(v83, v100, v99);
          goto LABEL_64;
        }
        v78 |= 0x4000000u;
        *(_QWORD *)&v140[12] = v77;
      }
      else
      {
        v78 = LODWORD(v140[0]) | 0x8000;
        *(_QWORD *)&v140[7] = *(_QWORD *)(a1 + 536);
      }
      LODWORD(v140[0]) = v78;
      goto LABEL_50;
    }
    v90 = v129;
    v91 = 2LL * a3[5];
    v92 = 2LL * a3[8];
    v93 = *(unsigned __int8 *)(v129 + 4);
    LODWORD(v141[v91]) = 2;
    LOWORD(v141[v91 + 1]) = v93;
    LOWORD(v91) = *(unsigned __int8 *)(v90 + 5);
    LODWORD(v141[v92]) = 2;
    LOWORD(v141[v92 + 1]) = v91;
    if ( v40 == 2 )
    {
      if ( (unsigned __int8)v93 > 0x12u )
      {
        goto LABEL_95;
      }
      v94 = 418049;
      if ( !_bittest(&v94, v93) )
      {
        v47 = a13;
        goto LABEL_14;
      }
    }
    else if ( (unsigned __int8)(v93 + 0x80) > 1u )
    {
LABEL_95:
      v47 = a13;
      goto LABEL_14;
    }
    v95 = *(_DWORD *)v90;
    LODWORD(v140[0]) |= 0x8000000u;
    DWORD2(v140[12]) = v95;
    goto LABEL_95;
  }
LABEL_77:
  if ( *((_QWORD *)&v112 + 1) )
  {
    WfpPoolFree((void **)&v112 + 1);
    *((_QWORD *)&v112 + 1) = 0LL;
    LODWORD(v112) = 0;
  }
  if ( v23 )
  {
    KfdAleReleaseFlowHandleForFlow(a1);
  }
  if ( v29 )
  {
    WfpReportError(v29, "WfpAlepFlowEstablishedNotification");
  }
  return v29;
}
