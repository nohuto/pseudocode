/*
 * XREFs of WfpAlepAuthorizeAccept @ 0x1C0013880
 * Callers:
 *     WfpAleAuthorizeAccept @ 0x1C0010CF0 (WfpAleAuthorizeAccept.c)
 * Callees:
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C00148A0 (AlepFillEdgeInterfaceRelatedFields.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C001C6C0 (WfpShimIndicateDiscardGeneral.c)
 *     WfpReportError @ 0x1C00625B0 (WfpReportError.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C00625E4 (WfpAllocateFromPerProcessorLookasideList.c)
 *     PplpRetrieveListIndex @ 0x1C00631CC (PplpRetrieveListIndex.c)
 *     WfpAleClassify @ 0x1C0063E18 (WfpAleClassify.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     WfpPoolFree @ 0x1C006431C (WfpPoolFree.c)
 *     WfpAleDereferenceEndpoint @ 0x1C0069AF0 (WfpAleDereferenceEndpoint.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C0070FAC (WfpGetProfileIdFromPacketInbound.c)
 *     WfpAleReferenceEndpoint @ 0x1C0087CD8 (WfpAleReferenceEndpoint.c)
 *     WfpRestructureHashtable @ 0x1C008B8F0 (WfpRestructureHashtable.c)
 *     WfpHashtableInsert @ 0x1C008B940 (WfpHashtableInsert.c)
 *     WfpRaiseIrqlToDispatchLevel @ 0x1C00C39B4 (WfpRaiseIrqlToDispatchLevel.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     WfpAleMarshalFqbnValue @ 0x1C00CF522 (WfpAleMarshalFqbnValue.c)
 *     IndicateAleSuccessAudit @ 0x1C01509F4 (IndicateAleSuccessAudit.c)
 *     WfpAleTransferAleIpsecContext @ 0x1C015464C (WfpAleTransferAleIpsecContext.c)
 *     WPP_SF_S_IPV4_d_IPV4_dd @ 0x1C0157D50 (WPP_SF_S_IPV4_d_IPV4_dd.c)
 *     WPP_SF_S_IPV6_d_IPV6_dd @ 0x1C0157E2C (WPP_SF_S_IPV6_d_IPV6_dd.c)
 *     WfpAlepAuthInboundFlowSetOriginalAppInfo @ 0x1C015C5A0 (WfpAlepAuthInboundFlowSetOriginalAppInfo.c)
 *     WfpAlepAuthInboundFlowSwizzleDestinationInformation @ 0x1C015C824 (WfpAlepAuthInboundFlowSwizzleDestinationInformation.c)
 *     WfpAleQueryPeerTokenInformation @ 0x1C01614E0 (WfpAleQueryPeerTokenInformation.c)
 */

