/*
 * XREFs of WfpAlepAuthorizeAccept
 * Callers:
 *     WfpAleAuthorizeAccept
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     AlepFillEdgeInterfaceRelatedFields
 *     IndicateAleSuccessAudit
 *     memset
 *     PplpRetrieveListIndex
 *     WfpAleClassify
 *     WfpAleDereferenceEndpoint
 *     WfpAleMarshalFqbnValue
 *     WfpAlepAuthInboundFlowSetOriginalAppInfo
 *     WfpAlepAuthInboundFlowSwizzleDestinationInformation
 *     WfpAleQueryPeerTokenInformation
 *     WfpAleReferenceEndpoint
 *     WfpAleTransferAleIpsecContext
 *     WfpAllocateFromPerProcessorLookasideList
 *     WfpGetProfileIdFromPacketInbound
 *     WfpHashtableInsert
 *     WfpPoolFree
 *     WfpRaiseIrqlToDispatchLevel
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 *     WfpRestructureHashtable
 *     WfpShimIndicateDiscardGeneral
 *     WPP_SF_S_IPV4_d_IPV4_dd
 *     WPP_SF_S_IPV6_d_IPV6_dd
 */

unsigned __int64 __fastcall WfpAlepAuthorizeAccept(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 *a3,
        __int64 a4,
        _DWORD *a5,
        __int16 a6,
        char a7,
        __int64 a8,
        __int64 a9,
        _OWORD *a10,
        __int16 a11,
        int a12,
        int a13,
        volatile signed __int32 *a14,
        int a15,
        char a16,
        char a17,
        __int64 a18,
        __int64 a19,
        __int64 a20,
        char a21,
        char a22,
        char a23,
        __int64 a24,
        __int64 a25,
        unsigned int *a26,
        _DWORD *a27)
{
  volatile signed __int32 *v27; // rsi
  __int64 v31; // r13
  int v32; // eax
  _QWORD *v33; // rcx
  _QWORD *v34; // rdi
  _QWORD *v35; // rdx
  char v36; // r13
  __int64 v37; // rcx
  char v38; // di
  KIRQL v39; // r14
  PVOID v40; // rdi
  _DWORD *v41; // r14
  __int64 v42; // r8
  __int64 v43; // rcx
  __int64 v44; // rcx
  void *v45; // rcx
  __int64 v46; // rax
  __int64 v47; // r9
  __int64 v48; // rax
  int v49; // r8d
  __int64 v50; // rax
  __int64 v51; // rcx
  __int64 v52; // rdx
  __int64 v53; // rax
  int v54; // eax
  int v55; // ecx
  unsigned int v56; // r12d
  _DWORD **v57; // r13
  __int64 v58; // r8
  __int64 v59; // rcx
  int v60; // r13d
  int v61; // eax
  int v62; // edx
  int ThreadObjectCompartmentId; // esi
  KIRQL v64; // r14
  _QWORD **v65; // rcx
  _QWORD *v66; // rax
  _QWORD *v67; // rdi
  KIRQL v68; // r14
  _QWORD *v69; // rax
  _QWORD *v70; // rsi
  bool v71; // cc
  int v72; // esi
  KIRQL v73; // r14
  _QWORD **v74; // rcx
  _QWORD *v75; // rax
  _QWORD *v76; // rdi
  KIRQL v77; // r14
  _QWORD *v78; // rax
  volatile signed __int32 *v79; // rsi
  __int64 v80; // rax
  __int64 v81; // rdx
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
  __int64 v96; // r12
  __int64 v97; // r14
  __int64 v98; // rdi
  int v99; // edx
  _DWORD *v100; // rcx
  __int64 v101; // rax
  char *v102; // rdi
  int v103; // eax
  __int64 v104; // rax
  __int64 v105; // rax
  unsigned __int64 v106; // rsi
  __int64 v107; // r12
  __int64 v108; // rcx
  __int64 v109; // r13
  int v110; // eax
  __int64 v111; // rcx
  __int64 v112; // rdx
  unsigned __int64 v113; // rax
  PVOID *v114; // rbx
  int v116; // r8d
  const char *v117; // rdx
  __int64 v118; // rax
  __int64 v119; // rax
  __int64 v120; // rax
  __int64 v121; // rdx
  __int64 v122; // rcx
  _LOOKASIDE_LIST_EX *ListIndex; // rax
  _DWORD *v124; // rcx
  unsigned int ProfileIdFromPacketInbound; // eax
  __int64 v126; // rcx
  int v127; // eax
  __int64 *v128; // rcx
  __int64 v129; // rax
  __int64 v130; // rax
  void (__fastcall *v131)(__int64, _QWORD); // rax
  __int64 v132; // rax
  _OWORD *v133; // r14
  _LOOKASIDE_LIST_EX *v134; // rax
  _LOOKASIDE_LIST_EX *v135; // rax
  _DWORD *v136; // rcx
  __int64 v137; // [rsp+28h] [rbp-D8h]
  __int64 v138; // [rsp+38h] [rbp-C8h]
  __int64 v139; // [rsp+40h] [rbp-C0h]
  char v140; // [rsp+61h] [rbp-9Fh]
  KIRQL v141; // [rsp+62h] [rbp-9Eh]
  PVOID v142; // [rsp+68h] [rbp-98h] BYREF
  PVOID Entry; // [rsp+70h] [rbp-90h] BYREF
  volatile signed __int32 *v144; // [rsp+78h] [rbp-88h]
  unsigned int v145; // [rsp+80h] [rbp-80h]
  int v146; // [rsp+84h] [rbp-7Ch]
  __int64 v147; // [rsp+88h] [rbp-78h]
  unsigned __int16 v148; // [rsp+90h] [rbp-70h]
  int v149; // [rsp+98h] [rbp-68h]
  __int128 v150; // [rsp+A0h] [rbp-60h] BYREF
  _DWORD *v151; // [rsp+B0h] [rbp-50h] BYREF
  unsigned int *v152; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v153; // [rsp+C0h] [rbp-40h]
  __int64 v154; // [rsp+C8h] [rbp-38h]
  __int64 v155; // [rsp+D0h] [rbp-30h] BYREF
  _DWORD *v156; // [rsp+D8h] [rbp-28h]
  __int128 v157; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v158; // [rsp+F0h] [rbp-10h]
  __int64 v159; // [rsp+F8h] [rbp-8h]
  __int64 v160; // [rsp+100h] [rbp+0h] BYREF
  __int64 v161; // [rsp+108h] [rbp+8h]
  void *v162; // [rsp+110h] [rbp+10h] BYREF
  __int128 v163; // [rsp+118h] [rbp+18h] BYREF
  __int64 v164; // [rsp+128h] [rbp+28h] BYREF
  __int64 v165; // [rsp+130h] [rbp+30h]
  __int64 v166; // [rsp+138h] [rbp+38h] BYREF
  __int64 v167; // [rsp+140h] [rbp+40h]
  __int64 v168; // [rsp+148h] [rbp+48h] BYREF
  __int64 v169; // [rsp+150h] [rbp+50h]
  __int64 v170; // [rsp+158h] [rbp+58h] BYREF
  _DWORD *v171; // [rsp+160h] [rbp+60h]
  __int128 v172; // [rsp+168h] [rbp+68h] BYREF
  __int64 v173; // [rsp+178h] [rbp+78h]
  __int128 v174; // [rsp+180h] [rbp+80h] BYREF
  __int128 v175; // [rsp+190h] [rbp+90h]
  __int128 v176; // [rsp+1A0h] [rbp+A0h]
  __int64 v177; // [rsp+1B0h] [rbp+B0h]
  _KLOCK_QUEUE_HANDLE v178; // [rsp+1B8h] [rbp+B8h] BYREF
  _KLOCK_QUEUE_HANDLE v179; // [rsp+1D0h] [rbp+D0h] BYREF
  _KLOCK_QUEUE_HANDLE v180; // [rsp+1E8h] [rbp+E8h] BYREF
  _KLOCK_QUEUE_HANDLE v181; // [rsp+200h] [rbp+100h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+218h] [rbp+118h] BYREF
  _KLOCK_QUEUE_HANDLE v183; // [rsp+230h] [rbp+130h] BYREF
  _BYTE Source2[80]; // [rsp+250h] [rbp+150h] BYREF
  unsigned __int16 v185; // [rsp+350h] [rbp+250h]

  v27 = a14;
  v159 = a9;
  v161 = a25;
  v31 = 0LL;
  v152 = a26;
  v151 = a27;
  v173 = 0LL;
  v168 = 0LL;
  LODWORD(v169) = 0;
  v166 = 0LL;
  LODWORD(v167) = 0;
  v155 = 0LL;
  LODWORD(v156) = 0;
  v170 = 0LL;
  LODWORD(v171) = 0;
  v164 = 0LL;
  LODWORD(v165) = 0;
  v140 = 0;
  v141 = 0;
  v177 = 0LL;
  v32 = *(_DWORD *)(a1 + 56);
  v158 = a4;
  v148 = a2;
  v144 = a14;
  v147 = a19;
  v154 = 0LL;
  Entry = 0LL;
  v142 = 0LL;
  v160 = 0LL;
  v153 = 0LL;
  v172 = 0LL;
  v157 = 0LL;
  v150 = 0LL;
  v163 = 0LL;
  v174 = 0LL;
  v175 = 0LL;
  v176 = 0LL;
  if ( (v32 & 1) != 0 )
  {
    v153 = *(_QWORD *)(a1 + 456);
  }
  v33 = (_QWORD *)WfpNblInfoGet(a19);
  if ( !v33 || (v35 = MmBadPointer, v33 == MmBadPointer) )
  {
    v34 = MmBadPointer;
    v35 = MmBadPointer;
    if ( v33 != MmBadPointer )
    {
      v34 = 0LL;
    }
  }
  else
  {
    v34 = (_QWORD *)v33[1];
  }
  if ( a19 && v34 && v34 != v35 )
  {
    memset(Source2, 0, sizeof(Source2));
    v120 = v34[40];
    if ( v120 )
    {
      v34[40] = 0LL;
      v31 = v120;
      _InterlockedDecrement(&gAleASyncCount);
      v154 = v120;
    }
    if ( RtlCompareMemory(v34 + 23, Source2, 0x50uLL) != 80 )
    {
      v121 = v31;
      if ( !v31 )
      {
        v121 = a1;
      }
      WfpAleTransferAleIpsecContext((__int64)(v34 + 23), v121 + 168);
      _InterlockedDecrement(&gAleASyncCount);
    }
  }
  v36 = 1;
  if ( KeGetCurrentIrql() < 2u )
  {
    v39 = WfpRaiseIrqlToDispatchLevel();
    v141 = v39;
    v38 = 1;
    v140 = 1;
  }
  else
  {
    v38 = 0;
    v39 = 0;
  }
  LODWORD(v37) = HIDWORD(KeGetPcr()[1].LockArray);
  if ( !*((_BYTE *)gPerProcessorContext + 72 * v37 + 32) )
  {
    v40 = (PVOID)*((_QWORD *)gPerProcessorContext + 9 * v37 + 3);
    v41 = (_DWORD *)*((_QWORD *)gPerProcessorContext + 9 * v37 + 2);
    Entry = v40;
    v142 = v41;
    *((_BYTE *)gPerProcessorContext + 72 * v37 + 32) = 1;
    goto LABEL_12;
  }
  if ( WfpAllocateFromPerProcessorLookasideList((__int64)gIncomingValuesLookasideList, &Entry) )
  {
LABEL_188:
    v36 = 0;
    Entry = 0LL;
    v142 = 0LL;
    if ( v38 )
    {
      if ( gWfpPerProContext )
      {
        v124 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        if ( *v124 == 4 || *v124 == 5 )
        {
          *v124 = 0;
        }
      }
      KeLowerIrql(v39);
    }
    v113 = WfpReportSysErrorAsNtStatus(v122, "WfpAlepAuthorizeAccept", -1073741670);
    v106 = v113;
    goto LABEL_149;
  }
  if ( WfpAllocateFromPerProcessorLookasideList((__int64)gMetadataLookasideList, &v142) )
  {
    ListIndex = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                        (__int64)gIncomingValuesLookasideList,
                                        HIDWORD(KeGetPcr()[1].LockArray));
    ExFreeToLookasideListEx(ListIndex, Entry);
    goto LABEL_188;
  }
  v40 = Entry;
  v41 = v142;
