/*
 * XREFs of WfpAlepReauthorizeInboundConnection @ 0x1C0014F50
 * Callers:
 *     WfpAleReauthorizeInboundConnection @ 0x1C000EE8C (WfpAleReauthorizeInboundConnection.c)
 * Callees:
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C00148A0 (AlepFillEdgeInterfaceRelatedFields.c)
 *     ShimIndicateDiscard @ 0x1C001C168 (ShimIndicateDiscard.c)
 *     DetermineDiscardLayerId @ 0x1C001C77C (DetermineDiscardLayerId.c)
 *     WfpReportError @ 0x1C00625B0 (WfpReportError.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C00625E4 (WfpAllocateFromPerProcessorLookasideList.c)
 *     PplpRetrieveListIndex @ 0x1C00631CC (PplpRetrieveListIndex.c)
 *     WfpAleClassify @ 0x1C0063E18 (WfpAleClassify.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     WfpPoolFree @ 0x1C006431C (WfpPoolFree.c)
 *     WfpAleQueryOrInsertEndpointHandle @ 0x1C00AD5C8 (WfpAleQueryOrInsertEndpointHandle.c)
 *     WfpRaiseIrqlToDispatchLevel @ 0x1C00C39B4 (WfpRaiseIrqlToDispatchLevel.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     WfpAleMarshalFqbnValue @ 0x1C00CF522 (WfpAleMarshalFqbnValue.c)
 *     IndicateAleSuccessAudit @ 0x1C01509F4 (IndicateAleSuccessAudit.c)
 *     WfpAlepAuthInboundFlowSetOriginalAppInfo @ 0x1C015C5A0 (WfpAlepAuthInboundFlowSetOriginalAppInfo.c)
 *     WfpAlepAuthInboundFlowSwizzleDestinationInformation @ 0x1C015C824 (WfpAlepAuthInboundFlowSwizzleDestinationInformation.c)
 *     WfpAleQueryPeerTokenInformation @ 0x1C01614E0 (WfpAleQueryPeerTokenInformation.c)
 *     WPP_SF_sD @ 0x1C016EB94 (WPP_SF_sD.c)
 */