__int64 __fastcall WfpAlepAuthorizeAccept(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 *a3,
        __int64 a4,
        _SLIST_ENTRY *a5,
        __int16 a6,
        char a7,
        __int64 a8,
        __int64 a9,
        _SLIST_ENTRY *a10,
        __int16 a11,
        int a12,
        int a13,
        volatile signed __int32 *a14,
        int a15,
        char a16,
        char a17,
        __int64 a18,
        __int64 a19,
        _SLIST_ENTRY *a20,
        char a21,
        char a22,
        char a23,
        __int64 a24,
        _DWORD *a25,
        unsigned int *a26,
        _DWORD *a27)
{
  _QWORD *v27; // rdi
  volatile signed __int32 *v28; // rsi
  __int64 v32; // r12
  int v33; // eax
  _QWORD *v34; // rcx
  _QWORD *v35; // rdx
  __int64 v36; // rcx
  char v37; // di
  KIRQL v38; // r13
  _SLIST_ENTRY *v39; // rdi
  PSLIST_ENTRY v40; // r13
  int v41; // r8d
  __int64 v42; // rcx
  __int64 v43; // rcx
  void *v44; // rcx
  __int64 v45; // rax
  __int64 v46; // rax
  int v47; // r8d
  __int64 v48; // rax
  __int64 v49; // rcx
  __int64 v50; // rdx
  __int64 v51; // rax
  int v52; // eax
  int v53; // ecx
  unsigned int ProfileIdFromPacketInbound; // r12d
  _DWORD **v55; // r15
  unsigned int v56; // ecx
  int v57; // eax
  int v58; // edx
  int v59; // r8d
  int ThreadObjectCompartmentId; // esi
  KIRQL v61; // r15
  _QWORD **v62; // rcx
  _QWORD *v63; // rax
  _QWORD *v64; // rdi
  KIRQL v65; // r15
  int v66; // r13d
  _QWORD *v67; // rax
  _QWORD *v68; // rsi
  bool v69; // cc
  int v70; // esi
  KIRQL v71; // r15
  _QWORD **v72; // rcx
  _QWORD *v73; // rax
  _QWORD *v74; // rdi
  KIRQL v75; // r15
  _QWORD *v76; // rax
  _QWORD *v77; // rsi
  int v78; // r9d
  __int64 v79; // rax
  __int64 v80; // rcx
  int v81; // eax
  __int64 v82; // rcx
  __int64 v83; // rsi
  __int64 v84; // rdi
  int v85; // edx
  _DWORD *v86; // rcx
  ULONG_PTR v87; // r8
  _RTL_DYNAMIC_HASH_TABLE *v88; // rcx
  __int64 v89; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v90; // rdi
  ULONG TableSize; // ecx
  unsigned int NumEntries; // esi
  char v93; // r9
  unsigned __int32 v94; // edx
  __int64 v95; // rsi
  _SLIST_ENTRY *v96; // r12
  __int64 v97; // r15
  __int64 v98; // rdi
  int v99; // edx
  _DWORD *v100; // rcx
  _SLIST_ENTRY *v101; // rax
  PSLIST_ENTRY v102; // rdi
  int v103; // eax
  _SLIST_ENTRY *v104; // rax
  _SLIST_ENTRY *v105; // rax
  __int64 v106; // r15
  __int64 v107; // rcx
  _DWORD *v108; // rsi
  __int64 v109; // r12
  unsigned int v110; // eax
  __int64 v111; // rcx
  __int64 v112; // rdx
  __int64 v113; // rsi
  __int64 v114; // rax
  char v115; // bl
  PSLIST_ENTRY *v116; // rbx
  __int64 v117; // rdx
  __int64 v119; // r8
  const char *v120; // rdx
  __int64 v121; // rax
  __int64 v122; // r13
  __int64 v123; // rax
  __int64 v124; // rdx
  __int64 v125; // rcx
  __int64 v126; // rdx
  __int64 ListIndex; // rbx
  _DWORD *v128; // rcx
  __int64 v129; // rcx
  int v130; // eax
  __int64 *v131; // rcx
  __int64 v132; // rax
  __int64 v133; // rax
  __int64 v134; // rax
  void (__fastcall *v135)(__int64, _QWORD); // rax
  __int64 v136; // rax
  __int64 v137; // r13
  PSLIST_ENTRY v138; // r15
  __int64 v139; // rbx
  __int64 v140; // rdx
  __int64 v141; // rbx
  _DWORD *v142; // rcx
  char v143; // [rsp+60h] [rbp-A0h]
  KIRQL v144; // [rsp+61h] [rbp-9Fh]
  int v145; // [rsp+64h] [rbp-9Ch]
  PSLIST_ENTRY v146; // [rsp+68h] [rbp-98h] BYREF
  PSLIST_ENTRY ListEntry; // [rsp+70h] [rbp-90h] BYREF
  volatile signed __int32 *v148; // [rsp+78h] [rbp-88h]
  unsigned int v149; // [rsp+80h] [rbp-80h]
  int v150; // [rsp+84h] [rbp-7Ch]
  _DWORD *v151; // [rsp+88h] [rbp-78h]
  unsigned __int16 v152; // [rsp+90h] [rbp-70h]
  __int64 v153; // [rsp+98h] [rbp-68h]
  int v154; // [rsp+A0h] [rbp-60h]
  __int64 v155; // [rsp+A8h] [rbp-58h]
  __int128 v156; // [rsp+B0h] [rbp-50h] BYREF
  _DWORD *v157; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int *v158; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v159; // [rsp+D0h] [rbp-30h]
  __int64 v160; // [rsp+D8h] [rbp-28h] BYREF
  _DWORD *v161; // [rsp+E0h] [rbp-20h]
  __int128 v162; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v163; // [rsp+F8h] [rbp-8h]
  _SLIST_ENTRY *v164; // [rsp+100h] [rbp+0h] BYREF
  void *v165; // [rsp+108h] [rbp+8h] BYREF
  __int64 v166; // [rsp+110h] [rbp+10h]
  __int128 v167; // [rsp+118h] [rbp+18h] BYREF
  __int64 v168; // [rsp+128h] [rbp+28h] BYREF
  __int64 v169; // [rsp+130h] [rbp+30h]
  __int64 v170; // [rsp+138h] [rbp+38h] BYREF
  __int64 v171; // [rsp+140h] [rbp+40h]
  __int64 v172; // [rsp+148h] [rbp+48h] BYREF
  __int64 v173; // [rsp+150h] [rbp+50h]
  __int64 v174; // [rsp+158h] [rbp+58h] BYREF
  _DWORD *v175; // [rsp+160h] [rbp+60h]
  __int128 v176; // [rsp+168h] [rbp+68h] BYREF
  __int64 v177; // [rsp+178h] [rbp+78h]
  __int128 v178; // [rsp+180h] [rbp+80h] BYREF
  __int128 v179; // [rsp+190h] [rbp+90h]
  __int128 v180; // [rsp+1A0h] [rbp+A0h]
  _SLIST_ENTRY *v181; // [rsp+1B0h] [rbp+B0h]
  struct _KLOCK_QUEUE_HANDLE v182; // [rsp+1B8h] [rbp+B8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v183; // [rsp+1D0h] [rbp+D0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v184; // [rsp+1E8h] [rbp+E8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v185; // [rsp+200h] [rbp+100h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+218h] [rbp+118h] BYREF
  struct _KLOCK_QUEUE_HANDLE v187; // [rsp+230h] [rbp+130h] BYREF
  _BYTE Source2[80]; // [rsp+250h] [rbp+150h] BYREF
  __int16 v189; // [rsp+350h] [rbp+250h]

  v27 = 0LL;
  v28 = a14;
  v163 = a9;
  v151 = a25;
  v32 = 0LL;
  v158 = a26;
  v157 = a27;
  v177 = 0LL;
  v172 = 0LL;
  LODWORD(v173) = 0;
  v170 = 0LL;
  LODWORD(v171) = 0;
  v160 = 0LL;
  LODWORD(v161) = 0;
  v174 = 0LL;
  LODWORD(v175) = 0;
  v168 = 0LL;
  LODWORD(v169) = 0;
  v143 = 0;
  v144 = 0;
  v181 = 0LL;
  v33 = *(_DWORD *)(a1 + 56);
  v166 = a4;
  v152 = a2;
  v148 = a14;
  v155 = a19;
  v153 = 0LL;
  ListEntry = 0LL;
  v146 = 0LL;
  v164 = 0LL;
  v159 = 0LL;
  v176 = 0LL;
  v162 = 0LL;
  v156 = 0LL;
  v167 = 0LL;
  v178 = 0LL;
  v179 = 0LL;
  v180 = 0LL;
  if ( (v33 & 1) != 0 )
    v159 = *(_QWORD *)(a1 + 456);
  v34 = (_QWORD *)WfpNblInfoGet(a19);
  if ( !v34 || (v35 = MmBadPointer, v34 == MmBadPointer) )
  {
    v35 = MmBadPointer;
    if ( v34 == MmBadPointer )
      v27 = MmBadPointer;
  }
  else
  {
    v27 = (_QWORD *)v34[1];
  }
  if ( a19 && v27 && v27 != v35 )
  {
    memset(Source2, 0, sizeof(Source2));
    v123 = v27[39];
    if ( v123 )
    {
      v27[39] = 0LL;
      v32 = v123;
      _InterlockedDecrement(&gAleASyncCount);
      v153 = v123;
    }
    if ( RtlCompareMemory(v27 + 22, Source2, 0x50uLL) != 80 )
    {
      v124 = v32;
      if ( !v32 )
        v124 = a1;
      WfpAleTransferAleIpsecContext(v27 + 22, v124 + 168);
      _InterlockedDecrement(&gAleASyncCount);
    }
  }
  if ( KeGetCurrentIrql() < 2u )
  {
    v37 = 1;
    v144 = WfpRaiseIrqlToDispatchLevel();
    v143 = 1;
    v38 = v144;
  }
  else
  {
    v37 = 0;
    v38 = 0;
  }
  LODWORD(v36) = HIDWORD(KeGetPcr()[1].LockArray);
  if ( !*((_BYTE *)gPerProcessorContext + 72 * v36 + 32) )
  {
    v39 = (_SLIST_ENTRY *)*((_QWORD *)gPerProcessorContext + 9 * v36 + 3);
    v40 = (PSLIST_ENTRY)*((_QWORD *)gPerProcessorContext + 9 * v36 + 2);
    ListEntry = v39;
    v146 = v40;
    *((_BYTE *)gPerProcessorContext + 72 * v36 + 32) = 1;
    goto LABEL_12;
  }
  if ( !WfpAllocateFromPerProcessorLookasideList(gIncomingValuesLookasideList, &ListEntry) )
  {
    if ( !WfpAllocateFromPerProcessorLookasideList(gMetadataLookasideList, &v146) )
    {
      v39 = ListEntry;
      v40 = v146;
LABEL_12:
      memset(v39, 0, 0x270uLL);
      v42 = *(_QWORD *)(a1 + 480);
      DWORD1(v156) = *a3;
      LOWORD(v156) = a2;
      *((_QWORD *)&v156 + 1) = v39;
      v173 = *(_QWORD *)(v42 + 16);
      LODWORD(v172) = *(unsigned __int16 *)(v42 + 10);
      LODWORD(v39[a3[1]].Next) = 12;
      *((_QWORD *)&v39[a3[1]].Next + 1) = &v172;
      v43 = *(_QWORD *)(a1 + 488);
      v171 = v43 + 184;
      LODWORD(v170) = *(_DWORD *)(v43 + 72);
      LODWORD(v39[a3[2]].Next) = 16;
      *((_QWORD *)&v39[a3[2]].Next + 1) = &v170;
      v44 = *(void **)(*(_QWORD *)(a1 + 488) + 240LL);
      v165 = v44;
      if ( !v44 )
      {
        v44 = &gAleNullSid;
        v165 = &gAleNullSid;
      }
      LODWORD(v39[a3[37]].Next) = 13;
      *((_QWORD *)&v39[a3[37]].Next + 1) = v44;
      v45 = *(_QWORD *)(*(_QWORD *)(a1 + 488) + 120LL);
      if ( v45 )
      {
        v114 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v45 + 8) + 32LL), &v162);
        v113 = v114;
        if ( v114 )
          goto LABEL_172;
        v28 = v148;
      }
      LODWORD(v39[a3[38]].Next) = 12;
      *((_QWORD *)&v39[a3[38]].Next + 1) = &v162;
      if ( (*(_DWORD *)(a1 + 56) & 1) != 0 )
      {
        WfpAlepAuthInboundFlowSwizzleDestinationInformation((_DWORD)a3, v159, v41, (_DWORD)a5, (__int64)v39);
      }
      else
      {
        v39[a3[3]] = *a5;
        LODWORD(v39[a3[5]].Next) = 2;
        *((_WORD *)&v39[a3[5]].Next + 4) = __ROR2__(a6, 8);
      }
      v39[a3[7]] = *a10;
      if ( v32 )
        *(_QWORD *)&v176 = v32;
      else
        *(_QWORD *)&v176 = a1;
      v46 = a3[6];
      BYTE8(v176) = 0;
      v47 = 0;
      LODWORD(v39[v46].Next) = 1;
      *((_BYTE *)&v39[a3[6]].Next + 8) = *(_BYTE *)(a1 + 40);
      LODWORD(v39[a3[16]].Next) = 3;
      if ( v32 )
      {
        v48 = v32 + 168;
        v50 = v32 + 168;
        v49 = a1 + 168;
      }
      else
      {
        v48 = a1 + 168;
        v49 = a1 + 168;
        v50 = 168LL;
      }
      if ( v48 )
      {
        v51 = v49;
        if ( v32 )
          v51 = v50;
        if ( (*(_DWORD *)(v51 + 32) & 1) != 0 )
          v47 = 2;
        if ( v32 )
          v49 = v50;
        if ( (*(_DWORD *)(v49 + 32) & 0x800) != 0 )
          v47 |= 0x10000u;
      }
      v52 = v47 | 1;
      if ( !a16 )
        v52 = v47;
      if ( a21 )
        v52 |= 0x400000u;
      v53 = v52 | 0x800000;
      if ( !a22 )
        v53 = v52;
      if ( a23 )
        v53 |= 0x1000000u;
      ProfileIdFromPacketInbound = 0;
      v55 = (_DWORD **)a8;
      *((_DWORD *)&v39[a3[16]].Next + 2) = v53;
      v189 = __ROR2__(a11, 8);
      LODWORD(v39[a3[8]].Next) = 2;
      *((_WORD *)&v39[a3[8]].Next + 4) = v189;
      LODWORD(v39[a3[4]].Next) = 1;
      *((_BYTE *)&v39[a3[4]].Next + 8) = a7;
      LODWORD(v39[a3[12]].Next) = 4;
      *((_QWORD *)&v39[a3[12]].Next + 1) = a8 + 16;
      LODWORD(v39[a3[13]].Next) = 3;
      *((_DWORD *)&v39[a3[13]].Next + 2) = *(_DWORD *)(*(_QWORD *)(a8 + 48) + 20LL);
      LODWORD(v39[a3[14]].Next) = 3;
      *((_DWORD *)&v39[a3[14]].Next + 2) = *(_DWORD *)(*(_QWORD *)(a8 + 48) + 24LL);
      LODWORD(v39[a3[19]].Next) = 3;
      v56 = 2 * a3[19];
      *((_DWORD *)&v39[a3[19]].Next + 2) = *(_DWORD *)(a8 + 8);
      if ( !v28 )
        goto LABEL_89;
      if ( *(_DWORD *)(*((_QWORD *)v28 + 6) + 20LL) == 131 )
      {
        if ( v155 )
          ProfileIdFromPacketInbound = WfpGetProfileIdFromPacketInbound(v28, v50, v155);
        goto LABEL_89;
      }
      if ( !v155 )
      {
LABEL_217:
        ProfileIdFromPacketInbound = *((_DWORD *)v28 + 14);
        goto LABEL_89;
      }
      v57 = *(_DWORD *)(v155 + 272);
      v56 = 0;
      v149 = 0;
      v58 = 0;
      v154 = 0;
      v59 = 0;
      v145 = v57;
      if ( !v57 )
        goto LABEL_87;
      ThreadObjectCompartmentId = **(_DWORD **)v28;
      if ( !ThreadObjectCompartmentId )
        ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
      v61 = KfRaiseIrql(2u);
      memset(&v182, 0, sizeof(v182));
      _InterlockedIncrement(&dword_1C020FFE0);
      if ( !KeTestSpinLock(&SpinLock) )
      {
        _InterlockedDecrement(&dword_1C020FFE0);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&SpinLock, &v182);
        _InterlockedIncrement(&dword_1C020FFE0);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v182);
      }
      v62 = (_QWORD **)(qword_1C020FFD0 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C020FFCC - 1)));
      v63 = *v62;
      if ( *v62 == v62 )
      {
LABEL_204:
        _InterlockedDecrement(&dword_1C020FFE0);
        KeLowerIrql(v61);
      }
      else
      {
        while ( 1 )
        {
          v64 = v63 - 6;
          if ( *((_DWORD *)v63 - 12) == ThreadObjectCompartmentId )
            break;
          v63 = (_QWORD *)*v63;
          if ( v63 == v62 )
            goto LABEL_204;
        }
        _InterlockedIncrement((volatile signed __int32 *)v64 + 8);
        _InterlockedDecrement(&dword_1C020FFE0);
        KeLowerIrql(v61);
        if ( v64 )
        {
          v65 = KfRaiseIrql(2u);
          memset(&v183, 0, sizeof(v183));
          _InterlockedIncrement((volatile signed __int32 *)v64 + 38);
          if ( !KeTestSpinLock(v64 + 18) )
          {
            _InterlockedDecrement((volatile signed __int32 *)v64 + 38);
            KeAcquireInStackQueuedSpinLockAtDpcLevel(v64 + 18, &v183);
            _InterlockedIncrement((volatile signed __int32 *)v64 + 38);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v183);
          }
          v66 = v145;
          v67 = (_QWORD *)v64[20];
          if ( v67 == v64 + 20 )
          {
LABEL_206:
            v68 = 0LL;
          }
          else
          {
            while ( 1 )
            {
              v68 = v67 - 22;
              if ( *((_DWORD *)v67 - 42) == v145 )
                break;
              v67 = (_QWORD *)*v67;
              if ( v67 == v64 + 20 )
                goto LABEL_206;
            }
            _InterlockedIncrement((volatile signed __int32 *)v68 + 38);
          }
          _InterlockedDecrement((volatile signed __int32 *)v64 + 38);
          KeLowerIrql(v65);
          if ( *((int *)v64 + 8) > 0 )
          {
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)v64 + 8, 0xFFFFFFFF) == 1 )
              IoQueueWorkItem((PIO_WORKITEM)v64[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v64);
            if ( !v68 )
            {
LABEL_63:
              v70 = **(_DWORD **)v148;
              if ( !v70 )
                v70 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
              v71 = KfRaiseIrql(2u);
              memset(&v184, 0, sizeof(v184));
              _InterlockedIncrement(dword_1C0209DE0);
              if ( !KeTestSpinLock(&qword_1C0209DD8) )
              {
                _InterlockedDecrement(dword_1C0209DE0);
                KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C0209DD8, &v184);
                _InterlockedIncrement(dword_1C0209DE0);
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&v184);
              }
              v72 = (_QWORD **)(qword_1C0209DD0 + 16LL * (v70 & (unsigned int)(dword_1C0209DCC - 1)));
              v73 = *v72;
              if ( *v72 == v72 )
              {
LABEL_209:
                _InterlockedDecrement(dword_1C0209DE0);
                KeLowerIrql(v71);
              }
              else
              {
                while ( 1 )
                {
                  v74 = v73 - 6;
                  if ( *((_DWORD *)v73 - 12) == v70 )
                    break;
                  v73 = (_QWORD *)*v73;
                  if ( v73 == v72 )
                    goto LABEL_209;
                }
                _InterlockedIncrement((volatile signed __int32 *)v74 + 8);
                _InterlockedDecrement(dword_1C0209DE0);
                KeLowerIrql(v71);
                if ( v74 )
                {
                  v75 = KfRaiseIrql(2u);
                  memset(&v185, 0, sizeof(v185));
                  _InterlockedIncrement((volatile signed __int32 *)v74 + 38);
                  if ( !KeTestSpinLock(v74 + 18) )
                  {
                    _InterlockedDecrement((volatile signed __int32 *)v74 + 38);
                    KeAcquireInStackQueuedSpinLockAtDpcLevel(v74 + 18, &v185);
                    _InterlockedIncrement((volatile signed __int32 *)v74 + 38);
                    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v185);
                  }
                  v76 = (_QWORD *)v74[20];
                  if ( v76 == v74 + 20 )
                  {
LABEL_211:
                    v77 = 0LL;
                  }
                  else
                  {
                    while ( 1 )
                    {
                      v77 = v76 - 22;
                      if ( *((_DWORD *)v76 - 42) == v66 )
                        break;
                      v76 = (_QWORD *)*v76;
                      if ( v76 == v74 + 20 )
                        goto LABEL_211;
                    }
                    _InterlockedIncrement((volatile signed __int32 *)v77 + 38);
                  }
                  _InterlockedDecrement((volatile signed __int32 *)v74 + 38);
                  KeLowerIrql(v75);
                  if ( *((int *)v74 + 8) <= 0 )
                    goto LABEL_212;
                  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v74 + 8, 0xFFFFFFFF) == 1 )
                    IoQueueWorkItem((PIO_WORKITEM)v74[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v74);
                  if ( v77 )
                  {
                    v69 = *((_DWORD *)v77 + 38) <= 0;
                    v59 = 1;
                    v56 = *((_DWORD *)v77 + 14);
                    v150 = 1;
                    v149 = v56;
                    if ( !v69 )
                    {
                      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v77 + 38, 0xFFFFFFFF) == 1 )
                      {
                        IoQueueWorkItem((PIO_WORKITEM)v77[18], IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, v77);
                        v56 = v149;
                        v59 = v150;
                      }
LABEL_84:
                      v58 = v154;
                      if ( v154 )
                      {
                        if ( v59 )
                          goto LABEL_86;
                      }
                      else
                      {
                        if ( !v59 )
                        {
LABEL_86:
                          v39 = ListEntry;
                          v40 = v146;
                          v28 = v148;
                          v55 = (_DWORD **)a8;
                          if ( ProfileIdFromPacketInbound < v56 )
                          {
LABEL_88:
                            if ( !v58 && !v59 )
                              goto LABEL_217;
LABEL_89:
                            v78 = v155;
                            *v158 = ProfileIdFromPacketInbound;
                            AlepFillEdgeInterfaceRelatedFields(
                              v56,
                              (_DWORD)a3,
                              (_DWORD)v28,
                              v78,
                              0LL,
                              0LL,
                              0LL,
                              a15,
                              0,
                              ProfileIdFromPacketInbound,
                              0,
                              (__int64)v39);
                            if ( LODWORD(v39[a3[31]].Next) )
                              *v157 = *((_DWORD *)&v39[a3[31]].Next + 2);
                            v79 = a3[34];
                            v157 = 0LL;
                            v158 = 0LL;
                            LODWORD(v39[v79].Next) = 0;
                            LODWORD(v39[a3[35]].Next) = 4;
                            *((_QWORD *)&v39[a3[35]].Next + 1) = v28 + 20;
                            if ( *(_QWORD *)(a1 + 248) )
                            {
                              WfpAleQueryPeerTokenInformation(a1, &v158, &v157);
                              if ( v157 )
                              {
                                v161 = v157 + 46;
                                LODWORD(v160) = v157[18];
                                LODWORD(v39[a3[9]].Next) = 16;
                                *((_QWORD *)&v39[a3[9]].Next + 1) = &v160;
                              }
                              if ( v158 )
                              {
                                v175 = v158 + 46;
                                v131 = &v174;
                                LODWORD(v174) = v158[18];
                                LODWORD(v39[a3[10]].Next) = 16;
                                v132 = a3[10];
                                goto LABEL_222;
                              }
                            }
                            else if ( a16 && a24 )
                            {
                              v129 = *(_QWORD *)(a24 + 488);
                              v161 = (_DWORD *)(v129 + 184);
                              v130 = *(_DWORD *)(v129 + 72);
                              v131 = &v160;
                              LODWORD(v160) = v130;
                              LODWORD(v39[a3[9]].Next) = 16;
                              v132 = a3[9];
LABEL_222:
                              *((_QWORD *)&v39[v132].Next + 1) = v131;
                            }
                            if ( (*(_DWORD *)(a1 + 48) & 0x2000) != 0 )
                            {
                              LODWORD(v39[a3[17]].Next) = 3;
                              *((_DWORD *)&v39[a3[17]].Next + 2) = *(_DWORD *)(a1 + 508);
                            }
                            LODWORD(v39[a3[18]].Next) = 3;
                            *((_DWORD *)&v39[a3[18]].Next + 2) = *(_DWORD *)(a1 + 296);
                            LODWORD(v39[a3[40]].Next) = 3;
                            *((_DWORD *)&v39[a3[40]].Next + 2) = **v55;
                            memset(v40, 0, 0x290uLL);
                            *((_QWORD *)&v167 + 1) = &v167;
                            *(_QWORD *)&v167 = &v167;
                            v40[39].Next = (_SLIST_ENTRY *)&v167;
                            if ( *(_DWORD *)(a1 + 680) == 1 )
                              HIDWORD(v40->Next) |= 0x80000u;
                            LODWORD(v40->Next) |= 0x80u;
                            *((_QWORD *)&v40->Next + 1) = &v176;
                            LODWORD(v40->Next) |= 0x20u;
                            v40[4].Next = *(_SLIST_ENTRY **)(*(_QWORD *)(a1 + 480) + 32LL);
                            LODWORD(v40->Next) |= 4u;
                            *((_DWORD *)&v40[2].Next + 2) = a12;
                            LODWORD(v40->Next) |= 0x400u;
                            *((_DWORD *)&v40[2].Next + 3) = a13;
                            LODWORD(v40->Next) |= 0x800u;
                            LODWORD(v40[5].Next) = **v55;
                            v80 = *(_QWORD *)(a1 + 480);
                            v169 = *(_QWORD *)(v80 + 16);
                            v81 = *(unsigned __int16 *)(v80 + 10);
                            v82 = v152;
                            LODWORD(v168) = v81;
                            LODWORD(v40->Next) |= 8u;
                            v40[3].Next = (_SLIST_ENTRY *)&v168;
                            LODWORD(v40->Next) |= 0x10u;
                            *((_QWORD *)&v40[3].Next + 1) = *(_QWORD *)(*(_QWORD *)(a1 + 488) + 64LL);
                            LODWORD(v40->Next) |= 0x4000u;
                            *((_QWORD *)&v40[6].Next + 1) = a18;
                            *(_WORD *)(a1 + 416) = v82;
                            KfdGetLayerCacheEpoch(v82, a1 + 408);
                            memset(&LockHandle, 0, sizeof(LockHandle));
                            v83 = 384LL
                                * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
                            v84 = v83 + endpointHandleTable;
                            KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v83 + endpointHandleTable + 64), &LockHandle);
                            v85 = 0;
                            if ( *(int *)(v84 + 72) >= 0 )
                            {
                              v86 = (_DWORD *)(v84 + 128);
                              do
                              {
                                while ( *v86 )
                                  ;
                                ++v85;
                                v86 += 16;
                              }
                              while ( v85 <= *(_DWORD *)(v84 + 72) );
                            }
                            if ( !_InterlockedCompareExchange64(
                                    (volatile signed __int64 *)(a1 + 536),
                                    *(_QWORD *)(v83 + endpointHandleTable + 424),
                                    0LL) )
                            {
                              *(_QWORD *)(v83 + endpointHandleTable + 424) += *(unsigned int *)endpointHandleTable;
                              *(_QWORD *)(a1 + 528) = *(_QWORD *)(a1 + 536);
                              v87 = *(_QWORD *)(a1 + 528);
                              v88 = (_RTL_DYNAMIC_HASH_TABLE *)(v83 + endpointHandleTable + 384);
                              if ( !v87 )
                              {
                                v87 = -1LL;
                                *(_QWORD *)(a1 + 528) = -1LL;
                              }
                              if ( !RtlInsertEntryHashTable(v88, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 512), v87, 0LL) )
                              {
                                v133 = WfpReportSysErrorAsNtStatus(v89, "RtlCreateHashTable", 3221225495LL);
                                if ( v133 )
                                  WfpReportError(v133, "WfpHashtableInsert");
                              }
                              v90 = (_RTL_DYNAMIC_HASH_TABLE *)(v83 + endpointHandleTable + 384);
                              TableSize = v90->TableSize;
                              NumEntries = v90->NumEntries;
                              if ( NumEntries > 3 * TableSize )
                              {
                                while ( RtlExpandHashTable(v90) && NumEntries > 3 * v90->TableSize )
                                  ;
                              }
                              else if ( NumEntries < TableSize )
                              {
                                while ( RtlContractHashTable(v90) && NumEntries < v90->TableSize )
                                  ;
                              }
                              if ( gAleDebugEnabled )
                              {
                                v134 = *(_QWORD *)(a1 + 152);
                                if ( v134 != 0xBADBADFABADBADFAuLL )
                                  _InterlockedIncrement((volatile signed __int32 *)(v134 + 60));
                              }
                              v148 = (volatile signed __int32 *)(a1 + 128);
                              v93 = *(_BYTE *)(a1 + 133);
                              do
                                v94 = *v148;
                              while ( (*v148 & 2) == 0
                                   && ((v94 & 1) != 0 || !v93 && v94 >= 4)
                                   && v94 != _InterlockedCompareExchange(v148, v94 + 4, v94) );
                            }
                            KeReleaseInStackQueuedSpinLock(&LockHandle);
                            v95 = *(_QWORD *)(a1 + 544);
                            v96 = *(_SLIST_ENTRY **)(a1 + 536);
                            if ( v95 )
                            {
                              memset(&v187, 0, sizeof(v187));
                              v97 = 384LL
                                  * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
                              v98 = v97 + endpointHandleTable;
                              KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v97 + endpointHandleTable + 64), &v187);
                              v99 = 0;
                              if ( *(int *)(v98 + 72) >= 0 )
                              {
                                v100 = (_DWORD *)(v98 + 128);
                                do
                                {
                                  while ( *v100 )
                                    ;
                                  ++v99;
                                  v100 += 16;
                                }
                                while ( v99 <= *(_DWORD *)(v98 + 72) );
                              }
                              if ( !_InterlockedCompareExchange64(
                                      (volatile signed __int64 *)(v95 + 536),
                                      *(_QWORD *)(v97 + endpointHandleTable + 424),
                                      0LL) )
                              {
                                *(_QWORD *)(v97 + endpointHandleTable + 424) += *(unsigned int *)endpointHandleTable;
                                *(_QWORD *)(v95 + 528) = *(_QWORD *)(v95 + 536);
                                WfpHashtableInsert(v97 + endpointHandleTable + 384, v95 + 512);
                                WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)(v97 + endpointHandleTable + 384));
                                WfpAleReferenceEndpoint(v95, 15LL);
                              }
                              KeReleaseInStackQueuedSpinLock(&v187);
                              v102 = v146;
                              v181 = *(_SLIST_ENTRY **)(v95 + 536);
                              v101 = v181;
                              LODWORD(v146->Next) |= 0x8000u;
                              v102[7].Next = v96;
                              if ( v101 )
                              {
                                LODWORD(v102->Next) |= 0x4000000u;
                                v102[12].Next = v101;
                              }
                            }
                            else
                            {
                              v102 = v146;
                              LODWORD(v146->Next) |= 0x8000u;
                              v102[7].Next = v96;
                            }
                            v103 = DWORD2(v178);
                            if ( DWORD2(v178) )
                            {
                              LODWORD(v102->Next) |= 0x20000u;
                              *((_DWORD *)&v102[7].Next + 2) = v103;
                            }
                            v104 = (_SLIST_ENTRY *)v179;
                            if ( (_QWORD)v179 )
                            {
                              LODWORD(v102->Next) |= 0x10000u;
                              v102[8].Next = v104;
                              *((_DWORD *)&v102[8].Next + 2) = DWORD2(v179);
                            }
                            v105 = (_SLIST_ENTRY *)v180;
                            if ( (_QWORD)v180 )
                            {
                              LODWORD(v102->Next) |= 0x800000u;
                              v102[9].Next = v105;
                              *((_DWORD *)&v102[9].Next + 2) = DWORD2(v180);
                            }
                            v102[17].Next = a20;
                            if ( !KfdAleAcquireFlowHandleForFlow(a1, 0LL, &v164) )
                            {
                              LODWORD(v102->Next) |= 2u;
                              v102[2].Next = v164;
                              KfdAleReleaseFlowHandleForFlow(a1);
                            }
                            v106 = 0LL;
                            LOBYTE(v102[37].Next) = *(_BYTE *)(*(_QWORD *)(a1 + 488) + 128LL);
                            *(PSLIST_ENTRY)((char *)v102 + 600) = *(PSLIST_ENTRY)(*(_QWORD *)(a1 + 488) + 136LL);
                            v107 = *(_QWORD *)(*(_QWORD *)(a1 + 488) + 152LL);
                            *((_QWORD *)&v102[38].Next + 1) = v107;
                            v102[40] = *(PSLIST_ENTRY)(*(_QWORD *)(a1 + 488) + 168LL);
                            if ( a17 )
                            {
                              v122 = (__int64)v151;
                              *v151 = 4097;
                              v121 = WfpReportSysErrorAsNtStatus(v107, "WfpAleClassify", 3221225506LL);
                              v109 = v155;
LABEL_167:
                              v106 = v121;
                              v113 = v121;
                              if ( v121 && (_DWORD)v121 != 259 )
                              {
                                WfpShimIndicateDiscardGeneral(
                                  (unsigned __int16)v156,
                                  (unsigned int)&v156,
                                  (_DWORD)v102,
                                  v109,
                                  0,
                                  v122);
                                goto LABEL_170;
                              }
                              v108 = v151;
LABEL_135:
                              v112 = 0LL;
                              if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u
                                || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000) == 0 )
                              {
                                v112 = 16LL;
                              }
                              if ( (unsigned int)KfdIsDiagnoseEventEnabled(0LL, v112) )
                              {
                                if ( v109 )
                                  v136 = *(_QWORD *)(v109 + 248) & 0x7FFFFFFFFFFFFFFFLL;
                                else
                                  v136 = *((_QWORD *)&v102[31].Next + 1);
                                IndicateAleSuccessAudit(
                                  (unsigned __int16)v156,
                                  (unsigned int)&v156,
                                  (_DWORD)v102,
                                  *((_QWORD *)v108 + 2),
                                  v136);
                              }
                              v113 = v106;
                              if ( !v106 )
                              {
                                if ( (*(_DWORD *)(a1 + 56) & 1) == 0 )
                                  goto LABEL_140;
                                v137 = (__int64)v151;
                                if ( *v151 == 4097 )
                                  goto LABEL_140;
                                v138 = ListEntry;
                                v114 = WfpAlepAuthInboundFlowSetOriginalAppInfo(
                                         (_DWORD)a3,
                                         (_DWORD)ListEntry,
                                         (_DWORD)v102,
                                         (unsigned int)&v178,
                                         (__int64)&v176,
                                         v159,
                                         (__int64)&v172,
                                         (__int64)&v170,
                                         (__int64)&v162,
                                         (__int64)&v168,
                                         (__int64)&v165);
                                v113 = v114;
                                if ( !v114 )
                                {
                                  v138[a3[3]] = *a5;
                                  LODWORD(v138[a3[5]].Next) = 2;
                                  *((_WORD *)&v138[a3[5]].Next + 4) = __ROR2__(a6, 8);
                                  v114 = WfpAleClassify((unsigned int)&v156, (_DWORD)v102, v109, 0, 0LL, v137);
                                  v113 = v114;
                                  if ( !v114 )
                                  {
LABEL_140:
                                    if ( (*(_DWORD *)(a1 + 200) & 0x2000) != 0 )
                                      _InterlockedAnd((volatile signed __int32 *)(a1 + 200), 0xFFFFEFFF);
                                    if ( *(_WORD *)(a1 + 60) == 2 )
                                    {
                                      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                                        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
                                        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
                                      {
                                        WPP_SF_S_IPV4_d_IPV4_dd(
                                          *((_QWORD *)WPP_GLOBAL_Control + 3),
                                          14,
                                          (unsigned int)&WPP_8a71543c533c394d1943ed8f265e2d2c_Traceguids,
                                          *(_QWORD *)(*(_QWORD *)(a1 + 480) + 16LL),
                                          **(_QWORD **)(v166 + 16),
                                          __ROR2__(a6, 8),
                                          v163,
                                          v189,
                                          *(_DWORD *)(a1 + 40));
                                      }
                                    }
                                    else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                                           && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
                                           && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
                                    {
                                      WPP_SF_S_IPV6_d_IPV6_dd(
                                        *((_QWORD *)WPP_GLOBAL_Control + 3),
                                        15,
                                        (unsigned int)&WPP_8a71543c533c394d1943ed8f265e2d2c_Traceguids,
                                        *(_QWORD *)(*(_QWORD *)(a1 + 480) + 16LL),
                                        **(_QWORD **)(v166 + 16),
                                        __ROR2__(a6, 8),
                                        v163,
                                        v189,
                                        *(_DWORD *)(a1 + 40));
                                    }
                                    v114 = *(unsigned int *)(a1 + 48);
                                    v32 = v153;
                                    v37 = v143;
                                    if ( (v114 & 0x40) == 0 )
                                      _InterlockedOr((volatile signed __int32 *)(a1 + 48), 0x40u);
                                    goto LABEL_147;
                                  }
                                }
                                goto LABEL_171;
                              }
