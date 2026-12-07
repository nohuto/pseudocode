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
  __int64 *v63; // rax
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
  __int64 v127; // rcx
  __int64 v128; // r8
  int v129; // eax
  __int64 v130; // rcx
  __int64 v131; // r8
  SIZE_T v132; // rcx
  char *v133; // rcx
  char *v134; // r12
  __int64 v135; // rcx
  __int64 v136; // r8
  _QWORD *v137; // rax
  _QWORD *v138; // rax
  unsigned int v139; // eax
  PVOID v140; // rax
  __int64 v141; // rcx
  __int64 v142; // r8
  int SyncObject; // r12d
  VIDMM_GLOBAL *v144; // r9
  PVOID v145; // rax
  void **v146; // r9
  __int64 v147; // rcx
  __int64 v148; // r8
  unsigned __int64 v149; // r8
  unsigned int v150; // ecx
  signed int v151; // r10d
  _QWORD *v152; // rax
  PVOID v153; // rax
  void **v154; // r8
  volatile signed __int32 *v155; // rcx
  __int64 v156; // rcx
  __int64 v157; // r8
  int v158; // edx
  int *v159; // rcx
  struct _VIDMM_CROSSADAPTER_ALLOC *v160; // rax
  struct VIDMM_PARTITION *v161; // rax
  __int64 v162; // rax
  __int64 v163; // r8
  __int64 v164; // rax
  unsigned __int64 v165; // rcx
  __int64 v166; // r8
  __int64 *v167; // rdx
  __int64 v168; // rcx
  __int64 v169; // r8
  unsigned int *v170; // r9
  __int64 v171; // rcx
  __int64 v172; // r8
  __int64 v173; // r10
  __int64 v174; // rcx
  __int64 v175; // r8
  unsigned int v176; // eax
  int v177; // r8d
  void **v178; // rax
  int *v179; // rdx
  _DWORD *v180; // rax
  int v181; // ecx
  int v182; // ecx
  int v183; // r11d
  unsigned int v184; // ecx
  unsigned int v185; // ecx
  int v186; // eax
  __int64 v187; // rcx
  int v188; // eax
  __int64 v189; // rax
  __int64 v190; // rax
  __int64 v191; // rax
  unsigned __int8 v192; // r10
  __int64 v193; // rax
  unsigned int v194; // edx
  unsigned int v195; // r9d
  int v196; // eax
  unsigned int v197; // ecx
  unsigned int v198; // edx
  __int64 v199; // rcx
  unsigned int v200; // edx
  int v201; // eax
  int v203; // edx
  __int64 v204; // rdi
  _DWORD *v205; // r10
  __int64 v206; // r12
  unsigned int v207; // ecx
  unsigned __int8 v208; // r8
  __int64 v209; // rcx
  int v210; // eax
  unsigned int v211; // r9d
  unsigned int v212; // edx
  unsigned int v213; // r10d
  unsigned int v214; // r8d
  unsigned __int8 v215; // r11
  unsigned __int8 v216; // dl
  int v217; // eax
  bool v218; // zf
  _VIDMM_GLOBAL_ALLOC *v219; // rax
  unsigned int v220; // r8d
  unsigned int v221; // edx
  int v222; // eax
  int v223; // r11d
  int v224; // r8d
  __int64 v225; // rcx
  __int64 v226; // r8
  unsigned int *v227; // rdx
  int v228; // eax
  __int64 v229; // r8
  bool v230; // cf
  unsigned __int64 v231; // rbx
  struct _VIDMM_CROSSADAPTER_ALLOC *v232; // rcx
  char *Physical; // rax
  PHYSICAL_ADDRESS PhysicalAddress; // rax
  __int64 v235; // rcx
  __int64 v236; // r8
  unsigned int v237; // eax
  struct VIDMM_PARTITION *v238; // rcx
  int *v239; // r8
  int v240; // edx
  int v241; // ecx
  __int64 v242; // r13
  int *v243; // rbx
  _DWORD *CurrentProcessId; // rax
  int v245; // ecx
  int v246; // edx
  __int64 v247; // r8
  int v248; // r9d
  int v249; // r10d
  int v250; // r11d
  int v251; // eax
  int v252; // ebx
  unsigned __int64 v253; // rcx
  __int64 v254; // r8
  int v255; // edx
  __int64 v256; // r8
  void **v257; // rsi
  void **v258; // rcx
  __int64 j; // rbx
  char *v260; // rax
  int *v261; // rcx
  KSPIN_LOCK *v262; // rdx
  int v263; // ecx
  struct _VIDMM_POOL_BLOCK *v264; // rcx
  int *v265; // r9
  __int64 v266; // rdx
  int v267; // [rsp+48h] [rbp-138h]
  int v268; // [rsp+60h] [rbp-120h]
  unsigned __int8 v269; // [rsp+100h] [rbp-80h]
  unsigned __int8 v270; // [rsp+101h] [rbp-7Fh]
  unsigned int v271; // [rsp+104h] [rbp-7Ch]
  char *P; // [rsp+108h] [rbp-78h]
  _BYTE *Pa; // [rsp+108h] [rbp-78h]
  char v274; // [rsp+110h] [rbp-70h]
  _DXGK_ALLOCATIONINFOFLAGS_WDDM2_0 v275; // [rsp+114h] [rbp-6Ch] BYREF
  unsigned int v276[2]; // [rsp+118h] [rbp-68h]
  _VIDMM_GLOBAL_ALLOC *v277; // [rsp+120h] [rbp-60h]
  int v278; // [rsp+128h] [rbp-58h]
  unsigned int v279; // [rsp+12Ch] [rbp-54h]
  int v280; // [rsp+130h] [rbp-50h]
  int v281; // [rsp+134h] [rbp-4Ch] BYREF
  unsigned __int64 v282; // [rsp+138h] [rbp-48h]
  int *v283; // [rsp+140h] [rbp-40h]
  void **v284; // [rsp+148h] [rbp-38h]
  _DWORD *v285; // [rsp+150h] [rbp-30h]
  __int64 v286; // [rsp+158h] [rbp-28h]
  unsigned int v287; // [rsp+160h] [rbp-20h] BYREF
  struct _VIDMM_CROSSADAPTER_ALLOC *v288; // [rsp+168h] [rbp-18h]
  _DWORD *v289; // [rsp+170h] [rbp-10h]
  __int64 *v290; // [rsp+178h] [rbp-8h]
  __int64 *v291; // [rsp+180h] [rbp+0h]
  struct VIDMM_PARTITION *v292; // [rsp+188h] [rbp+8h]
  _QWORD *v293; // [rsp+190h] [rbp+10h]
  __int64 v294; // [rsp+198h] [rbp+18h]
  int v295[2]; // [rsp+1A0h] [rbp+20h] BYREF
  __int64 v296; // [rsp+1A8h] [rbp+28h]
  __int128 v297; // [rsp+1B0h] [rbp+30h]
  __int128 v298; // [rsp+1C0h] [rbp+40h]
  __int128 v299; // [rsp+1D0h] [rbp+50h]
  __int128 v300; // [rsp+1E0h] [rbp+60h]
  int v302; // [rsp+240h] [rbp+C0h]
  unsigned __int8 v304; // [rsp+250h] [rbp+D0h]
  int v305; // [rsp+250h] [rbp+D0h]
  char v306; // [rsp+250h] [rbp+D0h]
  unsigned int v308; // [rsp+288h] [rbp+108h]
  unsigned int v309; // [rsp+288h] [rbp+108h]
  unsigned __int8 v310; // [rsp+288h] [rbp+108h]
  int v311; // [rsp+288h] [rbp+108h]
  __int16 v312; // [rsp+288h] [rbp+108h]
  int v313; // [rsp+290h] [rbp+110h]
  unsigned int v314; // [rsp+290h] [rbp+110h]
  int v315; // [rsp+2C8h] [rbp+148h]

  v20 = (char)a10;
  v22 = (unsigned int)a10;
  v275.0 = a10;
  Current = DXGPROCESS::GetCurrent();
  v26 = a17;
  v277 = Current;
  if ( Current && (v27 = *((_DWORD *)Current + 106), (v27 & 0x100) != 0) )
  {
    v274 = 1;
    if ( (v27 & 0x400) == 0 && !a17 && (*(_BYTE *)&a10 & 1) != 0 )
    {
      v22 = *(_DWORD *)&a10 & 0xFFFF7FFF;
      v275.0 = (struct _DXGK_ALLOCATIONINFOFLAGS_WDDM2_0::$5068715F5D8591D41DA1228877FDA04B::$63766B29C143116E9EC685C38896947D)(*(_DWORD *)&a10 & 0xFFFF7FFF);
    }
  }
  else
  {
    v274 = 0;
  }
  v28 = 0;
  v218 = *(_DWORD *)(a1 + 7016) == 1;
  v29 = *(_QWORD *)(a1 + 40224);
  v292 = *(struct VIDMM_PARTITION **)(a2[1] + 288LL);
  v30 = 0LL;
  if ( !v218 )
  {
    v30 = a3;
  }
  v271 = a7;
  v31 = 1616 * v30;
  *(_QWORD *)v276 = v30;
  v286 = 1616 * v30;
  v294 = 1616 * v30 + v29;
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
    DxgkLogInternalTriageEvent(
      v34,
      0x40000LL,
      v35,
      (__int64)L"CpuVisibleOnDemand flag set, but on this driver is supposed to be reserved.\n",
      2705LL,
      0LL,
      0LL,
      0LL);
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
      DxgkLogInternalTriageEvent(
        v41,
        0x40000LL,
        v42,
        (__int64)L"HardwareProtected allocations cannot be used with PermanentSysMem,                         Cached, Cros"
                  "sAdapter, CrossAdapterPrimary, Protected, ExistingSysMem, ExistingKernelSysMem.\n",
        2724LL,
        0LL,
        0LL,
        0LL);
      return 3221225485LL;
    }
    v22 &= 0xFFFBFFFE;
    v275.0 = (struct _DXGK_ALLOCATIONINFOFLAGS_WDDM2_0::$5068715F5D8591D41DA1228877FDA04B::$63766B29C143116E9EC685C38896947D)v22;
  }
  if ( (v22 & 1) == 0 || (LOBYTE(v280) = 1, (v22 & 0x40000) != 0) )
  {
    LOBYTE(v280) = 0;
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
      LOBYTE(v280) = 1;
      v275.0 = (struct _DXGK_ALLOCATIONINFOFLAGS_WDDM2_0::$5068715F5D8591D41DA1228877FDA04B::$63766B29C143116E9EC685C38896947D)v22;
    }
  }
  v38 = (v22 >> 13) & 1;
  if ( v38 && *(char *)(a1 + 40937) >= 0 )
  {
    WdLogSingleEntry1(1LL, 2779LL);
    DxgkLogInternalTriageEvent(
      v39,
      0x40000LL,
      v40,
      (__int64)L"Drivers must support MapAperture2 to set the MapApertureCpuVisible flag.",
      2779LL,
      0LL,
      0LL,
      0LL);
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
        DxgkLogInternalTriageEvent(
          v49,
          0x40000LL,
          v50,
          (__int64)L"Specified preferred segment is invalid. It must be a subset of the supported read segment set.",
          2789LL,
          0LL,
          0LL,
          0LL);
        return 3221225485LL;
      }
    }
  }
  if ( dword_1C0076560 )
  {
    v218 = (v22 & 1) == 0;
    v47 = v276[0];
    if ( v218 )
    {
      if ( (a9 & 0x1F) != 0 )
      {
        v48 = 1 << ((a9 & 0x1F) - 1);
        v271 = v48;
        goto LABEL_56;
      }
      v287 = 0;
      if ( !VIDMM_GLOBAL::VerifySegmentSetAtLeastOneInMask((VIDMM_GLOBAL *)a1, v276[0], a7, 4097, &v287) )
      {
        v48 = v287;
        v271 = v287;
        goto LABEL_56;
      }
    }
  }
  else
  {
    v47 = v276[0];
  }
  v48 = a7;