__int64 __fastcall WfpAlepReauthorizeInboundConnection(
        __int64 a1,
        __int16 a2,
        unsigned __int16 *a3,
        __int16 a4,
        int a5,
        __int64 a6,
        _SLIST_ENTRY *a7,
        __int16 a8,
        char a9,
        _DWORD **a10,
        _SLIST_ENTRY *a11,
        __int16 a12,
        __int64 a13,
        char a14,
        _SLIST_ENTRY *a15,
        __int64 a16,
        char a17,
        int a18,
        int a19,
        unsigned int *a20,
        int a21,
        unsigned int a22,
        int a23,
        __int64 a24,
        __int64 a25,
        __int64 a26,
        __int64 a27,
        __int64 a28,
        int *a29,
        _DWORD *a30)
{
  char v30; // r14
  KIRQL v31; // si
  __int16 v33; // r13
  __int64 v36; // rax
  bool v37; // zf
  __int64 v38; // rcx
  _SLIST_ENTRY *v39; // r14
  PSLIST_ENTRY v40; // rsi
  int v41; // r8d
  __int64 v42; // rcx
  __int64 v43; // rcx
  void *v44; // rcx
  __int64 v45; // rax
  int v46; // edx
  __int64 v47; // rax
  __int64 v48; // rax
  __int64 v49; // rax
  int v50; // r8d
  int v51; // ecx
  int v52; // ecx
  int v53; // edx
  __int64 v54; // rcx
  __int64 v55; // r13
  unsigned int *v56; // r8
  __int64 v57; // r9
  __int64 v58; // rcx
  int v59; // eax
  __int64 v60; // rdi
  __int64 v61; // rcx
  unsigned int v62; // eax
  __int64 v63; // rcx
  __int64 v64; // rcx
  __int64 v65; // rdx
  __int64 v66; // r13
  char v67; // si
  __int64 v68; // rax
  unsigned __int64 v69; // rdi
  unsigned __int64 v70; // rbx
  unsigned __int64 v71; // rax
  __int64 v72; // rcx
  __int64 Pool2; // rbx
  PSLIST_ENTRY *v74; // rbx
  __int64 v75; // rdx
  unsigned int v77; // eax
  unsigned __int16 v78; // di
  int v79; // eax
  __int64 v80; // rcx
  __int64 inserted; // rax
  _DWORD *v82; // rcx
  __int64 v83; // rcx
  __int64 v84; // rdx
  __int64 ListIndex; // rbx
  _DWORD *v86; // rcx
  int v87; // ecx
  __int64 v88; // rcx
  __int64 v89; // rax
  void (__fastcall *v90)(__int64, _QWORD); // rax
  __int64 v91; // rax
  __int64 v92; // rax
  __int64 v93; // rbx
  __int64 v94; // rdx
  __int64 v95; // rbx
  KIRQL v96; // [rsp+60h] [rbp-A0h]
  unsigned __int16 v97; // [rsp+64h] [rbp-9Ch] BYREF
  PSLIST_ENTRY ListEntry; // [rsp+68h] [rbp-98h] BYREF
  __int64 v99; // [rsp+70h] [rbp-90h]
  PSLIST_ENTRY v100; // [rsp+78h] [rbp-88h] BYREF
  __int128 v101; // [rsp+80h] [rbp-80h] BYREF
  __int64 v102; // [rsp+90h] [rbp-70h] BYREF
  __int64 v103; // [rsp+98h] [rbp-68h]
  __int64 v104; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v105; // [rsp+A8h] [rbp-58h]
  __int128 v106; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v107; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v108; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v109; // [rsp+D0h] [rbp-30h] BYREF
  void *v110; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v111; // [rsp+E0h] [rbp-20h]
  __int128 v112; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v113; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v114; // [rsp+100h] [rbp+0h]
  __int64 v115; // [rsp+108h] [rbp+8h] BYREF
  __int64 v116; // [rsp+110h] [rbp+10h]
  __int64 v117; // [rsp+118h] [rbp+18h] BYREF
  __int64 v118; // [rsp+120h] [rbp+20h]
  __int64 v119; // [rsp+128h] [rbp+28h] BYREF
  __int64 v120; // [rsp+130h] [rbp+30h]
  _QWORD v121[2]; // [rsp+138h] [rbp+38h] BYREF
  __int128 v122; // [rsp+148h] [rbp+48h] BYREF
  __int64 v123; // [rsp+158h] [rbp+58h]
  char v124; // [rsp+1A0h] [rbp+A0h]

  v117 = 0LL;
  v30 = 0;
  LODWORD(v118) = 0;
  v31 = 0;
  v115 = 0LL;
  LODWORD(v116) = 0;
  v104 = 0LL;
  v33 = a4;
  ListEntry = 0LL;
  LODWORD(v105) = 0;
  v119 = 0LL;
  v106 = 0LL;
  LODWORD(v120) = 0;
  v113 = 0LL;
  LODWORD(v114) = 0;
  v108 = 0LL;
  v109 = 0LL;
  v101 = 0LL;
  v100 = 0LL;
  v112 = 0LL;
  v124 = 0;
  v96 = 0;
  v122 = 0LL;
  v123 = 0LL;
  v107 = 0LL;
  if ( dword_1C0211880 )
    v36 = KeQueryInterruptTimePrecise(&v107);
  else
    v36 = MEMORY[0xFFFFF78000000008];
  v37 = *(_DWORD *)(a1 + 40) == 6;
  v111 = v36;
  v103 = 0LL;
  if ( !v37 || (*(_DWORD *)(a1 + 48) & 0x10) != 0 )
    v99 = a16;
  else
    v99 = a1;
  if ( (*(_DWORD *)(a1 + 56) & 1) != 0 )
    v103 = *(_QWORD *)(a1 + 456);
  if ( KeGetCurrentIrql() < 2u )
  {
    v30 = 1;
    v96 = WfpRaiseIrqlToDispatchLevel();
    v124 = 1;
    v31 = v96;
  }
  LODWORD(v38) = HIDWORD(KeGetPcr()[1].LockArray);
  if ( !*((_BYTE *)gPerProcessorContext + 72 * v38 + 32) )
  {
    v39 = (_SLIST_ENTRY *)*((_QWORD *)gPerProcessorContext + 9 * v38 + 3);
    v40 = (PSLIST_ENTRY)*((_QWORD *)gPerProcessorContext + 9 * v38 + 2);
    ListEntry = v39;
    v100 = v40;
    *((_BYTE *)gPerProcessorContext + 72 * v38 + 32) = 1;
    goto LABEL_11;
  }
  if ( !WfpAllocateFromPerProcessorLookasideList(gIncomingValuesLookasideList, &ListEntry) )
  {
    if ( !WfpAllocateFromPerProcessorLookasideList(gMetadataLookasideList, &v100) )
    {
      v39 = ListEntry;
      v40 = v100;
LABEL_11:
      memset(v39, 0, 0x270uLL);
      memset(v40, 0, 0x290uLL);
      *((_QWORD *)&v112 + 1) = &v112;
      *(_QWORD *)&v112 = &v112;
      v40[39].Next = (_SLIST_ENTRY *)&v112;
      v42 = *(_QWORD *)(a1 + 480);
      DWORD1(v101) = *a3;
      LOWORD(v101) = a2;
      *((_QWORD *)&v101 + 1) = v39;
      v118 = *(_QWORD *)(v42 + 16);
      LODWORD(v117) = *(unsigned __int16 *)(v42 + 10);
      LODWORD(v39[a3[1]].Next) = 12;
      *((_QWORD *)&v39[a3[1]].Next + 1) = &v117;
      v43 = *(_QWORD *)(a1 + 488);
      v116 = v43 + 184;
      LODWORD(v115) = *(_DWORD *)(v43 + 72);
      LODWORD(v39[a3[2]].Next) = 16;
      *((_QWORD *)&v39[a3[2]].Next + 1) = &v115;
      v44 = *(void **)(*(_QWORD *)(a1 + 488) + 240LL);
      v110 = v44;
      if ( !v44 )
      {
        v44 = &gAleNullSid;
        v110 = &gAleNullSid;
      }
      LODWORD(v39[a3[37]].Next) = 13;
      *((_QWORD *)&v39[a3[37]].Next + 1) = v44;
      v45 = *(_QWORD *)(*(_QWORD *)(a1 + 488) + 120LL);
      if ( v45 )
      {
        v66 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v45 + 8) + 32LL), &v106);
        if ( v66 )
        {
LABEL_75:
          v30 = v124;
          v67 = 1;
          goto LABEL_76;
        }
        v33 = a4;
      }
      LODWORD(v39[a3[38]].Next) = 12;
      *((_QWORD *)&v39[a3[38]].Next + 1) = &v106;
      if ( (*(_DWORD *)(a1 + 56) & 1) != 0 )
        WfpAlepAuthInboundFlowSwizzleDestinationInformation((_DWORD)a3, v103, v41, (_DWORD)a7, (__int64)v39);
      else
        v39[a3[3]] = *a7;
      v46 = 0;
      v39[a3[7]] = *a11;
      LODWORD(v39[a3[6]].Next) = 1;
      *((_BYTE *)&v39[a3[6]].Next + 8) = a5;
      LODWORD(v39[a3[16]].Next) = 3;
      v47 = a16;
      if ( !a16 )
        v47 = a1;
      if ( v47 != -168 )
      {
        v48 = a16;
        if ( !a16 )
          v48 = a1;
        if ( (*(_DWORD *)(v48 + 200) & 1) != 0 )
          v46 = 2;
        v49 = a16;
        if ( !a16 )
          v49 = a1;
        if ( (*(_DWORD *)(v49 + 200) & 0x800) != 0 )
          v46 |= 0x10000u;
      }
      v50 = *(_DWORD *)(a1 + 48);
      v51 = v46 | 1;
      if ( !a14 )
        v51 = v46;
      v52 = v50 & 0x10 | v51 | 4;
      if ( a16 )
      {
        if ( (*(_DWORD *)(a16 + 48) & 0x4000000) == 0 )
          goto LABEL_31;
      }
      else if ( (v50 & 0x4000000) == 0 )
      {
        goto LABEL_34;
      }
      v52 |= 0x400000u;
      if ( a16 )
      {
LABEL_31:
        if ( (*(_DWORD *)(a16 + 48) & 0x8000000) == 0 )
        {
LABEL_36:
          if ( *(int *)(a16 + 52) >= 0 )
            goto LABEL_37;
LABEL_143:
          v52 |= 0x1000000u;
LABEL_37:
          *((_DWORD *)&v39[a3[16]].Next + 2) = v52;
          if ( v33 == 2 )
          {
            if ( a5 != 1 )
            {
LABEL_39:
              if ( (*(_DWORD *)(a1 + 56) & 1) == 0 )
              {
                LODWORD(v39[a3[5]].Next) = 2;
                *((_WORD *)&v39[a3[5]].Next + 4) = __ROR2__(a8, 8);
              }
              LODWORD(v39[a3[8]].Next) = 2;
              *((_WORD *)&v39[a3[8]].Next + 4) = __ROR2__(a12, 8);
              LODWORD(v39[a3[34]].Next) = 0;
LABEL_42:
              LODWORD(v39[a3[4]].Next) = 1;
              *((_BYTE *)&v39[a3[4]].Next + 8) = a9;
              LODWORD(v39[a3[12]].Next) = 4;
              *((_QWORD *)&v39[a3[12]].Next + 1) = a10 + 2;
              LODWORD(v39[a3[19]].Next) = 3;
              *((_DWORD *)&v39[a3[19]].Next + 2) = *((_DWORD *)a10 + 2);
              LODWORD(v39[a3[13]].Next) = 3;
              *((_DWORD *)&v39[a3[13]].Next + 2) = a10[6][5];
              LODWORD(v39[a3[14]].Next) = 3;
              *((_DWORD *)&v39[a3[14]].Next + 2) = a10[6][6];
              v53 = *(_DWORD *)(v99 + 332);
              *a29 = v53;
              if ( a23 && (v54 = 0LL, a23 == 1) )
              {
                v55 = (__int64)a20;
                v56 = a20;
              }
              else
              {
                v55 = (__int64)a20;
                v54 = (__int64)a20;
                v56 = 0LL;
                if ( a23 )
                  v54 = 0LL;
              }
              AlepFillEdgeInterfaceRelatedFields(v54, a3, v56, a25, v54, a6, a24, a21, a21, v53, a22, (__int64)v39);
              if ( LODWORD(v39[a3[31]].Next) )
                *a30 = *((_DWORD *)&v39[a3[31]].Next + 2);
              if ( v55 )
              {
                LODWORD(v39[a3[35]].Next) = 4;
                *((_QWORD *)&v39[a3[35]].Next + 1) = v55 + 80;
              }
              else
              {
                LODWORD(v39[a3[35]].Next) = 0;
              }
              v57 = v99;
              if ( *(_QWORD *)(v99 + 248) )
              {
                WfpAleQueryPeerTokenInformation(v99, &v109, &v108);
                if ( v108 )
                {
                  v105 = v108 + 184;
                  LODWORD(v104) = *(_DWORD *)(v108 + 72);
                  LODWORD(v39[a3[9]].Next) = 16;
                  *((_QWORD *)&v39[a3[9]].Next + 1) = &v104;
                }
                v57 = v99;
                if ( v109 )
                {
                  v120 = v109 + 184;
                  LODWORD(v119) = *(_DWORD *)(v109 + 72);
                  LODWORD(v39[a3[10]].Next) = 16;
                  *((_QWORD *)&v39[a3[10]].Next + 1) = &v119;
                }
              }
              else if ( a14 && a27 )
              {
                v88 = *(_QWORD *)(a27 + 488);
                v105 = v88 + 184;
                LODWORD(v104) = *(_DWORD *)(v88 + 72);
                LODWORD(v39[a3[9]].Next) = 16;
                *((_QWORD *)&v39[a3[9]].Next + 1) = &v104;
              }
              if ( (*(_DWORD *)(a1 + 48) & 0x2000) != 0 )
              {
                LODWORD(v39[a3[17]].Next) = 3;
                *((_DWORD *)&v39[a3[17]].Next + 2) = *(_DWORD *)(a1 + 508);
              }
              LODWORD(v39[a3[18]].Next) = 3;
              *((_DWORD *)&v39[a3[18]].Next + 2) = *(_DWORD *)(v57 + 296);
              LODWORD(v39[a3[40]].Next) = 3;
              *((_DWORD *)&v39[a3[40]].Next + 2) = **a10;
              if ( *(_DWORD *)(a1 + 680) == 1 )
                HIDWORD(v40->Next) |= 0x80000u;
              LODWORD(v40->Next) |= 0x80u;
              *((_QWORD *)&v40->Next + 1) = &v122;
              LODWORD(v40->Next) |= 0x20u;
              v40[4].Next = *(_SLIST_ENTRY **)(*(_QWORD *)(a1 + 480) + 32LL);
              LODWORD(v40->Next) |= 0x800u;
              LODWORD(v40[5].Next) = **a10;
              LODWORD(v40->Next) |= 4u;
              *((_DWORD *)&v40[2].Next + 2) = a18;
              LODWORD(v40->Next) |= 0x400u;
              *((_DWORD *)&v40[2].Next + 3) = a19;
              v58 = *(_QWORD *)(a1 + 480);
              v114 = *(_QWORD *)(v58 + 16);
              LODWORD(v113) = *(unsigned __int16 *)(v58 + 10);
              LODWORD(v40->Next) |= 8u;
              v40[3].Next = (_SLIST_ENTRY *)&v113;
              LODWORD(v40->Next) |= 0x10u;
              *((_QWORD *)&v40[3].Next + 1) = *(_QWORD *)(*(_QWORD *)(a1 + 488) + 64LL);
              LODWORD(v40->Next) |= 2u;
              v40[2].Next = a15;
              LODWORD(v40->Next) |= 0x40000u;
              *((_DWORD *)&v40[8].Next + 3) = a23;
              if ( a16 )
              {
                v59 = *(_DWORD *)(a16 + 44);
                *(_QWORD *)&v122 = a16;
                *((_DWORD *)&v40[17].Next + 2) = v59;
                if ( !a26 )
                  goto LABEL_65;
              }
              else
              {
                v79 = *(_DWORD *)(a1 + 44);
                *(_QWORD *)&v122 = a1;
                *((_DWORD *)&v40[17].Next + 2) = v79;
                if ( !a26 )
                  goto LABEL_65;
                v80 = *(_QWORD *)(a1 + 544);
                if ( v80 )
                  inserted = WfpAleQueryOrInsertEndpointHandle(v80);
                else
                  inserted = 0LL;
                *(_QWORD *)(a26 + 48) = inserted;
              }
              LODWORD(v40->Next) |= 0x8000u;
              v40[7].Next = *(_SLIST_ENTRY **)a26;
              if ( *(_QWORD *)(a26 + 48) )
              {
                LODWORD(v40->Next) |= 0x4000000u;
                v40[12].Next = *(_SLIST_ENTRY **)(a26 + 48);
              }
              if ( *(_DWORD *)(a26 + 8) )
              {
                LODWORD(v40->Next) |= 0x20000u;
                *((_DWORD *)&v40[7].Next + 2) = *(_DWORD *)(a26 + 8);
              }
              if ( *(_QWORD *)(a26 + 16) )
              {
                LODWORD(v40->Next) |= 0x10000u;
                v40[8].Next = *(_SLIST_ENTRY **)(a26 + 16);
                *((_DWORD *)&v40[8].Next + 2) = *(_DWORD *)(a26 + 24);
              }
              if ( *(_QWORD *)(a26 + 32) )
              {
                LODWORD(v40->Next) |= 0x800000u;
                v40[9].Next = *(_SLIST_ENTRY **)(a26 + 32);
                *((_DWORD *)&v40[9].Next + 2) = *(_DWORD *)(a26 + 40);
              }
LABEL_65:
              if ( *(_DWORD *)(a1 + 40) == 6 && (*(_DWORD *)(a1 + 48) & 0x10) == 0 )
                *((_QWORD *)&v40[31].Next + 1) = *(_QWORD *)(a1 + 352);
              v60 = 0LL;
              LOBYTE(v40[37].Next) = *(_BYTE *)(*(_QWORD *)(a1 + 488) + 128LL);
              *(PSLIST_ENTRY)((char *)v40 + 600) = *(PSLIST_ENTRY)(*(_QWORD *)(a1 + 488) + 136LL);
              v61 = *(_QWORD *)(*(_QWORD *)(a1 + 488) + 152LL);
              *((_QWORD *)&v40[38].Next + 1) = v61;
              v40[40] = *(PSLIST_ENTRY)(*(_QWORD *)(a1 + 488) + 168LL);
              if ( a17 )
              {
                *(_DWORD *)a28 = 4097;
                v89 = WfpReportSysErrorAsNtStatus(v61, "WfpAleClassify", -1073741790LL);
              }
              else
              {
                v62 = KfdClassify((unsigned __int16)v101, &v101, v40, a25, 0LL, a28);
                if ( v62 )
                {
                  v89 = WfpReportSysErrorAsNtStatus(v63, "KfdClassify", v62);
                }
                else
                {
                  v64 = *((_QWORD *)&v40[6].Next + 1);
                  if ( !v64 || !*(_BYTE *)(v64 + 81) )
                  {
                    if ( *(_DWORD *)a28 != 4097 )
                      goto LABEL_70;
                    v60 = -1073741790LL;
                    v99 = -1073741790LL;
                    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
                      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
                    {
                      WPP_SF_sD(
                        *((_QWORD *)WPP_GLOBAL_Control + 3),
                        10,
                        (unsigned int)&WPP_60ff3558fd77341dbc1b4c23ea075221_Traceguids,
                        (unsigned int)"WfpAleClassify",
                        34);
                    }
LABEL_101:
                    if ( (_DWORD)v60 != 259 )
                    {
                      v78 = v101;
                      v121[0] = 2LL;
                      v97 = 0;
                      LODWORD(v102) = 0;
                      v121[1] = *(_QWORD *)(a28 + 16);
                      DetermineDiscardLayerId((unsigned __int16)v101, &v97);
                      ShimIndicateDiscard(
                        v78,
                        v97,
                        (unsigned int)&v101,
                        (_DWORD)v40,
                        a25,
                        (__int64)v121,
                        *(_DWORD *)(a28 + 32),
                        (__int64)&v102,
                        0LL,
                        0LL);
                      v60 = v99;
LABEL_73:
                      v66 = v60;
                      if ( v60 )
                      {
                        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
                          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
                        {
                          WPP_SF_sD(
                            *((_QWORD *)WPP_GLOBAL_Control + 3),
                            15,
                            (unsigned int)&WPP_60ff3558fd77341dbc1b4c23ea075221_Traceguids,
                            (unsigned int)"WfpAleClassify",
                            v60);
                        }
                      }
                      else if ( (*(_DWORD *)(a1 + 56) & 1) != 0 && *(_DWORD *)a28 != 4097 )
                      {
                        v66 = WfpAlepAuthInboundFlowSetOriginalAppInfo(
                                (_DWORD)a3,
                                (_DWORD)v39,
                                (_DWORD)v40,
                                a26,
                                (__int64)&v122,
                                v103,
                                (__int64)&v117,
                                (__int64)&v115,
                                (__int64)&v106,
                                (__int64)&v113,
                                (__int64)&v110);
                        if ( !v66 )
                        {
                          v39[a3[3]] = *a7;
                          LODWORD(v39[a3[5]].Next) = 2;
                          *((_WORD *)&v39[a3[5]].Next + 4) = __ROR2__(a8, 8);
                          v66 = WfpAleClassify((unsigned int)&v101, (_DWORD)v40, a25, 0, 0LL, a28);
                        }
                      }
                      goto LABEL_75;
                    }
LABEL_70:
                    v65 = 0LL;
                    if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u
                      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000) == 0 )
                    {
                      v65 = 16LL;
                    }
                    if ( (unsigned int)KfdIsDiagnoseEventEnabled(0LL, v65) )
                    {
                      if ( a25 )
                        v91 = *(_QWORD *)(a25 + 248) & 0x7FFFFFFFFFFFFFFFLL;
                      else
                        v91 = *((_QWORD *)&v40[31].Next + 1);
                      IndicateAleSuccessAudit(
                        (unsigned __int16)v101,
                        (unsigned int)&v101,
                        (_DWORD)v40,
                        *(_QWORD *)(a28 + 16),
                        v91);
                    }
                    goto LABEL_73;
                  }
                  if ( !*(_DWORD *)(v64 + 8) )
                    v64 = *(_QWORD *)(v64 + 336);
                  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v64 + 84), 0xFFFFFFFF) == 1 )
                  {
                    v90 = *(void (__fastcall **)(__int64, _QWORD))(v64 + 24);
                    *(_BYTE *)(v64 + 81) = 0;
                    v90(v64, 0LL);
                  }
                  v89 = WfpReportSysErrorAsNtStatus(v64, "WfpAleClassify", 259LL);
                  v39 = ListEntry;
                  v40 = v100;
                }
              }
              v60 = v89;
              v99 = v89;
              if ( !v89 )
                goto LABEL_70;
              goto LABEL_101;
            }
          }
          else if ( a5 != 58 || v33 != 23 )
          {
            goto LABEL_39;
          }
          LODWORD(v39[a3[5]].Next) = 2;
          *((_WORD *)&v39[a3[5]].Next + 4) = *(unsigned __int8 *)(a13 + 4);
          LODWORD(v39[a3[8]].Next) = 2;
          *((_WORD *)&v39[a3[8]].Next + 4) = *(unsigned __int8 *)(a13 + 5);
          LODWORD(v39[a3[34]].Next) = 2;
          *((_WORD *)&v39[a3[34]].Next + 4) = *(unsigned __int8 *)(a16 + 570);
          v77 = *(unsigned __int8 *)(a13 + 4);
          if ( v33 == 2 )
          {
            if ( (unsigned __int8)v77 > 0x12u )
              goto LABEL_42;
            v87 = 418049;
            if ( !_bittest(&v87, v77) )
              goto LABEL_42;
          }
          else if ( (unsigned __int8)(v77 + 0x80) > 1u )
          {
            goto LABEL_42;
          }
          LODWORD(v40->Next) |= 0x8000000u;
          *((_DWORD *)&v40[12].Next + 2) = *(_DWORD *)a13;
          goto LABEL_42;
        }