LABEL_170:
                              v114 = WfpReportError(v106, "WfpAleClassify");
LABEL_171:
                              v32 = v153;
LABEL_172:
                              v37 = v143;
LABEL_147:
                              v115 = 1;
                              goto LABEL_148;
                            }
                            v108 = v151;
                            v109 = v155;
                            v110 = KfdClassify((unsigned __int16)v156, &v156, v102, v155, 0LL, v151);
                            if ( v110 )
                            {
                              v119 = v110;
                              v120 = "KfdClassify";
                            }
                            else
                            {
                              v111 = *((_QWORD *)&v40[6].Next + 1);
                              if ( v111 && *(_BYTE *)(v111 + 81) )
                              {
                                if ( !*(_DWORD *)(v111 + 8) )
                                  v111 = *(_QWORD *)(v111 + 336);
                                if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v111 + 84), 0xFFFFFFFF) == 1 )
                                {
                                  v135 = *(void (__fastcall **)(__int64, _QWORD))(v111 + 24);
                                  *(_BYTE *)(v111 + 81) = 0;
                                  v135(v111, 0LL);
                                }
                                v121 = WfpReportSysErrorAsNtStatus(v111, "WfpAleClassify", 259LL);
                                v102 = v146;
                                goto LABEL_166;
                              }
                              if ( *v108 != 4097 )
                                goto LABEL_135;
                              v119 = 3221225506LL;
                              v120 = "WfpAleClassify";
                            }
                            v121 = WfpReportSysErrorAsNtStatus(v111, v120, v119);