LABEL_56:
  if ( !a4 )
  {
    WdLogSingleEntry1(1LL, 2829LL);
    DxgkLogInternalTriageEvent(
      v51,
      0x40000LL,
      v52,
      (__int64)L"Can't create an allocation of zero size.\n",
      2829LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  if ( v38 && *(int *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 16LL) + 2820LL) < 2900 )
  {
    WdLogSingleEntry1(1LL, 2839LL);
    DxgkLogInternalTriageEvent(
      v53,
      0x40000LL,
      v54,
      (__int64)L"LinkInstanced/MapApertureCpuVisible flag is not supported in WDDM v2.x/<2.9, respectively.\n",
      2839LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  v281 = 0;
  if ( !VIDMM_GLOBAL::VerifySupportedSegmentSetAndAdjustFlags(
          (VIDMM_GLOBAL *)a1,
          v47,
          v48,
          &v275,
          a4,
          a5,
          a17 != 0,
          (struct _VIDMM_VERIFY_SUPPORTED_SEGMENT *)&v281) )
  {
    WdLogSingleEntry1(1LL, 2851LL);
    DxgkLogInternalTriageEvent(
      v55,
      0x40000LL,
      v56,
      (__int64)L"VerifySupportedSegmentSetAndAdjustFlags failed.\n",
      2851LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  Value = v275.Value;
  if ( (v275.Value & 0x40000) != 0 )
  {
    if ( (*(_BYTE *)&v275.0 & 1) == 0 )
    {
      WdLogSingleEntry1(1LL, 2866LL);
      DxgkLogInternalTriageEvent(
        v58,
        0x40000LL,
        v59,
        (__int64)L"CpuVisibleOnDemand must also be set in combination with CpuVisible.\n",
        2866LL,
        0LL,
        0LL,
        0LL);
      return 3221225485LL;
    }
    if ( (*(_BYTE *)&v275.0 & 2) != 0 || (*(_BYTE *)&v275.0 & 0x20) != 0 || (*(_BYTE *)&v275.0 & 0x10) != 0 )
    {
      WdLogSingleEntry1(1LL, 2878LL);
      DxgkLogInternalTriageEvent(
        v60,
        0x40000LL,
        v61,
        (__int64)L"PermanentSysMem, ExistingKernelSysMem, and ExistingSysMem cannot be used with CpuVisibleOnDemand.\n",
        2878LL,
        0LL,
        0LL,
        0LL);
      return 3221225485LL;
    }
  }
  v62 = v281;
  v63 = 0LL;
  v64 = a8;
  if ( (v281 & 4) != 0 )
  {
    v63 = (__int64 *)a5;
  }
  v291 = v63;
  if ( a8 )
  {
    if ( !VIDMM_GLOBAL::VerifySegmentSet((VIDMM_GLOBAL *)a1, v276[0], a8, 1, 0LL) )
    {
      WdLogSingleEntry1(1LL, 2910LL);
      DxgkLogInternalTriageEvent(
        v65,
        0x40000LL,
        v66,
        (__int64)L"Specified eviction segment set is invalid as it contains                             memory segment.\n",
        2910LL,
        0LL,
        0LL,
        0LL);
      return 3221225485LL;
    }
    if ( VIDMM_GLOBAL::VerifySegmentSetAny((VIDMM_GLOBAL *)a1, v276[0], a8, 32) )
    {
      WdLogSingleEntry1(1LL, 2925LL);
      DxgkLogInternalTriageEvent(
        v67,
        0x40000LL,
        v68,
        (__int64)L"Can't use a segment requiring pitch alignment for paging.\n",
        2925LL,
        0LL,
        0LL,
        0LL);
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
      DxgkLogInternalTriageEvent(
        v70,
        0x40000LL,
        v71,
        (__int64)L"Need to specify the CpuVisible flags in                             combination with PermanentSysMem.\n",
        2943LL,
        0LL,
        0LL,
        0LL);
      return 3221225485LL;
    }
    if ( (Value & 0x20000000) != 0 || (int)Value < 0 || (Value & 0x40000000) != 0 )
    {
      WdLogSingleEntry1(1LL, 2956LL);
      DxgkLogInternalTriageEvent(
        v72,
        0x40000LL,
        v73,
        (__int64)L"Shareable, ManagedPrimary and                             Primary can't be specified in                "
                  "             combination with PermanentSysMem.\n",
        2956LL,
        0LL,
        0LL,
        0LL);
      return 3221225485LL;
    }
  }
  v74 = ((unsigned int)Value >> 2) & 1;
  v308 = v74;
  if ( v74 && (Value & 0x800000) == 0 )
  {
    if ( *(_BYTE *)(a1 + 7089) )
    {
      v75 = *(_QWORD *)(a1 + 40224);
      v76 = v64;
      v77 = 0;
      v78 = *(_DWORD *)(v75 + v286 + 28);
      if ( (~*(_DWORD *)(v75 + 24) & v64) != 0 )
      {
LABEL_96:
        WdLogSingleEntry1(1LL, 2989LL);
        DxgkLogInternalTriageEvent(
          v80,
          0x40000LL,
          v81,
          (__int64)L"Cached allocations must only support cache coherent segments on adapters                             "
                    "         which have cache coherent aperture segments available.\n",
          2989LL,
          0LL,
          0LL,
          0LL);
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
      v74 = v308;
      goto LABEL_102;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 24) + 436LL) & 8) == 0 )
    {
      if ( !VIDMM_GLOBAL::VerifySegmentSet((VIDMM_GLOBAL *)a1, v276[0], v64, 1, 0LL) )
      {
        WdLogSingleEntry1(1LL, 2996LL);
        DxgkLogInternalTriageEvent(
          v82,
          0x40000LL,
          v83,
          (__int64)L"Cached allocations must only support aperture segments on adapters                                   "
                    "   which do not have any cache coherent aperture segments.\n",
          2996LL,
          0LL,
          0LL,
          0LL);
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
    DxgkLogInternalTriageEvent(
      v85,
      0x40000LL,
      v86,
      (__int64)L"PermanentSysMem, Protected,                     ExistingKernelSysMem,                     or Primary flag"
                "s can't be                     specified with Shareable.\n",
      3016LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  v313 = a11 & 1;
  if ( v313 && ((v62 & 1) == 0 || !v84) )
  {
    WdLogSingleEntry1(1LL, 3025LL);
    DxgkLogInternalTriageEvent(
      v87,
      0x40000LL,
      v88,
      (__int64)L"ShareBackingStoreWithKmd flag should be set only for shared aperture only allocations",
      3025LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  v89 = a19;
  if ( (Value & 0x100000) != 0 && (!v84 || !a19 || (v62 & 1) == 0) )
  {
    WdLogSingleEntry1(1LL, 3037LL);
    DxgkLogInternalTriageEvent(
      v90,
      0x40000LL,
      v91,
      (__int64)L"Cross adapter allocations must be shareable and support system memory only and SharedResource must be provided.",
      3037LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  if ( a17 && (v69 || (Value & 0x100) != 0 || (Value & 0x200) != 0 || (Value & 0x40000000) != 0) )
  {
    WdLogSingleEntry1(1LL, 3057LL);
    DxgkLogInternalTriageEvent(
      v92,
      0x40000LL,
      v93,
      (__int64)L"PermanentSysMem, Overlay, Capture, or Primary flags can't be specified for context allocations.\n",
      3057LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  if ( (((unsigned int)Value >> 26) & 1) != 0 )
  {
    if ( (Value & 8) == 0 )
    {
      WdLogSingleEntry1(1LL, 3073LL);
      DxgkLogInternalTriageEvent(
        v94,
        0x40000LL,
        v95,
        (__int64)L"Protected flag must be specified with CddBitmap.\n",
        3073LL,
        0LL,
        0LL,
        0LL);
      return 3221225485LL;
    }
  }
  else if ( (Value & 8) == 0 )
  {
    goto LABEL_137;
  }
  if ( (Value & 1) != 0 && (((unsigned int)Value >> 26) & 1) == 0 && !a17
    || v69
    || v84
    || (Value & 0x10) != 0
    || (Value & 0x20) != 0
    || (int)Value < 0
    || (Value & 0x40000000) != 0 )
  {
    WdLogSingleEntry1(1LL, 3106LL);
    DxgkLogInternalTriageEvent(
      v96,
      0x40000LL,
      v97,
      (__int64)L"CpuVisible, PermanentSysMem, Shareable,                             ExistingSysMem, ExistingKernelSysMem,"
                "                             ManagedPrimary or Primary flags can't be                             specif"
                "ied with Protected.\n",
      3106LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
LABEL_137:
  v98 = ((unsigned int)Value >> 4) & 1;
  if ( v98 && (v69 || (Value & 0x20) != 0 || (int)Value < 0 || (Value & 0x40000000) != 0) )
  {
    WdLogSingleEntry1(1LL, 3128LL);
    DxgkLogInternalTriageEvent(
      v99,
      0x40000LL,
      v100,
      (__int64)L"PermanentSysMem,                             ExistingKernelSysMem,                             ManagedPri"
                "mary or Primary flags can't be                             specified with ExistingSysMem.\n",
      3128LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  v101 = ((unsigned int)Value >> 5) & 1;
  if ( v101 && (v69 || v84 || v98 || (int)Value < 0 || (Value & 0x40000000) != 0) )
  {
    WdLogSingleEntry1(1LL, 3152LL);
    DxgkLogInternalTriageEvent(
      v102,
      0x40000LL,
      v103,
      (__int64)L"PermanentSysMem,                             Shareable, ExistingSysMem,                             Manag"
                "edPrimary or Primary flags can't be                             specified with ExistingKernelSysMem.\n",
      3152LL,
      0LL,
      0LL,
      0LL);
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
        DxgkLogInternalTriageEvent(
          v113,
          0x40000LL,
          v114,
          (__int64)L"PermanentSysMem, Cached,                             ExistingSysMem, ExistingKernelSysMem            "
                    "                 and ManagedPrimary flags can't be specified with                             Primary.\n",
          3200LL,
          0LL,
          0LL,
          0LL);
        return 3221225485LL;
      }
      if ( (*(_DWORD *)(*(_QWORD *)(a1 + 24) + 2284LL) & 0x200) == 0 )
      {
        Value = (unsigned int)Value | 1;
      }
      v108 = (unsigned __int8)v280;
      if ( (Value & 1) != 0 )
      {
        v108 = 1;
      }
      LODWORD(Value) = Value | 0x20000000;
      v275.0 = (struct _DXGK_ALLOCATIONINFOFLAGS_WDDM2_0::$5068715F5D8591D41DA1228877FDA04B::$63766B29C143116E9EC685C38896947D)Value;
      v280 = v108;
    }
  }
  else if ( v69
         || v74 && (v104 = *(_DWORD *)(*(_QWORD *)(a1 + 24) + 436LL), (v104 & 0x10) == 0) && (v104 & 8) == 0
         || v98
         || v101
         || (Value & 0x40000000) != 0 )
  {
    WdLogSingleEntry1(1LL, 3176LL);
    DxgkLogInternalTriageEvent(
      v105,
      0x40000LL,
      v106,
      (__int64)L"PermanentSysMem, Cached,                             ExistingSysMem,                             Existing"
                "KernelSysMem and Primary                             flags can't be specified with ManagedPrimary.\n",
      3176LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  v309 = ((unsigned int)Value >> 28) & 1;
  if ( v309 )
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
      DxgkLogInternalTriageEvent(
        v111,
        0x40000LL,
        v112,
        (__int64)L"PagingBuffer can't be combined with any other flags.\n",
        3242LL,
        0LL,
        0LL,
        0LL);
      return 3221225485LL;
    }
    if ( !VIDMM_GLOBAL::VerifySegmentSet((VIDMM_GLOBAL *)a1, v276[0], a8, 1, 0LL) )
    {
      WdLogSingleEntry1(1LL, 3252LL);
      DxgkLogInternalTriageEvent(
        v115,
        0x40000LL,
        v116,
        (__int64)L"Paging buffer can only be allocated from an aperture segment.\n",
        3252LL,
        0LL,
        0LL,
        0LL);
      return 3221225485LL;
    }
    v89 = a19;
  }
  if ( (Value & 0x400000) != 0 )
  {
    if ( (Value & 0x20000000) == 0 )
    {
      WdLogSingleEntry1(1LL, 3268LL);
      DxgkLogInternalTriageEvent(
        v117,
        0x40000LL,
        v118,
        (__int64)L"SectionSupplied should always be Shareable resource.",
        3268LL,
        0LL,
        0LL,
        0LL);
      return 3221225485LL;
    }
    if ( !a13 )
    {
      WdLogSingleEntry1(1LL, 3278LL);
      DxgkLogInternalTriageEvent(
        v119,
        0x40000LL,
        v120,
        (__int64)L"SectionSupplied resource does not supply the section.",
        3278LL,
        0LL,
        0LL,
        0LL);
      return 3221225485LL;
    }
  }
  if ( (Value & 0x4000) != 0 )
  {
    if ( (Value & 1) == 0 )
    {
      WdLogSingleEntry1(1LL, 3290LL);
      DxgkLogInternalTriageEvent(
        v121,
        0x40000LL,
        v122,
        (__int64)L"History buffers must specify the CpuVisible flag.",
        3290LL,
        0LL,
        0LL,
        0LL);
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
      WdLogSingleEntry1(1LL, Value);
      DxgkLogInternalTriageEvent(
        v123,
        0x40000LL,
        v124,
        (__int64)L"History buffer specifies invalid flag combination. Flags=%d",
        Value,
        0LL,
        0LL,
        0LL);
      return 3221225485LL;
    }
  }
  if ( v89 )
  {
    v288 = *v89;
  }
  else
  {
    v288 = 0LL;
  }
  if ( (Value & 0x1000) != 0 && (Value & 0x100000) == 0 )
  {
    WdLogSingleEntry1(1LL, 3317LL);
    DxgkLogInternalTriageEvent(
      v125,
      0x40000LL,
      v126,
      (__int64)L"Physically contiguous allocation specified on non-cross adapter allocation",
      3317LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  if ( (VIDMM_GLOBAL::_Config & 2) != 0
    && DXGPROCESS::GetCurrent()
    && (*((_DWORD *)DXGPROCESS::GetCurrent() + 106) & 4) != 0
    && !v309
    && (Value & 0x40000000) == 0 )
  {
    LODWORD(Value) = Value | 0x8000000;
    v275.0 = (struct _DXGK_ALLOCATIONINFOFLAGS_WDDM2_0::$5068715F5D8591D41DA1228877FDA04B::$63766B29C143116E9EC685C38896947D)Value;
  }
  v304 = 0;
  v269 = 0;
  v270 = 0;
  v310 = 0;
  LOBYTE(v278) = 0;
  if ( v274 && !a17 )
  {
    v269 = 1;
    if ( (Value & 0x10) != 0 )
    {
      v270 = 1;
    }
    else if ( (Value & 1) != 0 )
    {
      if ( (Value & 0x8000) != 0 && (*((_DWORD *)v277 + 106) & 0x400) == 0 )
      {
        WdLogSingleEntry1(1LL, 3360LL);
        DxgkLogInternalTriageEvent(
          v127,
          0x40000LL,
          v128,
          (__int64)L"Cpu visible paravirtualized allocations cannot be places to aperture segment",
          3360LL,
          0LL,
          0LL,
          0LL);
        return 3221225485LL;
      }
      v129 = *((_DWORD *)v277 + 106) >> 10;
      LOBYTE(v129) = (*((_DWORD *)v277 + 106) & 0x400) != 0;
      v278 = v129;
      v310 = v129 ^ 1;
      v304 = v129 ^ 1;
      if ( (Value & 0x20000000) != 0 )
      {
        v304 = 1;
        v310 = v129 ^ 1;
        v278 = v129;
      }
    }
  }
  Feature_Wddm30CpuVisible__private_ReportDeviceUsage();
  if ( *(_DWORD *)(a1 + 32) >= 0xF002u && (Value & 1) != 0 && (v62 & 2) == 0 && !a18 && (Value & 0x40000000) == 0 )
  {
    WdLogSingleEntry1(1LL, Value);
    DxgkLogInternalTriageEvent(
      v130,
      0x40000LL,
      v131,
      (__int64)L"CPUVisible allocations must include an aperture segment in the supported segment set",
      Value,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  if ( v269 )
  {
    v132 = 608LL;
    if ( !(v270 | (unsigned __int8)(v310 | v278)) )
    {
      v132 = 568LL;
    }
    v277 = (_VIDMM_GLOBAL_ALLOC *)operator new(v132, 0x61306956u, POOL_FLAG_PAGED);
    if ( v277 )
    {
      _VIDMM_GLOBAL_ALLOC::_VIDMM_GLOBAL_ALLOC(v277);
    }
    else
    {
      v133 = 0LL;
      v277 = 0LL;
    }
    P = v133;
    v134 = v133;
    if ( !v133 )
    {
      goto LABEL_233;
    }
  }
  else
  {
    v137 = operator new(0x230uLL, 0x31306956u, POOL_FLAG_PAGED);
    P = (char *)v137;
    v134 = (char *)v137;
    if ( !v137 )
    {
LABEL_233:
      _InterlockedIncrement(&dword_1C00767A4);
      WdLogSingleEntry1(6LL, 3439LL);
      DxgkLogInternalTriageEvent(
        v135,
        262145LL,
        v136,
        (__int64)L"Couldn't allocate memory for allocation.\n",
        3439LL,
        0LL,
        0LL,
        0LL);
      return 3221225495LL;
    }
    v137[38] = 0LL;
    v137[39] = 0LL;
    v137[40] = 0LL;
    *((_DWORD *)v137 + 82) = 0;
    *((_DWORD *)v137 + 83) = 13;
    *((_DWORD *)v137 + 84) = 66;
    v137[46] = 0LL;
    v137[47] = 0LL;
    *((_DWORD *)v137 + 96) = 0;
    *((_DWORD *)v137 + 97) = 66;
    v137[49] = 0LL;
    v137[65] = 0LL;
    v138 = v137 + 21;
    v277 = (_VIDMM_GLOBAL_ALLOC *)v134;
    v138[1] = v138;
    *v138 = v138;
  }
  v139 = (*((_DWORD *)v134 + 17) ^ v276[0]) & 0x3F;
  v283 = (int *)(v134 + 68);
  *((_DWORD *)v134 + 17) ^= v139;
  v140 = operator new(0x30uLL, 0x32346956u, POOL_FLAG_NON_PAGED);
  v284 = (void **)(v134 + 552);
  *((_QWORD *)v134 + 69) = v140;
  if ( !v140 )
  {
    _InterlockedIncrement(&dword_1C00768B0);
    WdLogSingleEntry1(6LL, 3453LL);
    DxgkLogInternalTriageEvent(
      v141,
      262145LL,
      v142,
      (__int64)L"Couldn't allocate memory for nonpaged VIDMM_GLOBAL_ALLOC data.",
      3453LL,
      0LL,
      0LL,
      0LL);
LABEL_238:
    SyncObject = -1073741801;
LABEL_414:
    v204 = (__int64)P;
LABEL_415:
    if ( (*(_DWORD *)(v204 + 76) & 0x20) != 0 )
    {
      VIDMM_GLOBAL::UncommitGlobalBackingStore((VIDMM_GLOBAL *)a1, (struct _VIDMM_GLOBAL_ALLOC *)v204, 1);
    }
    v257 = v284;
    v258 = (void **)*v284;
    if ( *v284 )
    {
      if ( v258[3] )
      {
        for ( j = 0LL; j < 16; j += 8LL )
        {
          v260 = (char *)v258[3];
          if ( *(_QWORD *)&v260[j] )
          {
            VidSchDestroySyncObject(*(_VIDSCH_SYNC_OBJECT **)&v260[j]);
            v258 = (void **)*v257;
          }
        }
        operator delete(v258[3]);
      }
      v261 = (int *)*((_QWORD *)*v257 + 2);
      if ( v261 )
      {
        VIDMM_FLIP_QUEUE_REFERENCES::ReleaseReference(v261);
      }
      operator delete(*v257);
    }
    v262 = *(KSPIN_LOCK **)(v204 + 536);
    if ( v262 )
    {
      VIDMM_GLOBAL::FreeCrossAdapterDataDpc((VIDMM_GLOBAL *)v258, v262, (struct _VIDMM_GLOBAL_ALLOC *)v204);
      v263 = _InterlockedDecrement(*(volatile signed __int32 **)(v204 + 536));
      if ( !v263 )
      {
        v264 = *(struct _VIDMM_POOL_BLOCK **)(*(_QWORD *)(v204 + 536) + 48LL);
        if ( v264 )
        {
          VIDMM_GLOBAL::FreePhysical(v264);
        }
        VIDMM_GLOBAL::DestroyCrossAdapterAllocation(v264, *(struct _VIDMM_CROSSADAPTER_ALLOC **)(v204 + 536));
        *a19 = 0LL;
        _VIDMM_GLOBAL_ALLOC::`scalar deleting destructor'((_VIDMM_GLOBAL_ALLOC *)v204);
        return (unsigned int)SyncObject;
      }
      if ( v263 < 0 )
      {
        v265 = *(int **)(v204 + 536);
        v266 = *v265;
        g_DxgMmsBugcheckExportIndex = 1;
        WdLogSingleEntry5(0LL, 270LL, 66LL, (__int64)v265, v266, 0LL);
      }
    }
    _VIDMM_GLOBAL_ALLOC::`scalar deleting destructor'((_VIDMM_GLOBAL_ALLOC *)v204);
    return (unsigned int)SyncObject;
  }
  v144 = (VIDMM_GLOBAL *)a1;
  if ( !*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 744LL) + 57LL) || (Value & 0x80000) != 0 )
  {
    v153 = operator new[](0xCuLL, 0x33306956u, POOL_FLAG_NON_PAGED);
    v154 = v284;
    *((_QWORD *)*v284 + 2) = v153;
    v155 = (volatile signed __int32 *)*((_QWORD *)*v154 + 2);
    if ( !v155 )
    {
      _InterlockedIncrement(&dword_1C007679C);
      WdLogSingleEntry1(6LL, 3521LL);
      DxgkLogInternalTriageEvent(
        v156,
        262145LL,
        v157,
        (__int64)L"Couldn't allocate displaying reference array for allocation.\n",
        3521LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_238;
    }
    _InterlockedIncrement(v155);
    LODWORD(Value) = v275;
    v62 = v281;
    v158 = 0;
    if ( (v275.Value & 0x100000) == 0 )
    {
      v158 = -1;
    }
    *(_DWORD *)(*((_QWORD *)*v154 + 2) + 4LL) = v158;
LABEL_254:
    v144 = (VIDMM_GLOBAL *)a1;
  }
  else if ( (Value & 0x40000000) != 0 || (int)Value < 0 )
  {
    v145 = operator new(0xA8uLL, 0x33306956u, POOL_FLAG_NON_PAGED);
    v146 = v284;
    *((_QWORD *)*v284 + 3) = v145;
    if ( *((_QWORD *)*v146 + 3) )
    {
      v149 = 16LL;
      v279 = 0;
      v150 = 1000 * (v276[0] + 1);
      v151 = 0;
      v282 = 16LL;
      v276[0] = v150;
      while ( 1 )
      {
        v297 = 0LL;
        v298 = 0LL;
        v299 = 0LL;
        v295[1] = 128;
        v152 = *v146;
        v296 = v151 * v150 + 100LL;
        v300 = 0LL;
        v295[0] = 5;
        *(_QWORD *)(v149 + v152[3]) = v296;
        SyncObject = VidSchCreateSyncObject(
                       *(_QWORD *)(*(_QWORD *)(a1 + 16) + 744LL),
                       0LL,
                       v295,
                       (unsigned int)(v151 != 1) + 7,
                       0LL,
                       0LL,
                       (__int64 *)(*((_QWORD *)*v146 + 3) + 8LL * v151),
                       0LL);
        if ( SyncObject < 0 )
        {
          goto LABEL_414;
        }
        v151 = v279 + 1;
        v150 = v276[0];
        v149 = v282 + 8;
        v146 = v284;
        v279 = v151;
        v282 += 8LL;
        if ( v151 >= 2 )
        {
          v134 = P;
          goto LABEL_254;
        }
      }
    }
    _InterlockedIncrement(&dword_1C007679C);
    WdLogSingleEntry1(6LL, 3469LL);
    DxgkLogInternalTriageEvent(
      v147,
      262145LL,
      v148,
      (__int64)L"Couldn't allocate flip fence state for allocation.\n",
      3469LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_238;
  }
  if ( a12 )
  {
    v159 = v283;
    if ( (*(_DWORD *)(a12 + 4) & 0x8000) != 0 )
    {
      *v283 |= 0x800u;
    }
    if ( (*(_DWORD *)(a12 + 4) & 0x10000) != 0 )
    {
      *((_DWORD *)v134 + 18) |= 0x400u;
      *v159 |= 0x800000u;
    }
    if ( (*(_DWORD *)(a12 + 4) & 0x8000000) != 0 )
    {
      *v159 |= 0x1000u;
    }
  }
  v160 = v288;
  *((_QWORD *)v134 + 67) = v288;
  if ( v160 )
  {
    _InterlockedIncrement((volatile signed __int32 *)v160);
    SyncObject = VIDMM_GLOBAL::AllocateCrossAdapterDataDpc(v144, v160, (struct _VIDMM_GLOBAL_ALLOC *)v134);
    if ( SyncObject < 0 )
    {
      goto LABEL_414;
    }
    LODWORD(Value) = v275;
    v62 = v281;
    v134 = P;
  }
  v161 = v292;
  *(_QWORD *)v134 = a4;
  v218 = (*((_DWORD *)v161 + 18) & 1) == 0;
  v162 = 0xFFFFLL;
  if ( v218 )
  {
    v162 = 4095LL;
  }
  v163 = (unsigned int)v162;
  v164 = ~v162;
  v165 = v164 & (v163 + a4);
  v282 = v165;
  if ( a4 > v165 )
  {
    WdLogSingleEntry1(1LL, a4);
    DxgkLogInternalTriageEvent(
      a4,
      0x40000LL,
      v166,
      (__int64)L"Overflow rounding allocation size (0x%08X) to next page boundary.",
      a4,
      0LL,
      0LL,
      0LL);
LABEL_413:
    SyncObject = -1073741811;
    goto LABEL_414;
  }
  v167 = (__int64 *)(v164 & ((unsigned __int64)v291 + v163));
  v290 = v167;
  if ( v291 > v167 )
  {
    WdLogSingleEntry1(1LL, (__int64)v291);
    DxgkLogInternalTriageEvent(
      v168,
      0x40000LL,
      v169,
      (__int64)L"Overflow rounding allocation pitch aligned size (0x%08X) to next page boundary.",
      (__int64)v291,
      0LL,
      0LL,
      0LL);
    goto LABEL_413;
  }
  if ( v165 <= 0xFFFF0000 )
  {
    v170 = (unsigned int *)((char *)v277 + 72);
    *(_QWORD *)v276 = (char *)v277 + 72;
  }
  else
  {
    v218 = (*((_DWORD *)v134 + 18) & 0x400) == 0;
    v170 = (unsigned int *)(v134 + 72);
    *(_QWORD *)v276 = v134 + 72;
    if ( v218 )
    {
      WdLogSingleEntry1(1LL, 3617LL);
      DxgkLogInternalTriageEvent(
        v171,
        0x40000LL,
        v172,
        (__int64)L"Can't create an allocation that uses more than 4GB-64kB of system memory.\n",
        3617LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_413;
    }
  }
  v173 = ~(_DWORD)v163 & ((unsigned int)v163 + a6);
  v279 = v173;
  if ( a6 > (unsigned int)v173 )
  {
    WdLogSingleEntry1(1LL, a6);
    DxgkLogInternalTriageEvent(
      v174,
      0x40000LL,
      v175,
      (__int64)L"Overflow rounding allocation alignment (0x%08X) to next page boundary.",
      a6,
      0LL,
      0LL,
      0LL);
    goto LABEL_413;
  }
  if ( v173 + v165 < v165 || (__int64 *)((char *)v167 + v173) < v167 )
  {
    WdLogSingleEntry4(1LL, v165, (__int64)v167, v165, (unsigned int)v173);
    DxgkLogInternalTriageEvent(
      (__int64)v290,
      0x40000LL,
      v256,
      (__int64)L"Overflow adding alignment to allocation size,                          Size=%d, PitchAlignedSize=%d, Syst"
                "emMemorySize=%d, alignment=%d\n",
      v282,
      (__int64)v290,
      v282,
      v279);
    goto LABEL_413;
  }
  if ( (Value & 0x10000000) != 0 )
  {
    LODWORD(Value) = Value | 8;
    v275.0 = (struct _DXGK_ALLOCATIONINFOFLAGS_WDDM2_0::$5068715F5D8591D41DA1228877FDA04B::$63766B29C143116E9EC685C38896947D)Value;
  }
  v176 = *v170;
  if ( (Value & 0x1000) != 0 )
  {
    v176 |= 0x100000u;
    *v170 = v176;
  }
  v293 = v134 + 400;
  *((_QWORD *)v134 + 50) = a13;
  if ( (Value & 0x20000000) == 0 || (Value & 0x10) != 0 || (v177 = 0x40000, (v176 & 0x100000) != 0) )
  {
    v177 = 0;
  }
  *((_QWORD *)v134 + 1) = v165;
  *((_QWORD *)v134 + 2) = v165;
  *v170 = v177 | v176 & 0xFFFBFFFF;
  v277 = (_VIDMM_GLOBAL_ALLOC *)(v134 + 8);
  v178 = v284;
  *((_QWORD *)v134 + 3) = v167;
  v179 = v283;
  v180 = *v178;
  *((_DWORD *)v134 + 36) = 0;
  *((_DWORD *)v134 + 8) = v173;
  *v180 = Value;
  *((_DWORD *)v134 + 15) = v271;
  *((_DWORD *)v134 + 14) = a8;
  v181 = (*v179 ^ (v62 << 7)) & 0x80;
  v285 = v134 + 60;
  v182 = *v179 ^ v181;
  v289 = v134 + 56;
  *((_QWORD *)v134 + 5) = a12;
  v290 = (__int64 *)(v134 + 40);
  v183 = v182 ^ ((unsigned __int8)v182 ^ (unsigned __int8)(32 * v62)) & 0x40;
  v184 = *v170 & 0xFFFFFF7F | ((unsigned __int8)v280 << 7);
  *v179 = v183;
  *((_DWORD *)v134 + 16) = a9;
  *((_DWORD *)v134 + 28) = 0;
  *((_DWORD *)v134 + 72) = 0;
  v185 = v184 & 0xFFBE0FFF | (v304 << 16) & 0xFFBFFFFF | (v269 << 12) & 0xFFBF1FFF | (v270 << 15) & 0xFFBFFFFF | (v310 << 13) & 0xFFBFBFFF | ((unsigned __int8)v278 << 14) & 0xFFBFFFFF | (v313 << 22);
  *v170 = v185;
  if ( !a12 || (v186 = 0x800000, (*(_DWORD *)(a12 + 4) & 0x10000000) == 0) )
  {
    v186 = 0;
  }
  v314 = v186 | v185 & 0xFF7FFFFF;
  *v170 = v314;
  if ( v269 )
  {
    v187 = *(_QWORD *)(a2[1] + 32LL);
    v188 = *(_DWORD *)(v187 + 424);
    if ( (v188 & 0x100) != 0 )
    {
      v189 = *(_QWORD *)(v187 + 608);
    }
    else
    {
      v218 = (v188 & 0x80u) == 0;
      v189 = 0LL;
      if ( !v218 )
      {
        v189 = *(_QWORD *)(a2[1] + 32LL);
      }
    }
    v190 = *(_QWORD *)(v189 + 64);
    if ( v190 )
    {
      v191 = *(_QWORD *)(v190 + 8);
    }
    else
    {
      v191 = 0LL;
    }
    *((_QWORD *)v134 + 70) = v191;
  }
  v192 = 0;
  if ( (Value & 1) != 0 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 24) + 436LL) & 8) == 0 )
    {
      v193 = *(_QWORD *)(a1 + 40224);
      v194 = v271;
      v195 = *(_DWORD *)(v286 + v193 + 28);
      if ( (~*(_DWORD *)(v286 + v193 + 24) & v271) != 0 || !v271 )
      {
        goto LABEL_309;
      }
      while ( 1 )
      {
        if ( (v194 & 1) != 0 )
        {
          v196 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 3712) + 8LL * v195) + 80LL);
          if ( (v196 & 0x1001) == 0 && (v196 & 0x6004) != 0 )
          {
            break;
          }
        }
        ++v195;
        v194 >>= 1;
        if ( !v194 )
        {
          goto LABEL_309;
        }
      }
    }
    if ( !a18 )
    {
      v197 = v314;
LABEL_312:
      v192 = 1;
      goto LABEL_314;
    }
LABEL_309:
    v197 = v314;
    if ( (v314 & 0x100000) == 0 )
    {
      v192 = 0;
      goto LABEL_314;
    }
    goto LABEL_312;
  }
  v197 = v314;
LABEL_314:
  v198 = v197 & 0xFFF7FFFF | (v192 << 19);
  **(_DWORD **)v276 = v198;
  v199 = *(_QWORD *)(a1 + 40224);
  v291 = *(__int64 **)(1616LL * (v183 & 0x3F) + v199 + 448);
  if ( (*((_DWORD *)v292 + 18) & 1) != 0 )
  {
    v200 = v198 | 0x100;
  }
  else
  {
    if ( !dword_1C0076564 && (*(_BYTE *)(v199 + v286 + 16) & 1) == 0
      || (P = v134, (**(_DWORD **)(*(_QWORD *)(a1 + 24) + 2824LL) & 0x4000) != 0)
      || (P = v134, (v62 & 2) == 0)
      || (P = v134, !v291)
      || (P = v134, (*(_DWORD *)v291 & 0x200) == 0) && (P = v134, dword_1C0076564 != 2)
      || (unsigned __int16)*(_QWORD *)v277 && *(_QWORD *)v277 <= (unsigned __int64)(unsigned int)dword_1C0076568
      || (v201 = 256, v192) )
    {
      v201 = 0;
    }
    v200 = v201 | v198 & 0xFFFFFEFF;
  }
  **(_DWORD **)v276 = v200;
  if ( a12 )
  {
    a14 = *(_QWORD *)(a12 + 16);
  }
  *((_QWORD *)*v284 + 5) = a14;
  SyncObject = VIDMM_GLOBAL::CommitGlobalBackingStore((VIDMM_GLOBAL *)a1, (struct _VIDMM_GLOBAL_ALLOC *)v134);
  if ( SyncObject < 0 )
  {
    goto LABEL_414;
  }
  if ( (Value & 0x4000) != 0 )
  {
    **(_DWORD **)v276 |= 0x20u;
  }
  if ( (*(_BYTE *)(v294 + 444) & 0xA) != 0 )
  {
    v203 = 1 << (*(_WORD *)(v294 + 36) - *(_BYTE *)(v294 + 28));
    *v289 |= v203;
    if ( (v62 & 2) != 0 && (Value & 0x8000) == 0 )
    {
      *v285 |= v203;
    }
  }
  v204 = (__int64)P;
  v205 = v283;
  v206 = a1;
  *((_QWORD *)P + 13) = a17;
  v289 = P + 104;
  Pa = 0LL;
  v207 = *v205 & 0xEFFFFFFF | (a17 != 0 ? 0x10000000 : 0);
  *v205 = v207 ^ (v207 ^ (a16 << 29)) & 0x20000000;
  *(_DWORD *)(v204 + 416) = a15;
  *(_QWORD *)(v204 + 280) = v204 + 272;
  *(_QWORD *)(v204 + 272) = v204 + 272;
  *(_QWORD *)(v204 + 512) = -1LL;
  v208 = (*v205 & 0x80) != 0;
  if ( a9 )
  {
    if ( (a9 & 0x1F) != 0 )
    {
      Pa = *(_BYTE **)(*(_QWORD *)(a1 + 3712)
                     + 8LL * ((a9 & 0x1F) + *(_DWORD *)(v286 + *(_QWORD *)(a1 + 40224) + 28) - 1));
      v208 = Pa[80];
    }
    else if ( ((a9 >> 6) & 0x1F) != 0 )
    {
      Pa = *(_BYTE **)(*(_QWORD *)(a1 + 3712)
                     + 8LL * (((a9 >> 6) & 0x1F) + *(_DWORD *)(v286 + *(_QWORD *)(a1 + 40224) + 28) - 1));
    }
  }
  v209 = v286;
  v210 = *v205 ^ ((unsigned __int16)*v205 ^ (unsigned __int16)(v208 << 10)) & 0x400;
  v211 = v271;
  *v205 = v210;
  v212 = v271;
  v305 = v210;
  v285 = *(_DWORD **)(a1 + 40224);
  v213 = *(_DWORD *)((char *)v285 + v209 + 28);
  v214 = v213;
  if ( (~*(_DWORD *)((char *)v285 + v209 + 24) & v271) != 0 )
  {
    v215 = 0;
    v277 = (_VIDMM_GLOBAL_ALLOC *)(a1 + 3712);
LABEL_345:
    v216 = 0;
    goto LABEL_346;
  }
  if ( v271 )
  {
    do
    {
      if ( (v212 & 1) != 0 && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 3712) + 8LL * v214) + 80LL) & 0x80000) != 0 )
      {
        v219 = (_VIDMM_GLOBAL_ALLOC *)(a1 + 3712);
        v215 = 1;
        v211 = v271;
        v220 = *(_DWORD *)((char *)v285 + v209 + 28);
        v277 = (_VIDMM_GLOBAL_ALLOC *)(a1 + 3712);
        v221 = v271;
        goto LABEL_354;
      }
      ++v214;
      v212 >>= 1;
    }
    while ( v212 );
  }
  v219 = (_VIDMM_GLOBAL_ALLOC *)(a1 + 3712);
  v215 = 0;
  v211 = v271;
  v220 = *(_DWORD *)((char *)v285 + v209 + 28);
  v277 = (_VIDMM_GLOBAL_ALLOC *)(a1 + 3712);
  v221 = v271;
  if ( !v271 )
  {
    goto LABEL_345;
  }
LABEL_354:
  while ( (v221 & 1) == 0 || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v219 + 8LL * v220) + 80LL) & 0x100000) == 0 )
  {
    ++v220;
    v221 >>= 1;
    if ( !v221 )
    {
      goto LABEL_345;
    }
    v219 = v277;
  }
  v216 = 1;
LABEL_346:
  if ( !Pa )
  {
    if ( !v215 )
    {
      v218 = v216 == 0;
      goto LABEL_363;
    }
LABEL_361:
    v222 = 2 * v216;
    v311 = 0;
    goto LABEL_365;
  }
  v217 = *((_DWORD *)Pa + 20);
  if ( (v217 & 0x80000) != 0 )
  {
    goto LABEL_361;
  }
  v218 = (v217 & 0x100000) == 0;
LABEL_363:
  if ( v218 )
  {
    v311 = 2;
    v222 = 3;
    goto LABEL_376;
  }
  v222 = v215 + 1;
  v311 = 1;
LABEL_365:
  if ( v222 != 3 )
  {
    v223 = 0;
    if ( (~v285[6] & v271) != 0 )
    {
      goto LABEL_374;
    }
    if ( v271 )
    {
      v224 = 1;
      do
      {
        if ( (v211 & 1) != 0 && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v277 + 8LL * v213) + 80LL) & 0x180000) == 0 )
        {
          v223 |= v224;
        }
        v224 = __ROL4__(v224, 1);
        ++v213;
        v211 >>= 1;
      }
      while ( v211 );
      v206 = a1;
      if ( v223 )
      {
LABEL_374:
        WdLogSingleEntry1(1LL, 13060LL);
        DxgkLogInternalTriageEvent(
          v225,
          0x40000LL,
          v226,
          (__int64)L"An allocation specifies budget and non-budget segments in its supported segment set.",
          13060LL,
          0LL,
          0LL,
          0LL);
        return 3221225485LL;
      }
    }
  }
LABEL_376:
  v227 = (unsigned int *)v283;
  v228 = v305 ^ (v305 ^ ((v311 | (16 * v222)) << 13)) & 0x1E0000 ^ (v305 ^ (v305 ^ ((v311 | (16 * v222)) << 13)) & 0x1E0000 ^ ((v311 | (16 * v222)) << 13)) & 0x1E000;
  *v283 = v228;
  if ( (Value & 0x10) != 0 || (Value & 0x20) != 0 )
  {
    *(_BYTE *)(v204 + 82) = 1;
  }
  v229 = a18;
  v278 = a18 != 0;
  *v227 = (v278 << 8) | v228 & 0xFFFFFEFF;
  v230 = (Value & 0x1000) != 0;
  v231 = v282;
  *(_QWORD *)v289 = a18;
  if ( v230 )
  {
    v232 = v288;
    v285 = (_DWORD *)((char *)v288 + 48);
    if ( !*((_QWORD *)v288 + 6) )
    {
      Physical = VIDMM_GLOBAL::AllocatePhysical(v231, v279, (void **)v288 + 6);
      v232 = v288;
      *((_QWORD *)v288 + 7) = Physical;
      if ( !*(_QWORD *)v285 )
      {
        SyncObject = -1073741801;
        goto LABEL_415;
      }
    }
    PhysicalAddress = MmGetPhysicalAddress(*((PVOID *)v232 + 7));
    v229 = a18;
    *((PHYSICAL_ADDRESS *)v288 + 8) = PhysicalAddress;
  }
  if ( !v229 )
  {
    SyncObject = SysMmAllocateLogicalMemory(
                   *(struct SYSMM_ADAPTER **)(*(_QWORD *)(v206 + 24) + 224LL),
                   v231,
                   (const void *)v204,
                   (void **)(v204 + 544));
    if ( SyncObject < 0 )
    {
      WdLogSingleEntry1(1LL, v204);
      DxgkLogInternalTriageEvent(
        v235,
        0x40000LL,
        v236,
        (__int64)L"Failed to allocate logical address range for global alloc 0x%.16I64x",
        v204,
        0LL,
        0LL,
        0LL);
      goto LABEL_415;
    }
    v206 = a1;
  }
  v237 = VIDMM_GLOBAL::AdapterId((VIDMM_GLOBAL *)v206);
  v238 = v292;
  *(_QWORD *)(v204 + 528) = *((_QWORD *)v292 + 5) + 384LL * v237;
  VidMmiReferencePartition(v238);
  v239 = v283;
  v240 = *(_DWORD *)*v284;
  if ( (v240 & 0x2003A) != 0
    || (**(_DWORD **)v276 & 0x2000) != 0
    || (*v283 & 0x100) != 0
    || (**(_DWORD **)v276 & 0x400) != 0
    || (v241 = 0x20000, (v240 & 0x40000000) != 0) )
  {
    v241 = 0;
  }
  v218 = bTracingEnabled == 0;
  **(_DWORD **)v276 = v241 | **(_DWORD **)v276 & 0xFFFDFFFF;
  if ( !v218 )
  {
    v312 = *(_WORD *)v239 & 0x3F;
    v242 = *v290;
    v293 = (_QWORD *)*v293;
    v243 = v242 ? *(int **)(v242 + 24) : 0LL;
    v290 = *(__int64 **)(v206 + 24);
    v285 = (_DWORD *)a2[3];
    CurrentProcessId = PsGetCurrentProcessId();
    LOBYTE(v315) = 0;
    LOBYTE(v245) = 0;
    v289 = CurrentProcessId;
    LOBYTE(v246) = 0;
    LOBYTE(v302) = 0;
    v247 = 0LL;
    v306 = 0;
    LOBYTE(v248) = 0;
    LOBYTE(v249) = 0;
    LOBYTE(v250) = 0;
    if ( v243 )
    {
      v245 = *v243;
      v246 = v243[1];
      v247 = (unsigned int)v243[2];
      v248 = v243[3];
      v249 = v243[4];
      v250 = v243[5];
      v315 = v243[6];
      v302 = v243[7];
      v251 = v243[8];
      v252 = v243[9];
      v306 = v251;
    }
    else
    {
      LOBYTE(v252) = 0;
    }
    if ( (byte_1C0076A41 & 8) != 0 )
    {
      McTemplateK0pppqxqqqqqqqpppqqqqqqqqqqtpht_EtwWriteTransfer(
        v271,
        &EventCreateAdapterAllocation,
        v247,
        (__int64)v289,
        (char)v285,
        (char)v290,
        v20,
        v282,
        v279,
        v267,
        v271,
        a9,
        v268,
        a8,
        a15,
        v204,
        v242,
        0,
        v245,
        v246,
        v247,
        v248,
        v249,
        v250,
        v315,
        v302,
        v306,
        v252,
        0,
        (char)v293,
        v312,
        v278);
    }
  }
  v253 = v282;
  ++*(_DWORD *)(v206 + 7648);
  *(_QWORD *)(v206 + 7656) += v253;
  *(_QWORD *)(v206 + 40192) += v253;
  v254 = a2[2];
  if ( v254 )
  {
    if ( v253 <= 0x100000000LL )
    {
      v218 = !_BitScanReverse((unsigned int *)&v255, v253 >> 12);
      if ( !v218 )
      {
        v28 = v255 + 1;
      }
    }
    else
    {
      v28 = 21;
    }
    v253 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v254 + 8LL * v28 + 528), v253);
    _InterlockedIncrement((volatile signed __int32 *)(v254 + 4LL * v28 + 704));
    *(_BYTE *)(v254 + 792) = 1;
  }
  if ( g_IsInternalReleaseOrDbg )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(v253) + 24) = v204;
  }
  *a20 = v204;
  return 0LL;
}