LABEL_35:
        v52 |= 0x800000u;
        if ( a16 )
          goto LABEL_36;
LABEL_116:
        if ( *(int *)(a1 + 52) >= 0 )
          goto LABEL_37;
        goto LABEL_143;
      }
LABEL_34:
      if ( (v50 & 0x8000000) == 0 )
        goto LABEL_116;
      goto LABEL_35;
    }
    LODWORD(v84) = HIDWORD(KeGetPcr()[1].LockArray);
    ListIndex = PplpRetrieveListIndex(gIncomingValuesLookasideList, v84);
    ++*(_DWORD *)(ListIndex + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)ListIndex) < *(_WORD *)(ListIndex + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)ListIndex, ListEntry);
    }
    else
    {
      ++*(_DWORD *)(ListIndex + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(ListIndex + 56))(ListEntry, ListIndex);
    }
  }
  ListEntry = 0LL;
  v100 = 0LL;
  if ( v30 )
  {
    if ( gWfpPerProContext )
    {
      v86 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      if ( (unsigned int)(*v86 - 4) <= 1 )
        *v86 = 0;
    }
    KeLowerIrql(v31);
  }
  v66 = WfpReportSysErrorAsNtStatus(v83, "WfpAlepReauthorizeInboundConnection", 3221225626LL);
  v67 = 0;
