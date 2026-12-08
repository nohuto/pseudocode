/*
 * XREFs of ?CreateOneAllocation@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@K_K1KKKU_D3DDDI_SEGMENTPREFERENCE@@U_DXGK_ALLOCATIONINFOFLAGS@@U_DXGK_ALLOCATIONINFOFLAGS2@@PEAVDXGADAPTERALLOCATION@@PEAX6KE6PEAVVIDMM_PAGE_TABLE_BASE@@PEAPEAU_VIDMM_CROSSADAPTER_ALLOC@@PEAPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 * Callers:
 *     ?AddDmaBufferToPool@VIDMM_DMA_POOL@@IEAAJ_KII@Z
 *     ?CreateAllocation@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@K_K1KKKKU_D3DDDI_SEGMENTPREFERENCE@@U_DXGK_SEGMENTBANKPREFERENCE@@U_DXGK_ALLOCATIONINFOFLAGS@@U_DXGK_ALLOCATIONINFOFLAGS2@@KPEAVDXGADAPTERALLOCATION@@PEAXPEAPEAU_VIDMM_CROSSADAPTER_ALLOC@@PEAPEAU_VIDMM_MULTI_GLOBAL_ALLOC@@@Z
 *     ?CreateContextAllocation@VIDMM_GLOBAL@@QEAAJU_DXGK_CREATECONTEXTALLOCATIONFLAGS@@IPEAVDXGDEVICE@@PEAVDXGCONTEXT@@PEAX_KKKKU_D3DDDI_SEGMENTPREFERENCE@@U_DXGK_SEGMENTBANKPREFERENCE@@U_DXGK_ALLOCATIONINFOFLAGS@@PEAPEAU_VIDMM_CONTEXT_ALLOC@@@Z
 *     ?CreateVidMmObjects@VIDMM_PAGE_TABLE_BASE@@QEAAJPEAVCVirtualAddressAllocator@@II@Z
 * Callees:
 *     ??0_VIDMM_GLOBAL_ALLOC@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??3@YAXPEAX@Z
 *     ??_G_VIDMM_GLOBAL_ALLOC@@QEAAPEAXI@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AdapterId@VIDMM_GLOBAL@@QEAAKXZ
 *     ?AllocateCrossAdapterDataDpc@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_CROSSADAPTER_ALLOC@@PEAU_VIDMM_GLOBAL_ALLOC@@@Z
 *     ?AllocatePhysical@VIDMM_GLOBAL@@CAPEAX_KKPEAPEAX@Z
 *     ?CommitGlobalBackingStore@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 *     ?DestroyCrossAdapterAllocation@VIDMM_GLOBAL@@QEAAXPEAU_VIDMM_CROSSADAPTER_ALLOC@@@Z
 *     ?FreeCrossAdapterDataDpc@VIDMM_GLOBAL@@QEAAXPEAU_VIDMM_CROSSADAPTER_ALLOC@@PEAU_VIDMM_GLOBAL_ALLOC@@@Z
 *     ?FreePhysical@VIDMM_GLOBAL@@CAXPEAX@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?ReleaseReference@VIDMM_FLIP_QUEUE_REFERENCES@@QEAAXI@Z
 *     ?SysMmAllocateLogicalMemory@@YAJPEAUSYSMM_ADAPTER@@_KPEBXPEAPEAX@Z
 *     ?UncommitGlobalBackingStore@VIDMM_GLOBAL@@QEAAXPEAU_VIDMM_GLOBAL_ALLOC@@_N@Z
 *     ?VerifySegmentSet@VIDMM_GLOBAL@@QEAAEKKKPEAK@Z
 *     ?VerifySegmentSetAny@VIDMM_GLOBAL@@IEAAEKKK@Z
 *     ?VerifySegmentSetAtLeastOneInMask@VIDMM_GLOBAL@@QEAAEKKKPEAK@Z
 *     ?VerifySupportedSegmentSetAndAdjustFlags@VIDMM_GLOBAL@@IEAAEKKPEAU_DXGK_ALLOCATIONINFOFLAGS_WDDM2_0@@_K1_NPEAU_VIDMM_VERIFY_SUPPORTED_SEGMENT@@@Z
 *     ?VidMmiReferencePartition@@YAXPEAUVIDMM_PARTITION@@@Z
 *     DxgkLogInternalTriageEvent
 *     Feature_Wddm30CpuVisible__private_ReportDeviceUsage
 *     McTemplateK0pppqxqqqqqqqpppqqqqqqqqqqtpht_EtwWriteTransfer
 *     VidSchCreateSyncObject
 *     VidSchDestroySyncObject
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall VIDMM_GLOBAL::CreateOneAllocation(
        __int64 a1,
        _QWORD *a2,
        unsigned int a3,
        unsigned __int64 a4,
        unsigned __int64 a5,
        unsigned int a6,
        unsigned int a7,
        unsigned int a8,
        unsigned int a9,
        struct _DXGK_ALLOCATIONINFOFLAGS_WDDM2_0::$5068715F5D8591D41DA1228877FDA04B::$63766B29C143116E9EC685C38896947D a10,
        char a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        int a15,
        unsigned __int8 a16,
        __int64 a17,
        __int64 a18,
        struct _VIDMM_CROSSADAPTER_ALLOC **a19,
        __int64 *a20)
{
  char v20; // r14
  unsigned int v22; // ebx
  struct DXGPROCESS *Current; // rax
  __int64 v26; // r8
  int v27; // edx
  unsigned int v28; // r15d
  __int64 v29; // rdx
  __int64 v30; // rax
  __int64 v31; // rcx
  _QWORD *v32; // rax
  _QWORD *v33; // rax
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 CurrentProcess; // rax
  int v38; // edi
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 v41; // rcx
  __int64 v42; // r8
  unsigned int i; // r8d
  int v44; // eax
  unsigned __int8 v45; // cl
  int v46; // eax
  unsigned int v47; // ebx
  int v48; // edx
  __int64 v49; // rcx
  __int64 v50; // r8
  __int64 v51; // rcx
  __int64 v52; // r8
  __int64 v53; // rcx
  __int64 v54; // r8
  __int64 v55; // rcx
  __int64 v56; // r8
  __int64 Value; // rbx
  __int64 v58; // rcx
  __int64 v59; // r8
  __int64 v60; // rcx
  __int64 v61; // r8
  int v62; // edi
  _DWORD *v63; // rax
  unsigned int v64; // r11d
  __int64 v65; // rcx
  __int64 v66; // r8
  __int64 v67; // rcx
  __int64 v68; // r8
  unsigned int v69; // edx
  __int64 v70; // rcx
  __int64 v71; // r8
  __int64 v72; // rcx
  __int64 v73; // r8
  unsigned int v74; // r10d
  __int64 v75; // rax
  unsigned int v76; // r8d
  int v77; // r10d
  unsigned int v78; // r9d
  int v79; // edx
  __int64 v80; // rcx
  __int64 v81; // r8
  __int64 v82; // rcx
  __int64 v83; // r8
  unsigned int v84; // eax
  __int64 v85; // rcx
  __int64 v86; // r8
  __int64 v87; // rcx
  __int64 v88; // r8
  struct _VIDMM_CROSSADAPTER_ALLOC **v89; // r11
  __int64 v90; // rcx
  __int64 v91; // r8
  __int64 v92; // rcx
  __int64 v93; // r8
  __int64 v94; // rcx
  __int64 v95; // r8
  __int64 v96; // rcx
  __int64 v97; // r8
  unsigned int v98; // ecx
  __int64 v99; // rcx
  __int64 v100; // r8
  unsigned int v101; // r8d
  __int64 v102; // rcx
  __int64 v103; // r8
  int v104; // r10d
  __int64 v105; // rcx
  __int64 v106; // r8
  int v107; // edx
  int v108; // eax
  int v109; // eax
  int v110; // edx
  __int64 v111; // rcx
  __int64 v112; // r8
  __int64 v113; // rcx
  __int64 v114; // r8
  __int64 v115; // rcx
  __int64 v116; // r8
  __int64 v117; // rcx
  __int64 v118; // r8
  __int64 v119; // rcx
  __int64 v120; // r8
  __int64 v121; // rcx
  __int64 v122; // r8
  __int64 v123; // rcx
  __int64 v124; // r8
  __int64 v125; // rcx
  __int64 v126; // r8
  int v127; // eax
  __int64 v128; // rcx
  __int64 v129; // r8
  SIZE_T v130; // rcx
  char *v131; // rcx
  char *v132; // r12
  __int64 v133; // rcx
  __int64 v134; // r8
  _QWORD *v135; // rax
  _QWORD *v136; // rax
  unsigned int v137; // eax
  PVOID v138; // rax
  __int64 v139; // rcx
  __int64 v140; // r8
  int SyncObject; // r12d
  VIDMM_GLOBAL *v142; // r9
  PVOID v143; // rax
  void **v144; // r9
  unsigned __int64 v145; // r8
  unsigned int v146; // ecx
  signed int v147; // r10d
  _QWORD *v148; // rax
  PVOID v149; // rax
  void **v150; // r8
  volatile signed __int32 *v151; // rcx
  int v152; // edx
  int *v153; // rcx
  struct _VIDMM_CROSSADAPTER_ALLOC *v154; // rax
  struct VIDMM_PARTITION *v155; // rax
  __int64 v156; // rax
  __int64 v157; // r8
  __int64 v158; // rax
  unsigned __int64 v159; // rcx
  __int64 v160; // r8
  __int64 v161; // rcx
  unsigned __int64 v162; // rdx
  unsigned int *v163; // r9
  __int64 v164; // r10
  unsigned int v165; // eax
  int v166; // r8d
  void **v167; // rax
  int *v168; // rdx
  _DWORD *v169; // rax
  int v170; // ecx
  int v171; // ecx
  int v172; // r11d
  unsigned int v173; // ecx
  unsigned int v174; // ecx
  int v175; // eax
  __int64 v176; // rcx
  int v177; // eax
  __int64 v178; // rax
  __int64 v179; // rax
  __int64 v180; // rax
  unsigned __int8 v181; // r10
  __int64 v182; // rax
  unsigned int v183; // edx
  unsigned int v184; // r9d
  int v185; // eax
  unsigned int v186; // ecx
  unsigned int v187; // edx
  __int64 v188; // rcx
  unsigned int v189; // edx
  int v190; // eax
  int v192; // edx
  __int64 v193; // rdi
  _DWORD *v194; // r10
  __int64 v195; // r12
  unsigned int v196; // ecx
  unsigned __int8 v197; // r8
  __int64 v198; // rcx
  int v199; // eax
  unsigned int v200; // r9d
  unsigned int v201; // edx
  unsigned int v202; // r10d
  unsigned int v203; // r8d
  unsigned __int8 v204; // r11
  unsigned __int8 v205; // dl
  int v206; // eax
  bool v207; // zf
  _VIDMM_GLOBAL_ALLOC *v208; // rax
  unsigned int v209; // r8d
  unsigned int v210; // edx
  int v211; // eax
  int v212; // r11d
  int v213; // r8d
  __int64 v214; // rcx
  __int64 v215; // r8
  unsigned int *v216; // rdx
  int v217; // eax
  __int64 v218; // r8
  bool v219; // cf
  unsigned __int64 v220; // rbx
  struct _VIDMM_CROSSADAPTER_ALLOC *v221; // rcx
  char *Physical; // rax
  PHYSICAL_ADDRESS PhysicalAddress; // rax
  __int64 v224; // rcx
  __int64 v225; // r8
  unsigned int v226; // eax
  struct VIDMM_PARTITION *v227; // rcx
  int *v228; // r8
  int v229; // edx
  int v230; // ecx
  __int64 v231; // r13
  int *v232; // rbx
  _DWORD *CurrentProcessId; // rax
  int v234; // ecx
  int v235; // edx
  __int64 v236; // r8
  int v237; // r9d
  int v238; // r10d
  int v239; // r11d
  int v240; // eax
  int v241; // ebx
  unsigned __int64 v242; // rcx
  __int64 v243; // r8
  int v244; // edx
  void **v245; // rsi
  void **v246; // rcx
  __int64 j; // rbx
  char *v248; // rax
  int *v249; // rcx
  KSPIN_LOCK *v250; // rdx
  int v251; // ecx
  struct _VIDMM_POOL_BLOCK *v252; // rcx
  int *v253; // r9
  __int64 v254; // rdx
  int v255; // [rsp+48h] [rbp-138h]
  int v256; // [rsp+60h] [rbp-120h]
  unsigned __int8 v257; // [rsp+100h] [rbp-80h]
  unsigned __int8 v258; // [rsp+101h] [rbp-7Fh]
  unsigned int v259; // [rsp+104h] [rbp-7Ch]
  char *P; // [rsp+108h] [rbp-78h]
  _BYTE *Pa; // [rsp+108h] [rbp-78h]
  char v262; // [rsp+110h] [rbp-70h]
  _DXGK_ALLOCATIONINFOFLAGS_WDDM2_0 v263; // [rsp+114h] [rbp-6Ch] BYREF
  unsigned int v264[2]; // [rsp+118h] [rbp-68h]
  _VIDMM_GLOBAL_ALLOC *v265; // [rsp+120h] [rbp-60h]
  int v266; // [rsp+128h] [rbp-58h]
  unsigned int v267; // [rsp+12Ch] [rbp-54h]
  int v268; // [rsp+130h] [rbp-50h]
  int v269; // [rsp+134h] [rbp-4Ch] BYREF
  unsigned __int64 v270; // [rsp+138h] [rbp-48h]
  int *v271; // [rsp+140h] [rbp-40h]
  void **v272; // [rsp+148h] [rbp-38h]
  _DWORD *v273; // [rsp+150h] [rbp-30h]
  __int64 v274; // [rsp+158h] [rbp-28h]
  unsigned int v275; // [rsp+160h] [rbp-20h] BYREF
  struct _VIDMM_CROSSADAPTER_ALLOC *v276; // [rsp+168h] [rbp-18h]
  _DWORD *v277; // [rsp+170h] [rbp-10h]
  __int64 *v278; // [rsp+178h] [rbp-8h]
  _DWORD *v279; // [rsp+180h] [rbp+0h]
  struct VIDMM_PARTITION *v280; // [rsp+188h] [rbp+8h]
  _QWORD *v281; // [rsp+190h] [rbp+10h]
  __int64 v282; // [rsp+198h] [rbp+18h]
  int v283[2]; // [rsp+1A0h] [rbp+20h] BYREF
  __int64 v284; // [rsp+1A8h] [rbp+28h]
  __int128 v285; // [rsp+1B0h] [rbp+30h]
  __int128 v286; // [rsp+1C0h] [rbp+40h]
  __int128 v287; // [rsp+1D0h] [rbp+50h]
  __int128 v288; // [rsp+1E0h] [rbp+60h]
  int v290; // [rsp+240h] [rbp+C0h]
  unsigned __int8 v292; // [rsp+250h] [rbp+D0h]
  int v293; // [rsp+250h] [rbp+D0h]
  char v294; // [rsp+250h] [rbp+D0h]
  unsigned int v296; // [rsp+288h] [rbp+108h]
  unsigned int v297; // [rsp+288h] [rbp+108h]
  unsigned __int8 v298; // [rsp+288h] [rbp+108h]
  int v299; // [rsp+288h] [rbp+108h]
  __int16 v300; // [rsp+288h] [rbp+108h]
  int v301; // [rsp+290h] [rbp+110h]
  unsigned int v302; // [rsp+290h] [rbp+110h]
  int v303; // [rsp+2C8h] [rbp+148h]

  v20 = (char)a10;
  v22 = (unsigned int)a10;
  v263.0 = a10;
  Current = DXGPROCESS::GetCurrent();
  v26 = a17;
  v265 = Current;
  if ( Current && (v27 = *((_DWORD *)Current + 106), (v27 & 0x100) != 0) )
  {
    v262 = 1;
    if ( (v27 & 0x400) == 0 && !a17 && (*(_BYTE *)&a10 & 1) != 0 )
    {
      v22 = *(_DWORD *)&a10 & 0xFFFF7FFF;
      v263.0 = (struct _DXGK_ALLOCATIONINFOFLAGS_WDDM2_0::$5068715F5D8591D41DA1228877FDA04B::$63766B29C143116E9EC685C38896947D)(*(_DWORD *)&a10 & 0xFFFF7FFF);
    }
  }
  else
  {
    v262 = 0;
  }
  v28 = 0;
  v207 = *(_DWORD *)(a1 + 7016) == 1;
  v29 = *(_QWORD *)(a1 + 40224);
  v280 = *(struct VIDMM_PARTITION **)(a2[1] + 288LL);
  v30 = 0LL;
  if ( !v207 )
  {
    v30 = a3;
  }
  v259 = a7;
  v31 = 1616 * v30;
  *(_QWORD *)v264 = v30;
  v274 = 1616 * v30;
  v282 = 1616 * v30 + v29;
  if ( g_IsInternalReleaseOrDbg )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(v31) + 24) = a2;
    v32 = (_QWORD *)WdLogNewEntry5_WdTrace(a2);
    v32[3] = a4;
    v32[4] = a6;
    v32[7] = a8;
    v32[5] = 0LL;
    v32[6] = a7;
    v33 = (_QWORD *)WdLogNewEntry5_WdTrace(a8);
    v31 = v22;
    v33[3] = a9;
    v33[4] = v22;
    v33[5] = a12;
  }
  *a20 = 0LL;
  if ( *(_DWORD *)(a1 + 32) < 0x5023u && (v22 & 0x40000) != 0 )
  {
    WdLogSingleEntry1(1LL, 2705LL);
    DxgkLogInternalTriageEvent(v34, 0x40000LL, v35);
    return 3221225485LL;
  }
  if ( (v22 & 0x20000) != 0 )
  {
    if ( (v22 & 2) != 0
      || (v22 & 4) != 0 && (v31 = *(unsigned int *)(*(_QWORD *)(a1 + 24) + 436LL), (v31 & 8) == 0)
      || (v22 & 0x100000) != 0
      || (v22 & 0x80000) != 0
      || (v22 & 8) != 0
      || (v22 & 0x10) != 0
      || (v22 & 0x20) != 0 )
    {
      WdLogSingleEntry1(1LL, 2724LL);
      DxgkLogInternalTriageEvent(v41, 0x40000LL, v42);
      return 3221225485LL;
    }
    v22 &= 0xFFFBFFFE;
    v263.0 = (struct _DXGK_ALLOCATIONINFOFLAGS_WDDM2_0::$5068715F5D8591D41DA1228877FDA04B::$63766B29C143116E9EC685C38896947D)v22;
  }
  if ( (v22 & 1) == 0 || (LOBYTE(v268) = 1, (v22 & 0x40000) != 0) )
  {
    LOBYTE(v268) = 0;
  }
  if ( *(_BYTE *)(a1 + 40176)
    || (CurrentProcess = PsGetCurrentProcess(v31, 0x20000LL, v26), !PsGetProcessWow64Process(CurrentProcess)) )
  {
    if ( (v22 & 0x20000000) == 0
      && (v22 & 0x40000000) == 0
      && (v22 & 0x80000000) == 0
      && (v22 & 0x10000000) == 0
      && (v22 & 8) == 0
      && (v22 & 0x400000) == 0
      && (v22 & 0x20000) == 0
      && !a17 )
    {
      v22 &= ~0x40000u;
      LOBYTE(v268) = 1;
      v263.0 = (struct _DXGK_ALLOCATIONINFOFLAGS_WDDM2_0::$5068715F5D8591D41DA1228877FDA04B::$63766B29C143116E9EC685C38896947D)v22;
    }
  }
  v38 = (v22 >> 13) & 1;
  if ( v38 && *(char *)(a1 + 40937) >= 0 )
  {
    WdLogSingleEntry1(1LL, 2779LL);
    DxgkLogInternalTriageEvent(v39, 0x40000LL, v40);
    return 3221225485LL;
  }
  for ( i = 0; i < 0x1E; i += 6 )
  {
    v44 = (a9 >> i) & 0x1F;
    if ( v44 )
    {
      v45 = v44 - 1;
      v46 = ~a7;
      if ( _bittest(&v46, v45) )
      {
        WdLogSingleEntry1(1LL, 2789LL);
        DxgkLogInternalTriageEvent(v49, 0x40000LL, v50);
        return 3221225485LL;
      }
    }
  }
  if ( dword_1C0076560 )
  {
    v207 = (v22 & 1) == 0;
    v47 = v264[0];
    if ( v207 )
    {
      if ( (a9 & 0x1F) != 0 )
      {
        v48 = 1 << ((a9 & 0x1F) - 1);
        v259 = v48;
        goto LABEL_56;
      }
      v275 = 0;
      if ( !VIDMM_GLOBAL::VerifySegmentSetAtLeastOneInMask((VIDMM_GLOBAL *)a1, v264[0], a7, 4097, &v275) )
      {
        v48 = v275;
        v259 = v275;
        goto LABEL_56;
      }
    }
  }
  else
  {
    v47 = v264[0];
  }
  v48 = a7;
LABEL_56:
  if ( !a4 )
  {
    WdLogSingleEntry1(1LL, 2829LL);
    DxgkLogInternalTriageEvent(v51, 0x40000LL, v52);
    return 3221225485LL;
  }
  if ( v38 && *(int *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 16LL) + 2820LL) < 2900 )
  {
    WdLogSingleEntry1(1LL, 2839LL);
    DxgkLogInternalTriageEvent(v53, 0x40000LL, v54);
    return 3221225485LL;
  }
  v269 = 0;
  if ( !VIDMM_GLOBAL::VerifySupportedSegmentSetAndAdjustFlags(
          (VIDMM_GLOBAL *)a1,
          v47,
          v48,
          &v263,
          a4,
          a5,
          a17 != 0,
          (struct _VIDMM_VERIFY_SUPPORTED_SEGMENT *)&v269) )
  {
    WdLogSingleEntry1(1LL, 2851LL);
    DxgkLogInternalTriageEvent(v55, 0x40000LL, v56);
    return 3221225485LL;
  }
  Value = v263.Value;
  if ( (v263.Value & 0x40000) != 0 )
  {
    if ( (*(_BYTE *)&v263.0 & 1) == 0 )
    {
      WdLogSingleEntry1(1LL, 2866LL);
      DxgkLogInternalTriageEvent(v58, 0x40000LL, v59);
      return 3221225485LL;
    }
    if ( (*(_BYTE *)&v263.0 & 2) != 0 || (*(_BYTE *)&v263.0 & 0x20) != 0 || (*(_BYTE *)&v263.0 & 0x10) != 0 )
    {
      WdLogSingleEntry1(1LL, 2878LL);
      DxgkLogInternalTriageEvent(v60, 0x40000LL, v61);
      return 3221225485LL;
    }
  }
  v62 = v269;
  v63 = 0LL;
  v64 = a8;
  if ( (v269 & 4) != 0 )
  {
    v63 = (_DWORD *)a5;
  }
  v279 = v63;
  if ( a8 )
  {
    if ( !VIDMM_GLOBAL::VerifySegmentSet((VIDMM_GLOBAL *)a1, v264[0], a8, 1, 0LL) )
    {
      WdLogSingleEntry1(1LL, 2910LL);
      DxgkLogInternalTriageEvent(v65, 0x40000LL, v66);
      return 3221225485LL;
    }
    if ( VIDMM_GLOBAL::VerifySegmentSetAny((VIDMM_GLOBAL *)a1, v264[0], a8, 32) )
    {
      WdLogSingleEntry1(1LL, 2925LL);
      DxgkLogInternalTriageEvent(v67, 0x40000LL, v68);
      return 3221225485LL;
    }
    v64 = a8;
  }
  v69 = ((unsigned int)Value >> 1) & 1;
  if ( v69 )
  {
    if ( (Value & 1) == 0 )
    {
      WdLogSingleEntry1(1LL, 2943LL);
      DxgkLogInternalTriageEvent(v70, 0x40000LL, v71);
      return 3221225485LL;
    }
    if ( (Value & 0x20000000) != 0 || (int)Value < 0 || (Value & 0x40000000) != 0 )
    {
      WdLogSingleEntry1(1LL, 2956LL);
      DxgkLogInternalTriageEvent(v72, 0x40000LL, v73);
      return 3221225485LL;
    }
  }
  v74 = ((unsigned int)Value >> 2) & 1;
  v296 = v74;
  if ( v74 && (Value & 0x800000) == 0 )
  {
    if ( *(_BYTE *)(a1 + 7089) )
    {
      v75 = *(_QWORD *)(a1 + 40224);
      v76 = v64;
      v77 = 0;
      v78 = *(_DWORD *)(v75 + v274 + 28);
      if ( (~*(_DWORD *)(v75 + 24) & v64) != 0 )
      {
LABEL_96:
        WdLogSingleEntry1(1LL, 2989LL);
        DxgkLogInternalTriageEvent(v80, 0x40000LL, v81);
        return 3221225485LL;
      }
      if ( !v64 )
      {
        goto LABEL_101;
      }
      v79 = 1;
      do
      {
        if ( (v76 & 1) != 0 && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 3712) + 8LL * v78) + 80LL) & 0x10) == 0 )
        {
          v77 |= v79;
        }
        v79 = __ROL4__(v79, 1);
        ++v78;
        v76 >>= 1;
      }
      while ( v76 );
      if ( v77 )
      {
        goto LABEL_96;
      }
LABEL_100:
      v69 = ((unsigned int)Value >> 1) & 1;
LABEL_101:
      v74 = v296;
      goto LABEL_102;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 24) + 436LL) & 8) == 0 )
    {
      if ( !VIDMM_GLOBAL::VerifySegmentSet((VIDMM_GLOBAL *)a1, v264[0], v64, 1, 0LL) )
      {
        WdLogSingleEntry1(1LL, 2996LL);
        DxgkLogInternalTriageEvent(v82, 0x40000LL, v83);
        return 3221225485LL;
      }
      goto LABEL_100;
    }
  }
LABEL_102:
  v84 = ((unsigned int)Value >> 29) & 1;
  if ( v84 && (v69 || (Value & 8) != 0 || (Value & 0x20) != 0 || (Value & 0x40000000) != 0) )
  {
    WdLogSingleEntry1(1LL, 3016LL);
    DxgkLogInternalTriageEvent(v85, 0x40000LL, v86);
    return 3221225485LL;
  }
  v301 = a11 & 1;
  if ( v301 && ((v62 & 1) == 0 || !v84) )
  {
    WdLogSingleEntry1(1LL, 3025LL);
    DxgkLogInternalTriageEvent(v87, 0x40000LL, v88);
    return 3221225485LL;
  }
  v89 = a19;
  if ( (Value & 0x100000) != 0 && (!v84 || !a19 || (v62 & 1) == 0) )
  {
    WdLogSingleEntry1(1LL, 3037LL);
    DxgkLogInternalTriageEvent(v90, 0x40000LL, v91);
    return 3221225485LL;
  }
  if ( a17 && (v69 || (Value & 0x100) != 0 || (Value & 0x200) != 0 || (Value & 0x40000000) != 0) )
  {
    WdLogSingleEntry1(1LL, 3057LL);
    DxgkLogInternalTriageEvent(v92, 0x40000LL, v93);
    return 3221225485LL;
  }
  if ( (((unsigned int)Value >> 26) & 1) != 0 )
  {
    if ( (Value & 8) == 0 )
    {
      WdLogSingleEntry1(1LL, 3073LL);
      DxgkLogInternalTriageEvent(v94, 0x40000LL, v95);
      return 3221225485LL;
    }
LABEL_127:
    if ( (Value & 1) != 0 && (((unsigned int)Value >> 26) & 1) == 0 && !a17
      || v69
      || v84
      || (Value & 0x10) != 0
      || (Value & 0x20) != 0
      || (int)Value < 0
      || (Value & 0x40000000) != 0 )
    {
      WdLogSingleEntry1(1LL, 3106LL);
      DxgkLogInternalTriageEvent(v96, 0x40000LL, v97);
      return 3221225485LL;
    }
    goto LABEL_137;
  }
  if ( (Value & 8) != 0 )
  {
    goto LABEL_127;
  }
LABEL_137:
  v98 = ((unsigned int)Value >> 4) & 1;
  if ( v98 && (v69 || (Value & 0x20) != 0 || (int)Value < 0 || (Value & 0x40000000) != 0) )
  {
    WdLogSingleEntry1(1LL, 3128LL);
    DxgkLogInternalTriageEvent(v99, 0x40000LL, v100);
    return 3221225485LL;
  }
  v101 = ((unsigned int)Value >> 5) & 1;
  if ( v101 && (v69 || v84 || v98 || (int)Value < 0 || (Value & 0x40000000) != 0) )
  {
    WdLogSingleEntry1(1LL, 3152LL);
    DxgkLogInternalTriageEvent(v102, 0x40000LL, v103);
    return 3221225485LL;
  }
  if ( (int)Value >= 0 )
  {
    if ( (Value & 0x40000000) != 0 )
    {
      if ( v69
        || v74 && (v107 = *(_DWORD *)(*(_QWORD *)(a1 + 24) + 436LL), (v107 & 0x10) == 0) && (v107 & 8) == 0
        || v98
        || v101 )
      {
        WdLogSingleEntry1(1LL, 3200LL);
        DxgkLogInternalTriageEvent(v113, 0x40000LL, v114);
        return 3221225485LL;
      }
      if ( (*(_DWORD *)(*(_QWORD *)(a1 + 24) + 2284LL) & 0x200) == 0 )
      {
        Value = (unsigned int)Value | 1;
      }
      v108 = (unsigned __int8)v268;
      if ( (Value & 1) != 0 )
      {
        v108 = 1;
      }
      LODWORD(Value) = Value | 0x20000000;
      v263.0 = (struct _DXGK_ALLOCATIONINFOFLAGS_WDDM2_0::$5068715F5D8591D41DA1228877FDA04B::$63766B29C143116E9EC685C38896947D)Value;
      v268 = v108;
    }
  }
  else if ( v69
         || v74 && (v104 = *(_DWORD *)(*(_QWORD *)(a1 + 24) + 436LL), (v104 & 0x10) == 0) && (v104 & 8) == 0
         || v98
         || v101
         || (Value & 0x40000000) != 0 )
  {
    WdLogSingleEntry1(1LL, 3176LL);
    DxgkLogInternalTriageEvent(v105, 0x40000LL, v106);
    return 3221225485LL;
  }
  v297 = ((unsigned int)Value >> 28) & 1;
  if ( v297 )
  {
    v109 = Value & 0xEFFF7FBF;
    v110 = *(_DWORD *)(*(_QWORD *)(a1 + 24) + 436LL);
    if ( (v110 & 8) != 0 || (v110 & 0x10) != 0 )
    {
      v109 = Value & 0xEFFF7FBB;
    }
    if ( v109 )
    {
      WdLogSingleEntry1(1LL, 3242LL);
      DxgkLogInternalTriageEvent(v111, 0x40000LL, v112);
      return 3221225485LL;
    }
    if ( !VIDMM_GLOBAL::VerifySegmentSet((VIDMM_GLOBAL *)a1, v264[0], a8, 1, 0LL) )
    {
      WdLogSingleEntry1(1LL, 3252LL);
      DxgkLogInternalTriageEvent(v115, 0x40000LL, v116);
      return 3221225485LL;
    }
    v89 = a19;
  }
  if ( (Value & 0x400000) != 0 )
  {
    if ( (Value & 0x20000000) == 0 )
    {
      WdLogSingleEntry1(1LL, 3268LL);
      DxgkLogInternalTriageEvent(v117, 0x40000LL, v118);
      return 3221225485LL;
    }
    if ( !a13 )
    {
      WdLogSingleEntry1(1LL, 3278LL);
      DxgkLogInternalTriageEvent(v119, 0x40000LL, v120);
      return 3221225485LL;
    }
  }
  if ( (Value & 0x4000) != 0 )
  {
    if ( (Value & 1) == 0 )
    {
      WdLogSingleEntry1(1LL, 3290LL);
      DxgkLogInternalTriageEvent(v121, 0x40000LL, v122);
      return 3221225485LL;
    }
    if ( (Value & 2) != 0
      || (Value & 8) != 0
      || (Value & 0x10) != 0
      || (Value & 0x20) != 0
      || (Value & 0x40) != 0
      || (Value & 0x100) != 0
      || (Value & 0x200) != 0
      || (Value & 0x40000) != 0 )
    {
      goto LABEL_225;
    }
  }
  if ( v89 )
  {
    v276 = *v89;
  }
  else
  {
    v276 = 0LL;
  }
  if ( (Value & 0x1000) != 0 && (Value & 0x100000) == 0 )
  {
    WdLogSingleEntry1(1LL, 3317LL);
    DxgkLogInternalTriageEvent(v123, 0x40000LL, v124);
    return 3221225485LL;
  }
  if ( (VIDMM_GLOBAL::_Config & 2) != 0
    && DXGPROCESS::GetCurrent()
    && (*((_DWORD *)DXGPROCESS::GetCurrent() + 106) & 4) != 0
    && !v297
    && (Value & 0x40000000) == 0 )
  {
    LODWORD(Value) = Value | 0x8000000;
    v263.0 = (struct _DXGK_ALLOCATIONINFOFLAGS_WDDM2_0::$5068715F5D8591D41DA1228877FDA04B::$63766B29C143116E9EC685C38896947D)Value;
  }
  v292 = 0;
  v257 = 0;
  v258 = 0;
  v298 = 0;
  LOBYTE(v266) = 0;
  if ( v262 && !a17 )
  {
    v257 = 1;
    if ( (Value & 0x10) != 0 )
    {
      v258 = 1;
    }
    else if ( (Value & 1) != 0 )
    {
      if ( (Value & 0x8000) != 0 && (*((_DWORD *)v265 + 106) & 0x400) == 0 )
      {
        WdLogSingleEntry1(1LL, 3360LL);
        DxgkLogInternalTriageEvent(v125, 0x40000LL, v126);
        return 3221225485LL;
      }
      v127 = *((_DWORD *)v265 + 106) >> 10;
      LOBYTE(v127) = (*((_DWORD *)v265 + 106) & 0x400) != 0;
      v266 = v127;
      v298 = v127 ^ 1;
      v292 = v127 ^ 1;
      if ( (Value & 0x20000000) != 0 )
      {
        v292 = 1;
        v298 = v127 ^ 1;
        v266 = v127;
      }
    }
  }
  Feature_Wddm30CpuVisible__private_ReportDeviceUsage();
  if ( *(_DWORD *)(a1 + 32) >= 0xF002u && (Value & 1) != 0 && (v62 & 2) == 0 && !a18 && (Value & 0x40000000) == 0 )
  {
LABEL_225:
    WdLogSingleEntry1(1LL, Value);
    DxgkLogInternalTriageEvent(v128, 0x40000LL, v129);
    return 3221225485LL;
  }
  if ( v257 )
  {
    v130 = 608LL;
    if ( !(v258 | (unsigned __int8)(v298 | v266)) )
    {
      v130 = 568LL;
    }
    v265 = (_VIDMM_GLOBAL_ALLOC *)operator new(v130, 0x61306956u, POOL_FLAG_PAGED);
    if ( v265 )
    {
      _VIDMM_GLOBAL_ALLOC::_VIDMM_GLOBAL_ALLOC(v265);
    }
    else
    {
      v131 = 0LL;
      v265 = 0LL;
    }
    P = v131;
    v132 = v131;
    if ( !v131 )
    {
      goto LABEL_233;
    }
  }
  else
  {
    v135 = operator new(0x230uLL, 0x31306956u, POOL_FLAG_PAGED);
    P = (char *)v135;
    v132 = (char *)v135;
    if ( !v135 )
    {
LABEL_233:
      _InterlockedIncrement(&dword_1C00767A4);
      WdLogSingleEntry1(6LL, 3439LL);
      DxgkLogInternalTriageEvent(v133, 262145LL, v134);
      return 3221225495LL;
    }
    v135[38] = 0LL;
    v135[39] = 0LL;
    v135[40] = 0LL;
    *((_DWORD *)v135 + 82) = 0;
    *((_DWORD *)v135 + 83) = 13;
    *((_DWORD *)v135 + 84) = 66;
    v135[46] = 0LL;
    v135[47] = 0LL;
    *((_DWORD *)v135 + 96) = 0;
    *((_DWORD *)v135 + 97) = 66;
    v135[49] = 0LL;
    v135[65] = 0LL;
    v136 = v135 + 21;
    v265 = (_VIDMM_GLOBAL_ALLOC *)v132;
    v136[1] = v136;
    *v136 = v136;
  }
  v137 = (*((_DWORD *)v132 + 17) ^ v264[0]) & 0x3F;
  v271 = (int *)(v132 + 68);
  *((_DWORD *)v132 + 17) ^= v137;
  v138 = operator new(0x30uLL, 0x32346956u, POOL_FLAG_NON_PAGED);
  v272 = (void **)(v132 + 552);
  *((_QWORD *)v132 + 69) = v138;
  if ( !v138 )
  {
    _InterlockedIncrement(&dword_1C00768B0);
    WdLogSingleEntry1(6LL, 3453LL);
LABEL_238:
    DxgkLogInternalTriageEvent(v139, 262145LL, v140);
    SyncObject = -1073741801;
LABEL_414:
    v193 = (__int64)P;
LABEL_415:
    if ( (*(_DWORD *)(v193 + 76) & 0x20) != 0 )
    {
      VIDMM_GLOBAL::UncommitGlobalBackingStore((VIDMM_GLOBAL *)a1, (struct _VIDMM_GLOBAL_ALLOC *)v193, 1);
    }
    v245 = v272;
    v246 = (void **)*v272;
    if ( *v272 )
    {
      if ( v246[3] )
      {
        for ( j = 0LL; j < 16; j += 8LL )
        {
          v248 = (char *)v246[3];
          if ( *(_QWORD *)&v248[j] )
          {
            VidSchDestroySyncObject(*(_VIDSCH_SYNC_OBJECT **)&v248[j]);
            v246 = (void **)*v245;
          }
        }
        operator delete(v246[3]);
      }
      v249 = (int *)*((_QWORD *)*v245 + 2);
      if ( v249 )
      {
        VIDMM_FLIP_QUEUE_REFERENCES::ReleaseReference(v249);
      }
      operator delete(*v245);
    }
    v250 = *(KSPIN_LOCK **)(v193 + 536);
    if ( v250 )
    {
      VIDMM_GLOBAL::FreeCrossAdapterDataDpc((VIDMM_GLOBAL *)v246, v250, (struct _VIDMM_GLOBAL_ALLOC *)v193);
      v251 = _InterlockedDecrement(*(volatile signed __int32 **)(v193 + 536));
      if ( !v251 )
      {
        v252 = *(struct _VIDMM_POOL_BLOCK **)(*(_QWORD *)(v193 + 536) + 48LL);
        if ( v252 )
        {
          VIDMM_GLOBAL::FreePhysical(v252);
        }
        VIDMM_GLOBAL::DestroyCrossAdapterAllocation(v252, *(struct _VIDMM_CROSSADAPTER_ALLOC **)(v193 + 536));
        *a19 = 0LL;
        _VIDMM_GLOBAL_ALLOC::`scalar deleting destructor'((_VIDMM_GLOBAL_ALLOC *)v193);
        return (unsigned int)SyncObject;
      }
      if ( v251 < 0 )
      {
        v253 = *(int **)(v193 + 536);
        v254 = *v253;
        g_DxgMmsBugcheckExportIndex = 1;
        WdLogSingleEntry5(0LL, 270LL, 66LL, (__int64)v253, v254, 0LL);
      }
    }
    _VIDMM_GLOBAL_ALLOC::`scalar deleting destructor'((_VIDMM_GLOBAL_ALLOC *)v193);
    return (unsigned int)SyncObject;
  }
  v142 = (VIDMM_GLOBAL *)a1;
  if ( !*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 744LL) + 57LL) || (Value & 0x80000) != 0 )
  {
    v149 = operator new[](0xCuLL, 0x33306956u, POOL_FLAG_NON_PAGED);
    v150 = v272;
    *((_QWORD *)*v272 + 2) = v149;
    v151 = (volatile signed __int32 *)*((_QWORD *)*v150 + 2);
    if ( !v151 )
    {
      _InterlockedIncrement(&dword_1C007679C);
      WdLogSingleEntry1(6LL, 3521LL);
      goto LABEL_238;
    }
    _InterlockedIncrement(v151);
    LODWORD(Value) = v263;
    v62 = v269;
    v152 = 0;
    if ( (v263.Value & 0x100000) == 0 )
    {
      v152 = -1;
    }
    *(_DWORD *)(*((_QWORD *)*v150 + 2) + 4LL) = v152;
LABEL_254:
    v142 = (VIDMM_GLOBAL *)a1;
  }
  else if ( (Value & 0x40000000) != 0 || (int)Value < 0 )
  {
    v143 = operator new(0xA8uLL, 0x33306956u, POOL_FLAG_NON_PAGED);
    v144 = v272;
    *((_QWORD *)*v272 + 3) = v143;
    if ( *((_QWORD *)*v144 + 3) )
    {
      v145 = 16LL;
      v267 = 0;
      v146 = 1000 * (v264[0] + 1);
      v147 = 0;
      v270 = 16LL;
      v264[0] = v146;
      while ( 1 )
      {
        v285 = 0LL;
        v286 = 0LL;
        v287 = 0LL;
        v283[1] = 128;
        v148 = *v144;
        v284 = v147 * v146 + 100LL;
        v288 = 0LL;
        v283[0] = 5;
        *(_QWORD *)(v145 + v148[3]) = v284;
        SyncObject = VidSchCreateSyncObject(
                       *(_QWORD *)(*(_QWORD *)(a1 + 16) + 744LL),
                       0LL,
                       v283,
                       (unsigned int)(v147 != 1) + 7,
                       0LL,
                       0LL,
                       (__int64 *)(*((_QWORD *)*v144 + 3) + 8LL * v147),
                       0LL);
        if ( SyncObject < 0 )
        {
          goto LABEL_414;
        }
        v147 = v267 + 1;
        v146 = v264[0];
        v145 = v270 + 8;
        v144 = v272;
        v267 = v147;
        v270 += 8LL;
        if ( v147 >= 2 )
        {
          v132 = P;
          goto LABEL_254;
        }
      }
    }
    _InterlockedIncrement(&dword_1C007679C);
    WdLogSingleEntry1(6LL, 3469LL);
    goto LABEL_238;
  }
  if ( a12 )
  {
    v153 = v271;
    if ( (*(_DWORD *)(a12 + 4) & 0x8000) != 0 )
    {
      *v271 |= 0x800u;
    }
    if ( (*(_DWORD *)(a12 + 4) & 0x10000) != 0 )
    {
      *((_DWORD *)v132 + 18) |= 0x400u;
      *v153 |= 0x800000u;
    }
    if ( (*(_DWORD *)(a12 + 4) & 0x8000000) != 0 )
    {
      *v153 |= 0x1000u;
    }
  }
  v154 = v276;
  *((_QWORD *)v132 + 67) = v276;
  if ( v154 )
  {
    _InterlockedIncrement((volatile signed __int32 *)v154);
    SyncObject = VIDMM_GLOBAL::AllocateCrossAdapterDataDpc(v142, v154, (struct _VIDMM_GLOBAL_ALLOC *)v132);
    if ( SyncObject < 0 )
    {
      goto LABEL_414;
    }
    LODWORD(Value) = v263;
    v62 = v269;
    v132 = P;
  }
  v155 = v280;
  *(_QWORD *)v132 = a4;
  v207 = (*((_DWORD *)v155 + 18) & 1) == 0;
  v156 = 0xFFFFLL;
  if ( v207 )
  {
    v156 = 4095LL;
  }
  v157 = (unsigned int)v156;
  v158 = ~v156;
  v159 = v158 & (v157 + a4);
  v270 = v159;
  if ( a4 > v159 )
  {
    WdLogSingleEntry1(1LL, a4);
    v161 = a4;
LABEL_413:
    DxgkLogInternalTriageEvent(v161, 0x40000LL, v160);
    SyncObject = -1073741811;
    goto LABEL_414;
  }
  v162 = v158 & ((unsigned __int64)v279 + v157);
  v278 = (__int64 *)v162;
  if ( (unsigned __int64)v279 > v162 )
  {
    WdLogSingleEntry1(1LL, (__int64)v279);
    goto LABEL_413;
  }
  if ( v159 <= 0xFFFF0000 )
  {
    v163 = (unsigned int *)((char *)v265 + 72);
    *(_QWORD *)v264 = (char *)v265 + 72;
  }
  else
  {
    v207 = (*((_DWORD *)v132 + 18) & 0x400) == 0;
    v163 = (unsigned int *)(v132 + 72);
    *(_QWORD *)v264 = v132 + 72;
    if ( v207 )
    {
      WdLogSingleEntry1(1LL, 3617LL);
      goto LABEL_413;
    }
  }
  v164 = ~(_DWORD)v157 & ((unsigned int)v157 + a6);
  v267 = v164;
  if ( a6 > (unsigned int)v164 )
  {
    WdLogSingleEntry1(1LL, a6);
    goto LABEL_413;
  }
  if ( v164 + v159 < v159 || v164 + v162 < v162 )
  {
    WdLogSingleEntry4(1LL, v159, v162, v159, (unsigned int)v164);
    v161 = (__int64)v278;
    goto LABEL_413;
  }
  if ( (Value & 0x10000000) != 0 )
  {
    LODWORD(Value) = Value | 8;
    v263.0 = (struct _DXGK_ALLOCATIONINFOFLAGS_WDDM2_0::$5068715F5D8591D41DA1228877FDA04B::$63766B29C143116E9EC685C38896947D)Value;
  }
  v165 = *v163;
  if ( (Value & 0x1000) != 0 )
  {
    v165 |= 0x100000u;
    *v163 = v165;
  }
  v281 = v132 + 400;
  *((_QWORD *)v132 + 50) = a13;
  if ( (Value & 0x20000000) == 0 || (Value & 0x10) != 0 || (v166 = 0x40000, (v165 & 0x100000) != 0) )
  {
    v166 = 0;
  }
  *((_QWORD *)v132 + 1) = v159;
  *((_QWORD *)v132 + 2) = v159;
  *v163 = v166 | v165 & 0xFFFBFFFF;
  v265 = (_VIDMM_GLOBAL_ALLOC *)(v132 + 8);
  v167 = v272;
  *((_QWORD *)v132 + 3) = v162;
  v168 = v271;
  v169 = *v167;
  *((_DWORD *)v132 + 36) = 0;
  *((_DWORD *)v132 + 8) = v164;
  *v169 = Value;
  *((_DWORD *)v132 + 15) = v259;
  *((_DWORD *)v132 + 14) = a8;
  v170 = (*v168 ^ (v62 << 7)) & 0x80;
  v273 = v132 + 60;
  v171 = *v168 ^ v170;
  v277 = v132 + 56;
  *((_QWORD *)v132 + 5) = a12;
  v278 = (__int64 *)(v132 + 40);
  v172 = v171 ^ ((unsigned __int8)v171 ^ (unsigned __int8)(32 * v62)) & 0x40;
  v173 = *v163 & 0xFFFFFF7F | ((unsigned __int8)v268 << 7);
  *v168 = v172;
  *((_DWORD *)v132 + 16) = a9;
  *((_DWORD *)v132 + 28) = 0;
  *((_DWORD *)v132 + 72) = 0;
  v174 = v173 & 0xFFBE0FFF | (v292 << 16) & 0xFFBFFFFF | (v257 << 12) & 0xFFBF1FFF | (v258 << 15) & 0xFFBFFFFF | (v298 << 13) & 0xFFBFBFFF | ((unsigned __int8)v266 << 14) & 0xFFBFFFFF | (v301 << 22);
  *v163 = v174;
  if ( !a12 || (v175 = 0x800000, (*(_DWORD *)(a12 + 4) & 0x10000000) == 0) )
  {
    v175 = 0;
  }
  v302 = v175 | v174 & 0xFF7FFFFF;
  *v163 = v302;
  if ( v257 )
  {
    v176 = *(_QWORD *)(a2[1] + 32LL);
    v177 = *(_DWORD *)(v176 + 424);
    if ( (v177 & 0x100) != 0 )
    {
      v178 = *(_QWORD *)(v176 + 608);
    }
    else
    {
      v207 = (v177 & 0x80u) == 0;
      v178 = 0LL;
      if ( !v207 )
      {
        v178 = *(_QWORD *)(a2[1] + 32LL);
      }
    }
    v179 = *(_QWORD *)(v178 + 64);
    if ( v179 )
    {
      v180 = *(_QWORD *)(v179 + 8);
    }
    else
    {
      v180 = 0LL;
    }
    *((_QWORD *)v132 + 70) = v180;
  }
  v181 = 0;
  if ( (Value & 1) != 0 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 24) + 436LL) & 8) == 0 )
    {
      v182 = *(_QWORD *)(a1 + 40224);
      v183 = v259;
      v184 = *(_DWORD *)(v274 + v182 + 28);
      if ( (~*(_DWORD *)(v274 + v182 + 24) & v259) != 0 || !v259 )
      {
        goto LABEL_309;
      }
      while ( 1 )
      {
        if ( (v183 & 1) != 0 )
        {
          v185 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 3712) + 8LL * v184) + 80LL);
          if ( (v185 & 0x1001) == 0 && (v185 & 0x6004) != 0 )
          {
            break;
          }
        }
        ++v184;
        v183 >>= 1;
        if ( !v183 )
        {
          goto LABEL_309;
        }
      }
    }
    if ( !a18 )
    {
      v186 = v302;
LABEL_312:
      v181 = 1;
      goto LABEL_314;
    }
LABEL_309:
    v186 = v302;
    if ( (v302 & 0x100000) == 0 )
    {
      v181 = 0;
      goto LABEL_314;
    }
    goto LABEL_312;
  }
  v186 = v302;
LABEL_314:
  v187 = v186 & 0xFFF7FFFF | (v181 << 19);
  **(_DWORD **)v264 = v187;
  v188 = *(_QWORD *)(a1 + 40224);
  v279 = *(_DWORD **)(1616LL * (v172 & 0x3F) + v188 + 448);
  if ( (*((_DWORD *)v280 + 18) & 1) != 0 )
  {
    v189 = v187 | 0x100;
  }
  else
  {
    if ( !dword_1C0076564 && (*(_BYTE *)(v188 + v274 + 16) & 1) == 0
      || (P = v132, (**(_DWORD **)(*(_QWORD *)(a1 + 24) + 2824LL) & 0x4000) != 0)
      || (P = v132, (v62 & 2) == 0)
      || (P = v132, !v279)
      || (P = v132, (*v279 & 0x200) == 0) && (P = v132, dword_1C0076564 != 2)
      || (unsigned __int16)*(_QWORD *)v265 && *(_QWORD *)v265 <= (unsigned __int64)(unsigned int)dword_1C0076568
      || (v190 = 256, v181) )
    {
      v190 = 0;
    }
    v189 = v190 | v187 & 0xFFFFFEFF;
  }
  **(_DWORD **)v264 = v189;
  if ( a12 )
  {
    a14 = *(_QWORD *)(a12 + 16);
  }
  *((_QWORD *)*v272 + 5) = a14;
  SyncObject = VIDMM_GLOBAL::CommitGlobalBackingStore((VIDMM_GLOBAL *)a1, (struct _VIDMM_GLOBAL_ALLOC *)v132);
  if ( SyncObject < 0 )
  {
    goto LABEL_414;
  }
  if ( (Value & 0x4000) != 0 )
  {
    **(_DWORD **)v264 |= 0x20u;
  }
  if ( (*(_BYTE *)(v282 + 444) & 0xA) != 0 )
  {
    v192 = 1 << (*(_WORD *)(v282 + 36) - *(_BYTE *)(v282 + 28));
    *v277 |= v192;
    if ( (v62 & 2) != 0 && (Value & 0x8000) == 0 )
    {
      *v273 |= v192;
    }
  }
  v193 = (__int64)P;
  v194 = v271;
  v195 = a1;
  *((_QWORD *)P + 13) = a17;
  v277 = P + 104;
  Pa = 0LL;
  v196 = *v194 & 0xEFFFFFFF | (a17 != 0 ? 0x10000000 : 0);
  *v194 = v196 ^ (v196 ^ (a16 << 29)) & 0x20000000;
  *(_DWORD *)(v193 + 416) = a15;
  *(_QWORD *)(v193 + 280) = v193 + 272;
  *(_QWORD *)(v193 + 272) = v193 + 272;
  *(_QWORD *)(v193 + 512) = -1LL;
  v197 = (*v194 & 0x80) != 0;
  if ( a9 )
  {
    if ( (a9 & 0x1F) != 0 )
    {
      Pa = *(_BYTE **)(*(_QWORD *)(a1 + 3712)
                     + 8LL * ((a9 & 0x1F) + *(_DWORD *)(v274 + *(_QWORD *)(a1 + 40224) + 28) - 1));
      v197 = Pa[80];
    }
    else if ( ((a9 >> 6) & 0x1F) != 0 )
    {
      Pa = *(_BYTE **)(*(_QWORD *)(a1 + 3712)
                     + 8LL * (((a9 >> 6) & 0x1F) + *(_DWORD *)(v274 + *(_QWORD *)(a1 + 40224) + 28) - 1));
    }
  }
  v198 = v274;
  v199 = *v194 ^ ((unsigned __int16)*v194 ^ (unsigned __int16)(v197 << 10)) & 0x400;
  v200 = v259;
  *v194 = v199;
  v201 = v259;
  v293 = v199;
  v273 = *(_DWORD **)(a1 + 40224);
  v202 = *(_DWORD *)((char *)v273 + v198 + 28);
  v203 = v202;
  if ( (~*(_DWORD *)((char *)v273 + v198 + 24) & v259) != 0 )
  {
    v204 = 0;
    v265 = (_VIDMM_GLOBAL_ALLOC *)(a1 + 3712);
LABEL_345:
    v205 = 0;
    goto LABEL_346;
  }
  if ( v259 )
  {
    do
    {
      if ( (v201 & 1) != 0 && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 3712) + 8LL * v203) + 80LL) & 0x80000) != 0 )
      {
        v208 = (_VIDMM_GLOBAL_ALLOC *)(a1 + 3712);
        v204 = 1;
        v200 = v259;
        v209 = *(_DWORD *)((char *)v273 + v198 + 28);
        v265 = (_VIDMM_GLOBAL_ALLOC *)(a1 + 3712);
        v210 = v259;
        goto LABEL_354;
      }
      ++v203;
      v201 >>= 1;
    }
    while ( v201 );
  }
  v208 = (_VIDMM_GLOBAL_ALLOC *)(a1 + 3712);
  v204 = 0;
  v200 = v259;
  v209 = *(_DWORD *)((char *)v273 + v198 + 28);
  v265 = (_VIDMM_GLOBAL_ALLOC *)(a1 + 3712);
  v210 = v259;
  if ( !v259 )
  {
    goto LABEL_345;
  }
LABEL_354:
  while ( (v210 & 1) == 0 || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v208 + 8LL * v209) + 80LL) & 0x100000) == 0 )
  {
    ++v209;
    v210 >>= 1;
    if ( !v210 )
    {
      goto LABEL_345;
    }
    v208 = v265;
  }
  v205 = 1;
LABEL_346:
  if ( !Pa )
  {
    if ( !v204 )
    {
      v207 = v205 == 0;
      goto LABEL_363;
    }
LABEL_361:
    v211 = 2 * v205;
    v299 = 0;
    goto LABEL_365;
  }
  v206 = *((_DWORD *)Pa + 20);
  if ( (v206 & 0x80000) != 0 )
  {
    goto LABEL_361;
  }
  v207 = (v206 & 0x100000) == 0;
LABEL_363:
  if ( v207 )
  {
    v299 = 2;
    v211 = 3;
    goto LABEL_376;
  }
  v211 = v204 + 1;
  v299 = 1;
LABEL_365:
  if ( v211 != 3 )
  {
    v212 = 0;
    if ( (~v273[6] & v259) != 0 )
    {
      goto LABEL_374;
    }
    if ( v259 )
    {
      v213 = 1;
      do
      {
        if ( (v200 & 1) != 0 && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v265 + 8LL * v202) + 80LL) & 0x180000) == 0 )
        {
          v212 |= v213;
        }
        v213 = __ROL4__(v213, 1);
        ++v202;
        v200 >>= 1;
      }
      while ( v200 );
      v195 = a1;
      if ( v212 )
      {
LABEL_374:
        WdLogSingleEntry1(1LL, 13060LL);
        DxgkLogInternalTriageEvent(v214, 0x40000LL, v215);
        return 3221225485LL;
      }
    }
  }
LABEL_376:
  v216 = (unsigned int *)v271;
  v217 = v293 ^ (v293 ^ ((v299 | (16 * v211)) << 13)) & 0x1E0000 ^ (v293 ^ (v293 ^ ((v299 | (16 * v211)) << 13)) & 0x1E0000 ^ ((v299 | (16 * v211)) << 13)) & 0x1E000;
  *v271 = v217;
  if ( (Value & 0x10) != 0 || (Value & 0x20) != 0 )
  {
    *(_BYTE *)(v193 + 82) = 1;
  }
  v218 = a18;
  v266 = a18 != 0;
  *v216 = (v266 << 8) | v217 & 0xFFFFFEFF;
  v219 = (Value & 0x1000) != 0;
  v220 = v270;
  *(_QWORD *)v277 = a18;
  if ( v219 )
  {
    v221 = v276;
    v273 = (_DWORD *)((char *)v276 + 48);
    if ( !*((_QWORD *)v276 + 6) )
    {
      Physical = VIDMM_GLOBAL::AllocatePhysical(v220, v267, (void **)v276 + 6);
      v221 = v276;
      *((_QWORD *)v276 + 7) = Physical;
      if ( !*(_QWORD *)v273 )
      {
        SyncObject = -1073741801;
        goto LABEL_415;
      }
    }
    PhysicalAddress = MmGetPhysicalAddress(*((PVOID *)v221 + 7));
    v218 = a18;
    *((PHYSICAL_ADDRESS *)v276 + 8) = PhysicalAddress;
  }
  if ( !v218 )
  {
    SyncObject = SysMmAllocateLogicalMemory(
                   *(struct SYSMM_ADAPTER **)(*(_QWORD *)(v195 + 24) + 224LL),
                   v220,
                   (const void *)v193,
                   (void **)(v193 + 544));
    if ( SyncObject < 0 )
    {
      WdLogSingleEntry1(1LL, v193);
      DxgkLogInternalTriageEvent(v224, 0x40000LL, v225);
      goto LABEL_415;
    }
    v195 = a1;
  }
  v226 = VIDMM_GLOBAL::AdapterId((VIDMM_GLOBAL *)v195);
  v227 = v280;
  *(_QWORD *)(v193 + 528) = *((_QWORD *)v280 + 5) + 384LL * v226;
  VidMmiReferencePartition(v227);
  v228 = v271;
  v229 = *(_DWORD *)*v272;
  if ( (v229 & 0x2003A) != 0
    || (**(_DWORD **)v264 & 0x2000) != 0
    || (*v271 & 0x100) != 0
    || (**(_DWORD **)v264 & 0x400) != 0
    || (v230 = 0x20000, (v229 & 0x40000000) != 0) )
  {
    v230 = 0;
  }
  v207 = bTracingEnabled == 0;
  **(_DWORD **)v264 = v230 | **(_DWORD **)v264 & 0xFFFDFFFF;
  if ( !v207 )
  {
    v300 = *(_WORD *)v228 & 0x3F;
    v231 = *v278;
    v281 = (_QWORD *)*v281;
    v232 = v231 ? *(int **)(v231 + 24) : 0LL;
    v278 = *(__int64 **)(v195 + 24);
    v273 = (_DWORD *)a2[3];
    CurrentProcessId = PsGetCurrentProcessId();
    LOBYTE(v303) = 0;
    LOBYTE(v234) = 0;
    v277 = CurrentProcessId;
    LOBYTE(v235) = 0;
    LOBYTE(v290) = 0;
    v236 = 0LL;
    v294 = 0;
    LOBYTE(v237) = 0;
    LOBYTE(v238) = 0;
    LOBYTE(v239) = 0;
    if ( v232 )
    {
      v234 = *v232;
      v235 = v232[1];
      v236 = (unsigned int)v232[2];
      v237 = v232[3];
      v238 = v232[4];
      v239 = v232[5];
      v303 = v232[6];
      v290 = v232[7];
      v240 = v232[8];
      v241 = v232[9];
      v294 = v240;
    }
    else
    {
      LOBYTE(v241) = 0;
    }
    if ( (byte_1C0076A41 & 8) != 0 )
    {
      McTemplateK0pppqxqqqqqqqpppqqqqqqqqqqtpht_EtwWriteTransfer(
        v259,
        &EventCreateAdapterAllocation,
        v236,
        (__int64)v277,
        (char)v273,
        (char)v278,
        v20,
        v270,
        v267,
        v255,
        v259,
        a9,
        v256,
        a8,
        a15,
        v193,
        v231,
        0,
        v234,
        v235,
        v236,
        v237,
        v238,
        v239,
        v303,
        v290,
        v294,
        v241,
        0,
        (char)v281,
        v300,
        v266);
    }
  }
  v242 = v270;
  ++*(_DWORD *)(v195 + 7648);
  *(_QWORD *)(v195 + 7656) += v242;
  *(_QWORD *)(v195 + 40192) += v242;
  v243 = a2[2];
  if ( v243 )
  {
    if ( v242 <= 0x100000000LL )
    {
      v207 = !_BitScanReverse((unsigned int *)&v244, v242 >> 12);
      if ( !v207 )
      {
        v28 = v244 + 1;
      }
    }
    else
    {
      v28 = 21;
    }
    v242 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v243 + 8LL * v28 + 528), v242);
    _InterlockedIncrement((volatile signed __int32 *)(v243 + 4LL * v28 + 704));
    *(_BYTE *)(v243 + 792) = 1;
  }
  if ( g_IsInternalReleaseOrDbg )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(v242) + 24) = v193;
  }
  *a20 = v193;
  return 0LL;
}