LABEL_12:
  memset(v40, 0, 0x270uLL);
  v43 = *(_QWORD *)(a1 + 480);
  DWORD1(v150) = *a3;
  LOWORD(v150) = a2;
  *((_QWORD *)&v150 + 1) = v40;
  v169 = *(_QWORD *)(v43 + 16);
  LODWORD(v168) = *(unsigned __int16 *)(v43 + 10);
  *((_DWORD *)v40 + 4 * a3[1]) = 12;
  *((_QWORD *)v40 + 2 * a3[1] + 1) = &v168;
  v44 = *(_QWORD *)(a1 + 488);
  v167 = v44 + 208;
  LODWORD(v166) = *(_DWORD *)(v44 + 72);
  *((_DWORD *)v40 + 4 * a3[2]) = 16;
  *((_QWORD *)v40 + 2 * a3[2] + 1) = &v166;
  v45 = *(void **)(*(_QWORD *)(a1 + 488) + 264LL);
  v162 = v45;
  if ( !v45 )
  {
    v45 = &gAleNullSid;
    v162 = &gAleNullSid;
  }
  *((_DWORD *)v40 + 4 * a3[37]) = 13;
  *((_QWORD *)v40 + 2 * a3[37] + 1) = v45;
  v46 = *(_QWORD *)(*(_QWORD *)(a1 + 488) + 144LL);
  if ( v46 )
  {
    v113 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v46 + 8) + 32LL), (unsigned int *)&v157);
    v106 = v113;
    if ( v113 )
    {
      goto LABEL_171;
    }
    v27 = v144;
  }
  *((_DWORD *)v40 + 4 * a3[38]) = 12;
  *((_QWORD *)v40 + 2 * a3[38] + 1) = &v157;
  if ( (*(_DWORD *)(a1 + 56) & 1) != 0 )
  {
    WfpAlepAuthInboundFlowSwizzleDestinationInformation((__int64)a3, v153, v42, a5, (__int64)v40);
  }
  else
  {
    *((_OWORD *)v40 + a3[3]) = *(_OWORD *)a5;
    *((_DWORD *)v40 + 4 * a3[5]) = 2;
    *((_WORD *)v40 + 8 * a3[5] + 4) = __ROR2__(a6, 8);
  }
  v47 = v154;
  *((_OWORD *)v40 + a3[7]) = *a10;
  if ( v47 )
  {
    *(_QWORD *)&v172 = v47;
  }
  else
  {
    *(_QWORD *)&v172 = a1;
  }
  v48 = 2LL * a3[6];
  BYTE8(v172) = 0;
  v49 = 0;
  *((_DWORD *)v40 + 2 * v48) = 1;
  *((_BYTE *)v40 + 16 * a3[6] + 8) = *(_BYTE *)(a1 + 40);
  *((_DWORD *)v40 + 4 * a3[16]) = 3;
  if ( v47 )
  {
    v50 = v47 + 168;
    v52 = v47 + 168;
    v51 = a1 + 168;
  }
  else
  {
    v50 = a1 + 168;
    v51 = a1 + 168;
    v52 = 168LL;
  }
  if ( v50 )
  {
    v53 = v51;
    if ( v47 )
    {
      v53 = v52;
    }
    if ( (*(_DWORD *)(v53 + 32) & 1) != 0 )
    {
      v49 = 2;
    }
    if ( v47 )
    {
      v51 = v52;
    }
    if ( (*(_DWORD *)(v51 + 32) & 0x800) != 0 )
    {
      v49 |= 0x10000u;
    }
  }
  v54 = v49 | 1;
  if ( !a16 )
  {
    v54 = v49;
  }
  if ( a21 )
  {
    v54 |= 0x400000u;
  }
  v55 = v54 | 0x800000;
  if ( !a22 )
  {
    v55 = v54;
  }
  if ( a23 )
  {
    v55 |= 0x1000000u;
  }
  v56 = 0;
  v57 = (_DWORD **)a8;
  v58 = v147;
  *((_DWORD *)v40 + 4 * a3[16] + 2) = v55;
  v185 = __ROR2__(a11, 8);
  *((_DWORD *)v40 + 4 * a3[8]) = 2;
  *((_WORD *)v40 + 8 * a3[8] + 4) = v185;
  *((_DWORD *)v40 + 4 * a3[4]) = 1;
  *((_BYTE *)v40 + 16 * a3[4] + 8) = a7;
  *((_DWORD *)v40 + 4 * a3[12]) = 4;
  *((_QWORD *)v40 + 2 * a3[12] + 1) = a8 + 16;
  *((_DWORD *)v40 + 4 * a3[13]) = 3;
  *((_DWORD *)v40 + 4 * a3[13] + 2) = *(_DWORD *)(*(_QWORD *)(a8 + 48) + 20LL);
  *((_DWORD *)v40 + 4 * a3[14]) = 3;
  *((_DWORD *)v40 + 4 * a3[14] + 2) = *(_DWORD *)(*(_QWORD *)(a8 + 48) + 24LL);
  *((_DWORD *)v40 + 4 * a3[19]) = 3;
  v59 = 2LL * a3[19];
  *((_DWORD *)v40 + 4 * a3[19] + 2) = *(_DWORD *)(a8 + 8);
  if ( v27 )
  {
    if ( *(_DWORD *)(*((_QWORD *)v27 + 6) + 20LL) == 131 )
    {
      if ( v58 )
      {
        ProfileIdFromPacketInbound = WfpGetProfileIdFromPacketInbound((int **)v27, v52, v58);
        v58 = v147;
        v56 = ProfileIdFromPacketInbound;
      }
    }
    else
    {
      if ( v58 )
      {
        v60 = *(_DWORD *)(v58 + 272);
        v59 = 0LL;
        v145 = 0;
        v61 = 0;
        v149 = 0;
        v62 = 0;
        if ( !v60 )
        {
          goto LABEL_87;
        }
        ThreadObjectCompartmentId = **(_DWORD **)v27;
        if ( !ThreadObjectCompartmentId )
        {
          ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId((__int64)KeGetCurrentThread());
        }
        v64 = KfRaiseIrql(2u);
        memset(&v178, 0, sizeof(v178));
        _InterlockedIncrement(&dword_1C0219760);
        if ( !KeTestSpinLock(&SpinLock) )
        {
          _InterlockedDecrement(&dword_1C0219760);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(&SpinLock, &v178);
          _InterlockedIncrement(&dword_1C0219760);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v178);
        }
        v65 = (_QWORD **)(qword_1C0219750 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C021974C - 1)));
        v66 = *v65;
        if ( *v65 == v65 )
        {
LABEL_204:
          _InterlockedDecrement(&dword_1C0219760);
          KeLowerIrql(v64);
          goto LABEL_63;
        }
        while ( 1 )
        {
          v67 = v66 - 6;
          if ( *((_DWORD *)v66 - 12) == ThreadObjectCompartmentId )
          {
            break;
          }
          v66 = (_QWORD *)*v66;
          if ( v66 == v65 )
          {
            goto LABEL_204;
          }
        }
        _InterlockedIncrement((volatile signed __int32 *)v67 + 8);
        _InterlockedDecrement(&dword_1C0219760);
        KeLowerIrql(v64);
        if ( v67 )
        {
          v68 = KfRaiseIrql(2u);
          memset(&v179, 0, sizeof(v179));
          _InterlockedIncrement((volatile signed __int32 *)v67 + 38);
          if ( !KeTestSpinLock(v67 + 18) )
          {
            _InterlockedDecrement((volatile signed __int32 *)v67 + 38);
            KeAcquireInStackQueuedSpinLockAtDpcLevel(v67 + 18, &v179);
            _InterlockedIncrement((volatile signed __int32 *)v67 + 38);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v179);
          }
          v69 = (_QWORD *)v67[20];
          if ( v69 == v67 + 20 )
          {
LABEL_205:
            v70 = 0LL;
          }
          else
          {
            while ( 1 )
            {
              v70 = v69 - 22;
              if ( *((_DWORD *)v69 - 42) == v60 )
              {
                break;
              }
              v69 = (_QWORD *)*v69;
              if ( v69 == v67 + 20 )
              {
                goto LABEL_205;
              }
            }
            _InterlockedIncrement((volatile signed __int32 *)v70 + 38);
          }
          _InterlockedDecrement((volatile signed __int32 *)v67 + 38);
          KeLowerIrql(v68);
          if ( *((int *)v67 + 8) <= 0 )
          {
            goto LABEL_206;
          }
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v67 + 8, 0xFFFFFFFF) == 1 )
          {
            IoQueueWorkItem((PIO_WORKITEM)v67[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v67);
          }
          if ( v70 )
          {
            v71 = *((_DWORD *)v70 + 38) <= 0;
            v56 = *((_DWORD *)v70 + 14);
            v149 = 1;
            if ( !v71 )
            {
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)v70 + 38, 0xFFFFFFFF) == 1 )
              {
                IoQueueWorkItem((PIO_WORKITEM)v70[18], IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, v70);
              }
              goto LABEL_63;
            }