LABEL_166:
                            v122 = (__int64)v108;
                            goto LABEL_167;
                          }
LABEL_87:
                          ProfileIdFromPacketInbound = v56;
                          goto LABEL_88;
                        }
                        ProfileIdFromPacketInbound = v56;
                      }
                      v39 = ListEntry;
                      v40 = v146;
                      v28 = v148;
                      v55 = (_DWORD **)a8;
                      goto LABEL_89;
                    }
LABEL_212:
                    KeBugCheck(0x1Cu);
                  }
                }
              }
              v56 = v149;
              v59 = v149;
              goto LABEL_84;
            }
            v69 = *((_DWORD *)v68 + 38) <= 0;
            ProfileIdFromPacketInbound = *((_DWORD *)v68 + 14);
            v154 = 1;
            if ( !v69 )
            {
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)v68 + 38, 0xFFFFFFFF) == 1 )
                IoQueueWorkItem((PIO_WORKITEM)v68[18], IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, v68);
              goto LABEL_63;
            }
          }
          KeBugCheck(0x1Cu);
        }
      }
      v66 = v145;
      goto LABEL_63;
    }
    LODWORD(v126) = HIDWORD(KeGetPcr()[1].LockArray);
    ListIndex = PplpRetrieveListIndex(gIncomingValuesLookasideList, v126);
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
  v146 = 0LL;
  if ( v37 )
  {
    if ( gWfpPerProContext )
    {
      v128 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      if ( (unsigned int)(*v128 - 4) <= 1 )
        *v128 = 0;
    }
    KeLowerIrql(v38);
  }
  v114 = WfpReportSysErrorAsNtStatus(v125, "WfpAlepAuthorizeAccept", 3221225626LL);
  v113 = v114;
  v115 = 0;