LABEL_76:
  HIDWORD(v68) = 0;
  LODWORD(v69) = 0;
  v102 = 0LL;
  if ( dword_1C0211880 && qword_1C02193F0 )
  {
    v70 = v111;
    if ( v111 )
    {
      v71 = KeQueryInterruptTimePrecise(&v102);
      if ( v71 > v70 )
        v69 = (v71 - v70) / 0xA;
    }
    Pool2 = ExAllocatePool2(64LL, 24LL, 1952933985LL);
    if ( Pool2 || (v92 = WfpReportSysErrorAsNtStatus(v72, "ExAllocatePool2", 3221225495LL)) == 0 )
    {
      *(_BYTE *)(Pool2 + 4) = a9;
      *(_DWORD *)Pool2 = 1;
      *(_DWORD *)(Pool2 + 8) = v69;
      v68 = NetioInsertWorkQueue(&unk_1C02193D0, Pool2 + 16);
    }
    else
    {
      v68 = WfpReportError(v92, "WfpPoolAllocNonPaged");
    }
  }
  if ( *((_QWORD *)&v106 + 1) )
  {
    v68 = WfpPoolFree((char *)&v106 + 8);
    *((_QWORD *)&v106 + 1) = 0LL;
    LODWORD(v106) = 0;
  }
  if ( v67 )
  {
    LODWORD(v68) = HIDWORD(KeGetPcr()[1].LockArray);
    v74 = (PSLIST_ENTRY *)((char *)gPerProcessorContext + 72 * v68);
    KfdReleaseTerminatingFilters(v100[39].Next);
    if ( ListEntry == v74[3] )
    {
      *((_BYTE *)v74 + 32) = 0;
    }
    else
    {
      LODWORD(v75) = HIDWORD(KeGetPcr()[1].LockArray);
      v93 = PplpRetrieveListIndex(gMetadataLookasideList, v75);
      ++*(_DWORD *)(v93 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v93) < *(_WORD *)(v93 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v93, v100);
      }
      else
      {
        ++*(_DWORD *)(v93 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v93 + 56))(v100, v93);
      }
      LODWORD(v94) = HIDWORD(KeGetPcr()[1].LockArray);
      v95 = PplpRetrieveListIndex(gIncomingValuesLookasideList, v94);
      ++*(_DWORD *)(v95 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v95) < *(_WORD *)(v95 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v95, ListEntry);
      }
      else
      {
        ++*(_DWORD *)(v95 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v95 + 56))(ListEntry, v95);
      }
    }
    if ( v30 )
    {
      if ( gWfpPerProContext )
      {
        v82 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        if ( (unsigned int)(*v82 - 4) <= 1 )
          *v82 = 0;
      }
      KeLowerIrql(v96);
    }
  }
  if ( v66
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
  {
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      15,
      (unsigned int)&WPP_60ff3558fd77341dbc1b4c23ea075221_Traceguids,
      (unsigned int)"WfpAlepReauthorizeInboundConnection",
      v66);
  }
  return v66;
}