LABEL_206:
            KeBugCheck(0x1Cu);
          }
        }
LABEL_63:
        v72 = **(_DWORD **)v144;
        if ( !v72 )
        {
          v72 = NdisGetThreadObjectCompartmentId((__int64)KeGetCurrentThread());
        }
        v73 = KfRaiseIrql(2u);
        memset(&v180, 0, sizeof(v180));
        _InterlockedIncrement(&dword_1C0213D90);
        if ( !KeTestSpinLock(&qword_1C0213D88) )
        {
          _InterlockedDecrement(&dword_1C0213D90);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C0213D88, &v180);
          _InterlockedIncrement(&dword_1C0213D90);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v180);
        }
        v74 = (_QWORD **)(qword_1C0213D80 + 16LL * (v72 & (unsigned int)(dword_1C0213D7C - 1)));
        v75 = *v74;
        if ( *v74 == v74 )
        {
LABEL_208:
          _InterlockedDecrement(&dword_1C0213D90);
          KeLowerIrql(v73);
        }
        else
        {
          while ( 1 )
          {
            v76 = v75 - 6;
            if ( *((_DWORD *)v75 - 12) == v72 )
            {
              break;
            }
            v75 = (_QWORD *)*v75;
            if ( v75 == v74 )
            {
              goto LABEL_208;
            }
          }
          _InterlockedIncrement((volatile signed __int32 *)v76 + 8);
          _InterlockedDecrement(&dword_1C0213D90);
          KeLowerIrql(v73);
          if ( v76 )
          {
            v77 = KfRaiseIrql(2u);
            memset(&v181, 0, sizeof(v181));
            _InterlockedIncrement((volatile signed __int32 *)v76 + 38);
            if ( !KeTestSpinLock(v76 + 18) )
            {
              _InterlockedDecrement((volatile signed __int32 *)v76 + 38);
              KeAcquireInStackQueuedSpinLockAtDpcLevel(v76 + 18, &v181);
              _InterlockedIncrement((volatile signed __int32 *)v76 + 38);
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v181);
            }
            v78 = (_QWORD *)v76[20];
            if ( v78 == v76 + 20 )
            {
LABEL_210:
              v79 = 0LL;
            }
            else
            {
              while ( 1 )
              {
                v79 = (volatile signed __int32 *)(v78 - 22);
                if ( *((_DWORD *)v78 - 42) == v60 )
                {
                  break;
                }
                v78 = (_QWORD *)*v78;
                if ( v78 == v76 + 20 )
                {
                  goto LABEL_210;
                }
              }
              _InterlockedIncrement(v79 + 38);
            }
            _InterlockedDecrement((volatile signed __int32 *)v76 + 38);
            KeLowerIrql(v77);
            if ( *((int *)v76 + 8) <= 0 )
            {
              goto LABEL_211;
            }
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)v76 + 8, 0xFFFFFFFF) == 1 )
            {
              IoQueueWorkItem((PIO_WORKITEM)v76[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v76);
            }
            if ( v79 )
            {
              v71 = *((_DWORD *)v79 + 38) <= 0;
              v62 = 1;
              v59 = *((unsigned int *)v79 + 14);
              v146 = 1;
              v145 = v59;
              if ( !v71 )
              {
                if ( _InterlockedExchangeAdd(v79 + 38, 0xFFFFFFFF) == 1 )
                {
                  IoQueueWorkItem(
                    *((PIO_WORKITEM *)v79 + 18),
                    IppCleanupInterfaceWorkerRoutine,
                    DelayedWorkQueue,
                    (PVOID)v79);
                  v59 = v145;
                  v62 = v146;
                }
LABEL_84:
                v61 = v149;
                if ( v149 )
                {
                  if ( v62 )
                  {
                    goto LABEL_86;
                  }
                }
                else
                {
                  if ( !v62 )
                  {
LABEL_86:
                    v40 = Entry;
                    v41 = v142;
                    v27 = v144;
                    v58 = v147;
                    if ( v56 < (unsigned int)v59 )
                    {
LABEL_88:
                      if ( !v61 && !v62 )
                      {
                        v56 = *((_DWORD *)v27 + 14);
                      }
                      goto LABEL_89;
                    }
LABEL_87:
                    v56 = v59;
                    goto LABEL_88;
                  }
                  v56 = v59;
                }
                v40 = Entry;
                v41 = v142;
                v27 = v144;
                v58 = v147;
LABEL_89:
                v57 = (_DWORD **)a8;
                goto LABEL_90;
              }
LABEL_211:
              KeBugCheck(0x1Cu);
            }
          }
        }
        v59 = v145;
        v62 = v145;
        goto LABEL_84;
      }
      v56 = *((_DWORD *)v27 + 14);
    }
  }