LABEL_148:
  if ( *((_QWORD *)&v162 + 1) )
  {
    v114 = WfpPoolFree((char *)&v162 + 8);
    *((_QWORD *)&v162 + 1) = 0LL;
    LODWORD(v162) = 0;
  }
  if ( v32 )
    v114 = WfpAleDereferenceEndpoint(v32, 12LL);
  if ( v115 )
  {
    LODWORD(v114) = HIDWORD(KeGetPcr()[1].LockArray);
    v116 = (PSLIST_ENTRY *)((char *)gPerProcessorContext + 72 * v114);
    KfdReleaseTerminatingFilters(v146[39].Next);
    if ( ListEntry == v116[3] )
    {
      *((_BYTE *)v116 + 32) = 0;
    }
    else
    {
      LODWORD(v117) = HIDWORD(KeGetPcr()[1].LockArray);
      v139 = PplpRetrieveListIndex(gMetadataLookasideList, v117);
      ++*(_DWORD *)(v139 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v139) < *(_WORD *)(v139 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v139, v146);
      }
      else
      {
        ++*(_DWORD *)(v139 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v139 + 56))(v146, v139);
      }
      LODWORD(v140) = HIDWORD(KeGetPcr()[1].LockArray);
      v141 = PplpRetrieveListIndex(gIncomingValuesLookasideList, v140);
      ++*(_DWORD *)(v141 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v141) < *(_WORD *)(v141 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v141, ListEntry);
      }
      else
      {
        ++*(_DWORD *)(v141 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v141 + 56))(ListEntry, v141);
      }
    }
    if ( v37 )
    {
      if ( gWfpPerProContext )
      {
        v142 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( (unsigned int)(*v142 - 4) <= 1 )
          *v142 = 0;
      }
      KeLowerIrql(v144);
    }
  }
  if ( v113 )
    WfpReportError(v113, "WfpAlepAuthorizeAccept");
  return v113;
}