LABEL_90:
  *v152 = v56;
  AlepFillEdgeInterfaceRelatedFields(v59, a3, (unsigned int *)v27, v58, 0LL, 0LL, 0LL, a15, 0, v56, 0, (__int64)v40);
  if ( *((_DWORD *)v40 + 4 * a3[31]) )
  {
    *v151 = *((_DWORD *)v40 + 4 * a3[31] + 2);
  }
  v80 = 2LL * a3[34];
  v151 = 0LL;
  v152 = 0LL;
  *((_DWORD *)v40 + 2 * v80) = 0;
  *((_DWORD *)v40 + 4 * a3[35]) = 4;
  *((_QWORD *)v40 + 2 * a3[35] + 1) = v27 + 20;
  if ( *(_QWORD *)(a1 + 248) )
  {
    WfpAleQueryPeerTokenInformation((KSPIN_LOCK *)a1, &v152, &v151);
    if ( v151 )
    {
      v156 = v151 + 52;
      LODWORD(v155) = v151[18];
      *((_DWORD *)v40 + 4 * a3[9]) = 16;
      *((_QWORD *)v40 + 2 * a3[9] + 1) = &v155;
    }
    if ( v152 )
    {
      v171 = v152 + 52;
      v128 = &v170;
      LODWORD(v170) = v152[18];
      *((_DWORD *)v40 + 4 * a3[10]) = 16;
      v129 = a3[10];
      goto LABEL_222;
    }
  }
  else if ( a16 && a24 )
  {
    v126 = *(_QWORD *)(a24 + 488);
    v156 = (_DWORD *)(v126 + 208);
    v127 = *(_DWORD *)(v126 + 72);
    v128 = &v155;
    LODWORD(v155) = v127;
    *((_DWORD *)v40 + 4 * a3[9]) = 16;
    v129 = a3[9];
LABEL_222:
    *((_QWORD *)v40 + 2 * v129 + 1) = v128;
  }
  if ( (*(_DWORD *)(a1 + 48) & 0x2000) != 0 )
  {
    *((_DWORD *)v40 + 4 * a3[17]) = 3;
    *((_DWORD *)v40 + 4 * a3[17] + 2) = *(_DWORD *)(a1 + 508);
  }
  *((_DWORD *)v40 + 4 * a3[18]) = 3;
  *((_DWORD *)v40 + 4 * a3[18] + 2) = *(_DWORD *)(a1 + 296);
  *((_DWORD *)v40 + 4 * a3[40]) = 3;
  *((_DWORD *)v40 + 4 * a3[40] + 2) = **v57;
  memset(v41, 0, 0x290uLL);
  *((_QWORD *)&v163 + 1) = &v163;
  *(_QWORD *)&v163 = &v163;
  *((_QWORD *)v41 + 78) = &v163;
  if ( *(_DWORD *)(a1 + 680) == 1 )
  {
    v41[1] |= 0x80000u;
  }
  *v41 |= 0x80u;
  *((_QWORD *)v41 + 1) = &v172;
  *v41 |= 0x20u;
  *((_QWORD *)v41 + 8) = *(_QWORD *)(*(_QWORD *)(a1 + 480) + 32LL);
  *v41 |= 4u;
  v41[10] = a12;
  *v41 |= 0x400u;
  v41[11] = a13;
  *v41 |= 0x800u;
  v41[20] = **v57;
  v81 = *(_QWORD *)(a1 + 480);
  v82 = v148;
  v165 = *(_QWORD *)(v81 + 16);
  LODWORD(v164) = *(unsigned __int16 *)(v81 + 10);
  *v41 |= 8u;
  *((_QWORD *)v41 + 6) = &v164;
  *v41 |= 0x10u;
  *((_QWORD *)v41 + 7) = *(_QWORD *)(*(_QWORD *)(a1 + 488) + 64LL);
  *v41 |= 0x4000u;
  *((_QWORD *)v41 + 13) = a18;
  *(_WORD *)(a1 + 416) = v82;
  KfdGetLayerCacheEpoch(v82, a1 + 408);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v83 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
  v84 = v83 + endpointHandleTable;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v83 + endpointHandleTable + 64), &LockHandle);
  v85 = 0;
  if ( *(int *)(v84 + 72) >= 0 )
  {
    v86 = (_DWORD *)(v84 + 128);
    do
    {
      while ( *v86 )
      {
        ;
      }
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
      v119 = WfpReportSysErrorAsNtStatus(v89, "RtlCreateHashTable", -1073741801);
      if ( v119 )
      {
        WfpReportError(v119, "WfpHashtableInsert");
      }
    }
    v90 = (_RTL_DYNAMIC_HASH_TABLE *)(v83 + endpointHandleTable + 384);
    TableSize = v90->TableSize;
    NumEntries = v90->NumEntries;
    if ( NumEntries > 3 * TableSize )
    {
      while ( RtlExpandHashTable(v90) && NumEntries > 3 * v90->TableSize )
      {
        ;
      }
    }
    else if ( NumEntries < TableSize )
    {
      while ( RtlContractHashTable(v90) && NumEntries < v90->TableSize )
      {
        ;
      }
    }
    if ( gAleDebugEnabled )
    {
      v130 = *(_QWORD *)(a1 + 152);
      if ( v130 != 0xBADBADFABADBADFAuLL )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v130 + 60));
      }
    }
    v144 = (volatile signed __int32 *)(a1 + 128);
    v93 = *(_BYTE *)(a1 + 133);
    do
    {
      v94 = *v144;
    }
    while ( (*v144 & 2) == 0
         && ((v94 & 1) != 0 || !v93 && v94 >= 4)
         && v94 != _InterlockedCompareExchange(v144, v94 + 4, v94) );
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v95 = *(_QWORD *)(a1 + 544);
  v96 = *(_QWORD *)(a1 + 536);
  if ( v95 )
  {
    memset(&v183, 0, sizeof(v183));
    v97 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
    v98 = endpointHandleTable + v97;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(endpointHandleTable + v97 + 64), &v183);
    v99 = 0;
    if ( *(int *)(v98 + 72) >= 0 )
    {
      v100 = (_DWORD *)(v98 + 128);
      do
      {
        while ( *v100 )
        {
          ;
        }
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
      WfpHashtableInsert(
        (_RTL_DYNAMIC_HASH_TABLE *)(v97 + endpointHandleTable + 384),
        (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(v95 + 512));
      WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)(v97 + endpointHandleTable + 384));
      WfpAleReferenceEndpoint(v95, 15);
    }
    KeReleaseInStackQueuedSpinLock(&v183);
    v102 = (char *)v142;
    v177 = *(_QWORD *)(v95 + 536);
    v101 = v177;
    *(_DWORD *)v142 |= 0x8000u;
    *((_QWORD *)v102 + 14) = v96;
    if ( v101 )
    {
      *(_DWORD *)v102 |= 0x4000000u;
      *((_QWORD *)v102 + 24) = v101;
    }
  }
  else
  {
    v102 = (char *)v142;
    *(_DWORD *)v142 |= 0x8000u;
    *((_QWORD *)v102 + 14) = v96;
  }
  v103 = DWORD2(v174);
  if ( DWORD2(v174) )
  {
    *(_DWORD *)v102 |= 0x20000u;
    *((_DWORD *)v102 + 30) = v103;
  }
  v104 = v175;
  if ( (_QWORD)v175 )
  {
    *(_DWORD *)v102 |= 0x10000u;
    *((_QWORD *)v102 + 16) = v104;
    *((_DWORD *)v102 + 34) = DWORD2(v175);
  }
  v105 = v176;
  if ( (_QWORD)v176 )
  {
    *(_DWORD *)v102 |= 0x800000u;
    *((_QWORD *)v102 + 18) = v105;
    *((_DWORD *)v102 + 38) = DWORD2(v176);
  }
  *((_QWORD *)v102 + 34) = a20;
  if ( !KfdAleAcquireFlowHandleForFlow(a1, 0LL, (__int64)&v160) )
  {
    *(_DWORD *)v102 |= 2u;
    *((_QWORD *)v102 + 4) = v160;
    KfdAleReleaseFlowHandleForFlow(a1);
  }
  v106 = 0LL;
  v107 = v161;
  v102[592] = *(_BYTE *)(*(_QWORD *)(a1 + 488) + 152LL);
  *(_OWORD *)(v102 + 600) = *(_OWORD *)(*(_QWORD *)(a1 + 488) + 160LL);
  v108 = *(_QWORD *)(*(_QWORD *)(a1 + 488) + 176LL);
  *((_QWORD *)v102 + 77) = v108;
  *((_OWORD *)v102 + 40) = *(_OWORD *)(*(_QWORD *)(a1 + 488) + 192LL);
  if ( a17 )
  {
    *(_DWORD *)v107 = 4097;
    v118 = WfpReportSysErrorAsNtStatus(v108, "WfpAleClassify", -1073741790);
    v109 = v147;
  }
  else
  {
    v109 = v147;
    v110 = KfdClassify((unsigned __int16)v150, (__int64)&v150, (__int64)v102, v147, 0LL, v107);
    if ( v110 )
    {
      v116 = v110;
      v117 = "KfdClassify";
    }
    else
    {
      v111 = *((_QWORD *)v102 + 13);
      if ( v111 && *(_BYTE *)(v111 + 81) )
      {
        if ( !*(_DWORD *)(v111 + 8) )
        {
          v111 = *(_QWORD *)(v111 + 336);
        }
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v111 + 84), 0xFFFFFFFF) == 1 )
        {
          v131 = *(void (__fastcall **)(__int64, _QWORD))(v111 + 24);
          *(_BYTE *)(v111 + 81) = 0;
          v131(v111, 0LL);
        }
        v118 = WfpReportSysErrorAsNtStatus(v111, "WfpAleClassify", 259);
        v102 = (char *)v142;
        goto LABEL_174;
      }
      if ( *(_DWORD *)v107 != 4097 )
      {
        goto LABEL_136;
      }
      v116 = -1073741790;
      v117 = "WfpAleClassify";
    }
    v118 = WfpReportSysErrorAsNtStatus(v111, v117, v116);
  }
LABEL_174:
  v106 = v118;
LABEL_136:
  if ( v106 && (_DWORD)v106 != 259 )
  {
    WfpShimIndicateDiscardGeneral((unsigned __int16)v150, (unsigned __int16 *)&v150, (__int64)v102, v109, 0, v107);
LABEL_169:
    v113 = (unsigned __int64)WfpReportError(v106, "WfpAleClassify");
LABEL_170:
    v36 = 1;
LABEL_171:
    v38 = v140;
    goto LABEL_149;
  }
  v112 = 0LL;
  if ( WPP_GLOBAL_Control->Level < 5u || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0 )
  {
    v112 = 16LL;
  }
  if ( (unsigned int)KfdIsDiagnoseEventEnabled(0LL, v112) )
  {
    if ( v109 )
    {
      v132 = *(_QWORD *)(v109 + 248) & 0x7FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v132 = *((_QWORD *)v102 + 63);
    }
    IndicateAleSuccessAudit(v150, (__int64)&v150, (__int64)v102, *(_QWORD *)(v107 + 16), v132);
  }
  if ( v106 )
  {
    goto LABEL_169;
  }
  if ( (*(_DWORD *)(a1 + 56) & 1) != 0 && *(_DWORD *)v107 != 4097 )
  {
    v133 = Entry;
    v113 = WfpAlepAuthInboundFlowSetOriginalAppInfo(
             a3,
             (__int64)Entry,
             (__int64)v102,
             (__int64)&v174,
             &v172,
             v153,
             (__int64)&v168,
             (__int64)&v166,
             (unsigned int *)&v157,
             (__int64)&v164,
             &v162);
    v106 = v113;
    if ( v113 )
    {
      goto LABEL_170;
    }
    v133[a3[3]] = *(_OWORD *)a5;
    LODWORD(v133[a3[5]]) = 2;
    WORD4(v133[a3[5]]) = __ROR2__(a6, 8);
    v113 = WfpAleClassify((unsigned __int16 *)&v150, (__int64)v102, v109, 0, 0LL, v107);
    v106 = v113;
    if ( v113 )
    {
      goto LABEL_170;
    }
  }
  if ( (*(_DWORD *)(a1 + 200) & 0x2000) != 0 )
  {
    _InterlockedAnd((volatile signed __int32 *)(a1 + 200), 0xFFFFEFFF);
  }
  if ( *(_WORD *)(a1 + 60) == 2 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 6u
      && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
    {
      LODWORD(v139) = *(_DWORD *)(a1 + 40);
      LODWORD(v138) = v185;
      LODWORD(v137) = (unsigned __int16)__ROR2__(a6, 8);
      WPP_SF_S_IPV4_d_IPV4_dd(
        WPP_GLOBAL_Control->Logger,
        0xEu,
        (__int64)&WPP_5318584f7dab38a761c4ceb9c2b6dfa7_Traceguids,
        *(const wchar_t **)(*(_QWORD *)(a1 + 480) + 16LL),
        **(_QWORD **)(v158 + 16),
        v137,
        v159,
        v138,
        v139);
    }
  }
  else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && WPP_GLOBAL_Control->Level >= 6u
         && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
  {
    LODWORD(v139) = *(_DWORD *)(a1 + 40);
    LODWORD(v138) = v185;
    LODWORD(v137) = (unsigned __int16)__ROR2__(a6, 8);
    WPP_SF_S_IPV6_d_IPV6_dd(
      WPP_GLOBAL_Control->Logger,
      0xFu,
      (__int64)&WPP_5318584f7dab38a761c4ceb9c2b6dfa7_Traceguids,
      *(const wchar_t **)(*(_QWORD *)(a1 + 480) + 16LL),
      **(_QWORD **)(v158 + 16),
      v137,
      v159,
      v138,
      v139);
  }
  v113 = *(unsigned int *)(a1 + 48);
  v36 = 1;
  v38 = v140;
  if ( (v113 & 0x40) == 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 48), 0x40u);
  }
LABEL_149:
  if ( *((_QWORD *)&v157 + 1) )
  {
    v113 = WfpPoolFree((void **)&v157 + 1);
    *((_QWORD *)&v157 + 1) = 0LL;
    LODWORD(v157) = 0;
  }
  if ( v154 )
  {
    v113 = WfpAleDereferenceEndpoint(v154, 12);
  }
  if ( v36 )
  {
    LODWORD(v113) = HIDWORD(KeGetPcr()[1].LockArray);
    v114 = (PVOID *)((char *)gPerProcessorContext + 72 * v113);
    KfdReleaseTerminatingFilters(*((_QWORD *)v142 + 78));
    if ( Entry == v114[3] )
    {
      *((_BYTE *)v114 + 32) = 0;
    }
    else
    {
      v134 = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                     (__int64)gMetadataLookasideList,
                                     HIDWORD(KeGetPcr()[1].LockArray));
      ExFreeToLookasideListEx(v134, v142);
      v135 = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                     (__int64)gIncomingValuesLookasideList,
                                     HIDWORD(KeGetPcr()[1].LockArray));
      ExFreeToLookasideListEx(v135, Entry);
    }
    if ( v38 )
    {
      if ( gWfpPerProContext )
      {
        v136 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( *v136 == 4 || *v136 == 5 )
        {
          *v136 = 0;
        }
      }
      KeLowerIrql(v141);
    }
  }
  if ( v106 )
  {
    WfpReportError(v106, "WfpAlepAuthorizeAccept");
  }
  return v106;
}
