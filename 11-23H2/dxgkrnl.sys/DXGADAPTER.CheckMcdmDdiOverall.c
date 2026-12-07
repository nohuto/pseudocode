/*
 * XREFs of ?CheckMcdmDdiOverall@DXGADAPTER@@AEAAJXZ
 * Callers:
 *     ?Initialize@DXGADAPTER@@QEAAJPEAU_DEVICE_OBJECT@@PEAU_DXGK_ADAPTER_CAPS@@@Z
 * Callees:
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

__int64 __fastcall DXGADAPTER::CheckMcdmDdiOverall(DXGADAPTER *this)
{
  int v3; // eax
  int v4; // esi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // r8
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // r8
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // r8
  __int64 v50; // rdx
  __int64 v51; // rcx
  __int64 v52; // r8
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // r8
  __int64 v56; // rdx
  __int64 v57; // rcx
  __int64 v58; // r8
  __int64 v59; // rdx
  __int64 v60; // rcx
  __int64 v61; // r8
  __int64 v62; // rdx
  __int64 v63; // rcx
  __int64 v64; // r8
  __int64 v65; // rdx
  __int64 v66; // rcx
  __int64 v67; // r8
  __int64 v68; // rdx
  __int64 v69; // rcx
  __int64 v70; // r8
  __int64 v71; // rdx
  __int64 v72; // rcx
  __int64 v73; // r8
  __int64 v74; // rdx
  __int64 v75; // rcx
  __int64 v76; // r8
  __int64 v77; // rdx
  __int64 v78; // rcx
  __int64 v79; // r8
  __int64 v80; // rdx
  __int64 v81; // rcx
  __int64 v82; // r8
  __int64 v83; // rdx
  __int64 v84; // rcx
  __int64 v85; // r8
  __int64 v86; // rdx
  __int64 v87; // rcx
  __int64 v88; // r8
  __int64 v89; // rdx
  __int64 v90; // rcx
  __int64 v91; // r8
  __int64 v92; // rdx
  __int64 v93; // rcx
  __int64 v94; // r8
  __int64 v95; // rdx
  __int64 v96; // rcx
  __int64 v97; // r8
  __int64 v98; // rdx
  __int64 v99; // rcx
  __int64 v100; // r8
  __int64 v101; // rdx
  __int64 v102; // rcx
  __int64 v103; // r8
  __int64 v104; // rdx
  __int64 v105; // rcx
  __int64 v106; // r8
  __int64 v107; // rdx
  __int64 v108; // rcx
  __int64 v109; // r8
  __int64 v110; // rdx
  __int64 v111; // rcx
  __int64 v112; // r8
  __int64 v113; // rdx
  __int64 v114; // rcx
  __int64 v115; // r8
  __int64 v116; // rdx
  __int64 v117; // rcx
  __int64 v118; // r8
  __int64 v119; // rdx
  __int64 v120; // rcx
  __int64 v121; // r8
  __int64 v122; // rdx
  __int64 v123; // rcx
  __int64 v124; // r8
  __int64 v125; // rdx
  __int64 v126; // rcx
  __int64 v127; // r8
  __int64 v128; // rdx
  __int64 v129; // rcx
  __int64 v130; // r8
  __int64 v131; // rdx
  __int64 v132; // rcx
  __int64 v133; // r8
  __int64 v134; // rdx
  __int64 v135; // rcx
  __int64 v136; // r8
  __int64 v137; // rdx
  __int64 v138; // rcx
  __int64 v139; // r8
  __int64 v140; // rdx
  __int64 v141; // rcx
  __int64 v142; // r8
  __int64 v143; // rdx
  __int64 v144; // rcx
  __int64 v145; // r8
  __int64 v146; // rdx
  __int64 v147; // rcx
  __int64 v148; // r8
  __int64 v149; // rdx
  __int64 v150; // rcx
  __int64 v151; // r8
  __int64 v152; // rdx
  __int64 v153; // rcx
  __int64 v154; // r8
  __int64 v155; // rdx
  __int64 v156; // rcx
  __int64 v157; // r8
  __int64 v158; // rdx
  __int64 v159; // rcx
  __int64 v160; // r8
  __int64 v161; // rdx
  __int64 v162; // rcx
  __int64 v163; // r8
  __int64 v164; // rdx
  __int64 v165; // rcx
  __int64 v166; // r8
  __int64 v167; // rdx
  __int64 v168; // rcx
  __int64 v169; // r8
  __int64 v170; // rdx
  __int64 v171; // rcx
  __int64 v172; // r8
  __int64 v173; // rdx
  __int64 v174; // rcx
  __int64 v175; // r8
  __int64 v176; // rdx
  __int64 v177; // rcx
  __int64 v178; // r8
  __int64 v179; // rdx
  __int64 v180; // rcx
  __int64 v181; // r8
  __int64 v182; // rdx
  __int64 v183; // rcx
  __int64 v184; // r8
  __int64 v185; // rdx
  __int64 v186; // rcx
  __int64 v187; // r8
  __int64 v188; // rdx
  __int64 v189; // rcx
  __int64 v190; // r8
  __int64 v191; // rdx
  __int64 v192; // rcx
  __int64 v193; // r8
  __int64 v194; // rdx
  __int64 v195; // rcx
  __int64 v196; // r8
  __int64 v197; // rdx
  __int64 v198; // rcx
  __int64 v199; // r8
  __int64 v200; // rdx
  __int64 v201; // rcx
  __int64 v202; // r8
  __int64 v203; // rdx
  __int64 v204; // rcx
  __int64 v205; // r8
  __int64 v206; // rdx
  __int64 v207; // rcx
  __int64 v208; // r8
  __int64 v209; // rdx
  __int64 v210; // rcx
  __int64 v211; // r8
  __int64 v212; // rdx
  __int64 v213; // rcx
  __int64 v214; // r8
  __int64 v215; // rdx
  __int64 v216; // rcx
  __int64 v217; // r8
  __int64 v218; // rdx
  __int64 v219; // rcx
  __int64 v220; // r8
  __int64 v221; // rdx
  __int64 v222; // rcx
  __int64 v223; // r8
  __int64 v224; // rdx
  __int64 v225; // rcx
  __int64 v226; // r8
  __int64 v227; // rdx
  __int64 v228; // rcx
  __int64 v229; // r8
  __int64 v230; // rdx
  __int64 v231; // rcx
  __int64 v232; // r8
  __int64 v233; // rdx
  __int64 v234; // rcx
  __int64 v235; // r8
  __int64 v236; // rdx
  __int64 v237; // rcx
  __int64 v238; // r8
  __int64 v239; // rdx
  __int64 v240; // rcx
  __int64 v241; // r8
  __int64 v242; // rdx
  __int64 v243; // rcx
  __int64 v244; // r8
  __int64 v245; // rdx
  __int64 v246; // rcx
  __int64 v247; // r8
  __int64 v248; // rdx
  __int64 v249; // rdx
  __int64 v250; // rcx
  __int64 v251; // r8
  __int64 v252; // rdx
  __int64 v253; // rcx
  __int64 v254; // r8

  if ( (*((_DWORD *)this + 698) & 8) == 0 )
  {
    return 0LL;
  }
  v3 = *((_DWORD *)this + 109);
  if ( (v3 & 8) != 0 || (v3 & 0x4000) != 0 )
  {
    return 0LL;
  }
  v4 = 0;
  if ( !*((_QWORD *)this + 56) )
  {
    WdLogSingleEntry1(2LL, 75LL);
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
    {
      McTemplateK0zqqzxxxxx_EtwWriteTransfer(
        v6,
        v5,
        v7,
        0LL,
        0,
        -1,
        L"DxgkDdiQueryAdapterInfo is required.",
        75,
        0,
        0,
        0,
        0);
    }
    v4 = 1;
  }
  if ( !*((_QWORD *)this + 67) )
  {
    WdLogSingleEntry1(2LL, 77LL);
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
    {
      McTemplateK0zqqzxxxxx_EtwWriteTransfer(
        v9,
        v8,
        v10,
        0LL,
        0,
        -1,
        L"DxgkDdiBuildPagingBuffer is required.",
        77,
        0,
        0,
        0,
        0);
    }
    ++v4;
  }
  if ( !*((_QWORD *)this + 113) )
  {
    WdLogSingleEntry1(2LL, 78LL);
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
    {
      McTemplateK0zqqzxxxxx_EtwWriteTransfer(
        v12,
        v11,
        v13,
        0LL,
        0,
        -1,
        L"DxgkDdiCalibrateGpuClock is required.",
        78,
        0,
        0,
        0,
        0);
    }
    ++v4;
  }
  if ( !*((_QWORD *)this + 90) )
  {
    WdLogSingleEntry1(2LL, 79LL);
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
    {
      McTemplateK0zqqzxxxxx_EtwWriteTransfer(
        v15,
        v14,
        v16,
        0LL,
        0,
        -1,
        L"DxgkDdiCloseAllocation is required.",
        79,
        0,
        0,
        0,
        0);
    }
    ++v4;
  }
  if ( !*((_QWORD *)this + 74) )
  {
    WdLogSingleEntry1(2LL, 80LL);
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
    {
      McTemplateK0zqqzxxxxx_EtwWriteTransfer(
        v18,
        v17,
        v19,
        0LL,
        0,
        -1,
        L"DxgkDdiCollectDbgInfo is required.",
        80,
        0,
        0,
        0,
        0);
    }
    ++v4;
  }
  if ( !*((_QWORD *)this + 58) )
  {
    WdLogSingleEntry1(2LL, 81LL);
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
    {
      McTemplateK0zqqzxxxxx_EtwWriteTransfer(
        v21,
        v20,
        v22,
        0LL,
        0,
        -1,
        L"DxgkDdiCreateAllocation is required.",
        81,
        0,
        0,
        0,
        0);
    }
    ++v4;
  }
  if ( !*((_QWORD *)this + 96) )
  {
    WdLogSingleEntry1(2LL, 82LL);
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
    {
      McTemplateK0zqqzxxxxx_EtwWriteTransfer(
        v24,
        v23,
        v25,
        0LL,
        0,
        -1,
        L"DxgkDdiCreateContext is required.",
        82,
        0,
        0,
        0,
        0);
    }
    ++v4;
  }
  if ( !*((_QWORD *)this + 57) )
  {
    WdLogSingleEntry1(2LL, 83LL);
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
    {
      McTemplateK0zqqzxxxxx_EtwWriteTransfer(
        v27,
        v26,
        v28,
        0LL,
        0,
        -1,
        L"DxgkDdiCreateDevice is required.",
        83,
        0,
        0,
        0,
        0);
    }
    ++v4;
  }
  if ( !*((_QWORD *)this + 60) )
  {
    WdLogSingleEntry1(2LL, 84LL);
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
    {
      McTemplateK0zqqzxxxxx_EtwWriteTransfer(
        v30,
        v29,
        v31,
        0LL,
        0,
        -1,
        L"DxgkDdiDescribeAllocation is required.",
        84,
        0,
        0,
        0,
        0);
    }
    ++v4;
  }
  if ( !*((_QWORD *)this + 59) )
  {
    WdLogSingleEntry1(2LL, 85LL);
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
    {
      McTemplateK0zqqzxxxxx_EtwWriteTransfer(
        v33,
        v32,
        v34,
        0LL,
        0,
        -1,
        L"DxgkDdiDestroyAllocation is required.",
        85,
        0,
        0,
        0,
        0);
    }
    ++v4;
  }
  if ( !*((_QWORD *)this + 97) )
  {
    WdLogSingleEntry1(2LL, 86LL);
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
    {
      McTemplateK0zqqzxxxxx_EtwWriteTransfer(
        v36,
        v35,
        v37,
        0LL,
        0,
        -1,
        L"DxgkDdiDestroyContext is required.",
        86,
        0,
        0,
        0,
        0);
    }
    ++v4;
  }
  if ( !*((_QWORD *)this + 88) )
  {
    WdLogSingleEntry1(2LL, 87LL);
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
    {
      McTemplateK0zqqzxxxxx_EtwWriteTransfer(
        v39,
        v38,
        v40,
        0LL,
        0,
        -1,
        L"DxgkDdiDestroyDevice is required.",
        87,
        0,
        0,
        0,
        0);
    }
    ++v4;
  }
  if ( !*((_QWORD *)this + 114) )
  {
    WdLogSingleEntry1(2LL, 89LL);
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
    {
      McTemplateK0zqqzxxxxx_EtwWriteTransfer(
        v42,
        v41,
        v43,
        0LL,
        0,
        -1,
        L"DxgkDdiFormatHistoryBuffer is required.",
        89,
        0,
        0,
        0,
        0);
    }
    ++v4;
  }
  if ( !*((_QWORD *)this + 109) )
  {
    WdLogSingleEntry1(2LL, 90LL);
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
    {
      McTemplateK0zqqzxxxxx_EtwWriteTransfer(
        v45,
        v44,
        v46,
        0LL,
        0,
        -1,
        L"DxgkDdiGetNodeMetadata is required.",
        90,
        0,
        0,
        0,
        0);
    }
    ++v4;
  }
  if ( !*((_QWORD *)this + 61) )
  {
    WdLogSingleEntry1(2LL, 91LL);
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
    {
      McTemplateK0zqqzxxxxx_EtwWriteTransfer(
        v48,
        v47,
        v49,
        0LL,
        0,
        -1,
        L"DxgkDdiGetStandardAllocationDriverData is required.",
        91,
        0,
        0,
        0,
        0);
    }
    ++v4;
  }
  if ( !*((_QWORD *)this + 89) )
  {
    WdLogSingleEntry1(2LL, 93LL);
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
    {
      McTemplateK0zqqzxxxxx_EtwWriteTransfer(
        v51,
        v50,
        v52,
        0LL,
        0,
        -1,
        L"DxgkDdiOpenAllocation is required.",
        93,
        0,
        0,
        0,
        0);
    }
    ++v4;
  }
  if ( !*((_QWORD *)this + 66) )
  {
    WdLogSingleEntry1(2LL, 94LL);
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
    {
      McTemplateK0zqqzxxxxx_EtwWriteTransfer(
        v54,
        v53,
        v55,
        0LL,
        0,
        -1,
        L"DxgkDdiPreemptCommand is required.",
        94,
        0,
        0,
        0,
        0);
    }
    ++v4;
  }
  if ( !*((_QWORD *)this + 56) )
  {
    WdLogSingleEntry1(2LL, 95LL);
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
    {
      McTemplateK0zqqzxxxxx_EtwWriteTransfer(
        v57,
        v56,
        v58,
        0LL,
        0,
        -1,
        L"DxgkDdiQueryAdapterInfo is required.",
        95,
        0,
        0,
        0,
        0);
    }
    ++v4;
  }
  if ( !*((_QWORD *)this + 100) )
  {
    WdLogSingleEntry1(2LL, 96LL);
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
    {
      McTemplateK0zqqzxxxxx_EtwWriteTransfer(
        v60,
        v59,
        v61,
        0LL,
        0,
        -1,
        L"DxgkDdiQueryDependentEngineGroup is required.",
        96,
        0,
        0,
        0,
        0);
    }
    ++v4;
  }
  if ( !*((_QWORD *)this + 101) )
  {
    WdLogSingleEntry1(2LL, 98LL);
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
    {
      McTemplateK0zqqzxxxxx_EtwWriteTransfer(
        v63,
        v62,
        v64,
        0LL,
        0,
        -1,
        L"DxgkDdiQueryEngineStatus is required.",
        98,
        0,
        0,
        0,
        0);
    }
    ++v4;
  }
  if ( !*((_QWORD *)this + 102) )
  {
    WdLogSingleEntry1(2LL, 101LL);
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
    {
      McTemplateK0zqqzxxxxx_EtwWriteTransfer(
        v66,
        v65,
        v67,
        0LL,
        0,
        -1,
        L"DxgkDdiResetEngine is required.",
        101,
        0,
        0,
        0,
        0);
    }
    ++v4;
  }
  if ( !*((_QWORD *)this + 71) )
  {
    WdLogSingleEntry1(2LL, 102LL);
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
    {
      McTemplateK0zqqzxxxxx_EtwWriteTransfer(
        v69,
        v68,
        v70,
        0LL,
        0,
        -1,
        L"DxgkDdiResetFromTimeout is required.",
        102,
        0,
        0,
        0,
        0);
    }
    ++v4;
  }
  if ( !*((_QWORD *)this + 72) )
  {
    WdLogSingleEntry1(2LL, 103LL);
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
    {
      McTemplateK0zqqzxxxxx_EtwWriteTransfer(
        v72,
        v71,
        v73,
        0LL,
        0,
        -1,
        L"DxgkDdiRestartFromTimeout is required.",
        103,
        0,
        0,
        0,
        0);
    }
    ++v4;
  }
  if ( !*((_QWORD *)this + 125) )
  {
    WdLogSingleEntry1(2LL, 105LL);
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
    {
      McTemplateK0zqqzxxxxx_EtwWriteTransfer(
        v75,
        v74,
        v76,
        0LL,
        0,
        -1,
        L"DxgkDdiSetStablePowerState is required.",
        105,
        0,
        0,
        0,
        0);
    }
    ++v4;
  }
  if ( !*((_QWORD *)this + 162) )
  {
    WdLogSingleEntry1(2LL, 106LL);
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
    {
      McTemplateK0zqqzxxxxx_EtwWriteTransfer(
        v78,
        v77,
        v79,
        0LL,
        0,
        -1,
        L"DxgkDdiSetVirtualMachineData is required.",
        106,
        0,
        0,
        0,
        0);
    }
    ++v4;
  }
  if ( *((_QWORD *)this + 81) )
  {
    WdLogSingleEntry1(2LL, 115LL);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v81,
          v80,
          v82,
          0LL,
          0,
          -1,
          L"DxgkDdiCommitVidPn is not used.",
          115,
          0,
          0,
          0,
          0);
      }
    }
  }
  if ( *((_QWORD *)this + 62) )
  {
    WdLogSingleEntry1(2LL, 116LL);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v84,
          v83,
          v85,
          0LL,
          0,
          -1,
          L"DxgkDdiAcquireSwizzlingRange is not used.",
          116,
          0,
          0,
          0,
          0);
      }
    }
  }
  if ( *((_QWORD *)this + 112) )
  {
    WdLogSingleEntry1(2LL, 117LL);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v87,
          v86,
          v88,
          0LL,
          0,
          -1,
          L"DxgkDdiCheckMultiPlaneOverlaySupport is not used.",
          117,
          0,
          0,
          0,
          0);
      }
    }
  }
  if ( *((_QWORD *)this + 123) )
  {
    WdLogSingleEntry1(2LL, 118LL);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v90,
          v89,
          v91,
          0LL,
          0,
          -1,
          L"DxgkDdiCheckMultiPlaneOverlaySupport2 is not used.",
          118,
          0,
          0,
          0,
          0);
      }
    }
  }
  if ( *((_QWORD *)this + 127) )
  {
    WdLogSingleEntry1(2LL, 119LL);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v93,
          v92,
          v94,
          0LL,
          0,
          -1,
          L"DxgkDdiCheckMultiPlaneOverlaySupport3 is not used.",
          119,
          0,
          0,
          0,
          0);
      }
    }
  }
  if ( *((__int64 (__fastcall **)(void *const, const struct _DXGKARG_RELEASESWIZZLINGRANGE *))this + 166) != ADAPTER_RENDER::DefaultDdiReleaseSwizzlingRange )
  {
    WdLogSingleEntry1(2LL, 120LL);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v96,
          v95,
          v97,
          0LL,
          0,
          -1,
          L"DxgkDdiControlDiagnosticReporting is not used.",
          120,
          0,
          0,
          0,
          0);
      }
    }
  }
  if ( *((_QWORD *)this + 86) )
  {
    WdLogSingleEntry1(2LL, 121LL);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v99,
          v98,
          v100,
          0LL,
          0,
          -1,
          L"DxgkDdiControlInterrupt is not used.",
          121,
          0,
          0,
          0,
          0);
      }
    }
  }
  if ( *((_QWORD *)this + 111) )
  {
    WdLogSingleEntry1(2LL, 122LL);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v102,
          v101,
          v103,
          0LL,
          0,
          -1,
          L"DxgkDdiControlInterrupt2 is not used.",
          122,
          0,
          0,
          0,
          0);
      }
    }
  }
  if ( *((_QWORD *)this + 174) )
  {
    WdLogSingleEntry1(2LL, 123LL);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v105,
          v104,
          v106,
          0LL,
          0,
          -1,
          L"DxgkDdiControlInterrupt3 is not used.",
          123,
          0,
          0,
          0,
          0);
      }
    }
  }
  if ( *((__int64 (__fastcall **)())this + 134) != W32kStub_GreSfmOpenTokenEvent )
  {
    WdLogSingleEntry1(2LL, 124LL);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v108,
          v107,
          v109,
          0LL,
          0,
          -1,
          L"DxgkDdiControlModeBehavior is not used.",
          124,
          0,
          0,
          0,
          0);
      }
    }
  }
  if ( *((_QWORD *)this + 87) )
  {
    WdLogSingleEntry1(2LL, 126LL);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v111,
          v110,
          v112,
          0LL,
          0,
          -1,
          L"DxgkDdiCreateOverlay is not used.",
          126,
          0,
          0,
          0,
          0);
      }
    }
  }
  if ( *((_QWORD *)this + 142) )
  {
    WdLogSingleEntry1(2LL, 127LL);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v114,
          v113,
          v115,
          0LL,
          0,
          -1,
          L"DxgkDdiCreatePeriodicFrameNotification is not used.",
          127,
          0,
          0,
          0,
          0);
      }
    }
  }
  if ( *((_QWORD *)this + 154) )
  {
    WdLogSingleEntry1(2LL, 128LL);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v117,
          v116,
          v118,
          0LL,
          0,
          -1,
          L"DxgkDdiCreateProtectedSession is not used.",
          128,
          0,
          0,
          0,
          0);
      }
    }
  }
  if ( *((_QWORD *)this + 95) )
  {
    WdLogSingleEntry1(2LL, 129LL);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v120,
          v119,
          v121,
          0LL,
          0,
          -1,
          L"DxgkDdiDestroyOverlay is not used.",
          129,
          0,
          0,
          0,
          0);
      }
    }
  }
  if ( *((_QWORD *)this + 143) )
  {
    WdLogSingleEntry1(2LL, 130LL);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v123,
          v122,
          v124,
          0LL,
          0,
          -1,
          L"DxgkDdiDestroyPeriodicFrameNotification is not used.",
          130,
          0,
          0,
          0,
          0);
      }
    }
  }
  if ( *((_QWORD *)this + 155) )
  {
    WdLogSingleEntry1(2LL, 131LL);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v126,
          v125,
          v127,
          0LL,
          0,
          -1,
          L"DxgkDdiDestroyProtectedSession is not used.",
          131,
          0,
          0,
          0,
          0);
      }
    }
  }
  if ( *((_QWORD *)this + 149) )
  {
    WdLogSingleEntry1(2LL, 132LL);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v129,
          v128,
          v130,
          0LL,
          0,
          -1,
          L"DxgkDdiDisplayDetectControl is not used.",
          132,
          0,
          0,
          0,
          0);
      }
    }
  }
  if ( *((_QWORD *)this + 78) )
  {
    WdLogSingleEntry1(2LL, 133LL);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v132,
          v131,
          v133,
          0LL,
          0,
          -1,
          L"DxgkDdiEnumVidPnCofuncModality is not used.",
          133,
          0,
          0,
          0,
          0);
      }
    }
  }
  if ( *((_QWORD *)this + 151) )
  {
    WdLogSingleEntry1(2LL, 134LL);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v135,
          v134,
          v136,
          0LL,
          0,
          -1,
          L"DxgkDdiExchangePreStartInfo is not used.",
          134,
          0,
          0,
          0,
          0);
      }
    }
  }
  if ( *((_QWORD *)this + 94) )
  {
    WdLogSingleEntry1(2LL, 135LL);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v138,
          v137,
          v139,
          0LL,
          0,
          -1,
          L"DxgkDdiFlipOverlay is not used.",
          135,
          0,
          0,
          0,
          0);
      }
    }
  }
  if ( *((_QWORD *)this + 152) )
  {
    WdLogSingleEntry1(2LL, 136LL);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v141,
          v140,
          v142,
          0LL,
          0,
          -1,
          L"DxgkDdiGetMultiPlaneOverlayCaps is not used.",
          136,
          0,
          0,
          0,
          0);
      }
    }
  }
  if ( *((_QWORD *)this + 153) )
  {
    WdLogSingleEntry1(2LL, 137LL);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v144,
          v143,
          v145,
          0LL,
          0,
          -1,
          L"DxgkDdiGetPostCompositionCaps is not used.",
          137,
          0,
          0,
          0,
          0);
      }
    }
  }
  if ( *((_QWORD *)this + 84) )
  {
    WdLogSingleEntry1(2LL, 138LL);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v147,
          v146,
          v148,
          0LL,
          0,
          -1,
          L"DxgkDdiGetScanLine is not used.",
          138,
          0,
          0,
          0,
          0);
      }
    }
  }
  if ( *((_QWORD *)this + 76) )
  {
    WdLogSingleEntry1(2LL, 139LL);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v150,
          v149,
          v151,
          0LL,
          0,
          -1,
          L"DxgkDdiIsSupportedVidPn is not used.",
          139,
          0,
          0,
          0,
          0);
      }
    }
  }
  if ( *((_QWORD *)this + 158) )
  {
    WdLogSingleEntry1(2LL, 141LL);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v153,
          v152,
          v154,
          0LL,
          0,
          -1,
          L"DxgkDdiNotifyFocusPresent is not used.",
          141,
          0,
          0,
          0,
          0);
      }
    }
  }
  if ( *((_QWORD *)this + 129) )
  {
    WdLogSingleEntry1(2LL, 142LL);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v156,
          v155,
          v157,
          0LL,
          0,
          -1,
          L"DxgkDdiPostMultiPlaneOverlayPresent is not used.",
          142,
          0,
          0,
          0,
          0);
      }
    }
  }
  if ( *((_QWORD *)this + 92) )
  {
    WdLogSingleEntry1(2LL, 143LL);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v159,
          v158,
          v160,
          0LL,
          0,
          -1,
          L"DxgkDdiPresent is not used.",
          143,
          0,
          0,
          0,
          0);
      }
    }
  }
  if ( *((_QWORD *)this + 168) )
  {
    WdLogSingleEntry1(2LL, 144LL);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v162,
          v161,
          v163,
          0LL,
          0,
          -1,
          L"DxgkDdiPresentToHwQueue is not used.",
          144,
          0,
          0,
          0,
          0);
      }
    }
  }
  if ( *((_QWORD *)this + 150) )
  {
    WdLogSingleEntry1(2LL, 145LL);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v165,
          v164,
          v166,
          0LL,
          0,
          -1,
          L"DxgkDdiQueryConnectionChange is not used.",
          145,
          0,
          0,
          0,
          0);
      }
    }
  }
  if ( *((_QWORD *)this + 75) )
  {
    WdLogSingleEntry1(2LL, 146LL);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v168,
          v167,
          v169,
          0LL,
          0,
          -1,
          L"DxgkDdiQueryCurrentFence is not used.",
          146,
          0,
          0,
          0,
          0);
      }
    }
  }
  if ( *((__int64 (__fastcall **)())this + 165) != W32kStub_UserRemoveWindowedSwapChain )
  {
    WdLogSingleEntry1(2LL, 147LL);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v171,
          v170,
          v172,
          0LL,
          0,
          -1,
          L"DxgkDdiQueryDiagnosticTypesSupport is not used.",
          147,
          0,
          0,
          0,
          0);
      }
    }
  }
  if ( *((_QWORD *)this + 77) )
  {
    WdLogSingleEntry1(2LL, 149LL);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v174,
          v173,
          v175,
          0LL,
          0,
          -1,
          L"DxgkDdiRecommendFunctionalVidPn is not used.",
          149,
          0,
          0,
          0,
          0);
      }
    }
  }
  if ( *((_QWORD *)this + 83) )
  {
    WdLogSingleEntry1(2LL, 150LL);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v177,
          v176,
          v178,
          0LL,
          0,
          -1,
          L"DxgkDdiRecommendMonitorModes is not used.",
          150,
          0,
          0,
          0,
          0);
      }
    }
  }
  if ( *((_QWORD *)this + 63) )
  {
    WdLogSingleEntry1(2LL, 152LL);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v180,
          v179,
          v181,
          0LL,
          0,
          -1,
          L"DxgkDdiReleaseSwizzlingRange is not used.",
          152,
          0,
          0,
          0,
          0);
      }
    }
  }
  if ( *((_QWORD *)this + 115) )
  {
    WdLogSingleEntry1(2LL, 153LL);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v183,
          v182,
          v184,
          0LL,
          0,
          -1,
          L"DxgkDdiRenderGdi is not used.",
          153,
          0,
          0,
          0,
          0);
      }
    }
  }
  if ( *((_QWORD *)this + 99) )
  {
    WdLogSingleEntry1(2LL, 154LL);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v186,
          v185,
          v187,
          0LL,
          0,
          -1,
          L"DxgkDdiRenderKm is not used.",
          154,
          0,
          0,
          0,
          0);
      }
    }
  }
  if ( *((_QWORD *)this + 98) )
  {
    WdLogSingleEntry1(2LL, 155LL);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v189,
          v188,
          v190,
          0LL,
          0,
          -1,
          L"DxgkDdiSetDisplayPrivateDriverFormat is not used.",
          155,
          0,
          0,
          0,
          0);
      }
    }
  }
  if ( *((_QWORD *)this + 68) )
  {
    WdLogSingleEntry1(2LL, 156LL);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v192,
          v191,
          v193,
          0LL,
          0,
          -1,
          L"DxgkDdiSetPalette is not used.",
          156,
          0,
          0,
          0,
          0);
      }
    }
  }
  if ( *((_QWORD *)this + 69) )
  {
    WdLogSingleEntry1(2LL, 157LL);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v195,
          v194,
          v196,
          0LL,
          0,
          -1,
          L"DxgkDdiSetPointerPosition is not used.",
          157,
          0,
          0,
          0,
          0);
      }
    }
  }
  if ( *((_QWORD *)this + 70) )
  {
    WdLogSingleEntry1(2LL, 158LL);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v198,
          v197,
          v199,
          0LL,
          0,
          -1,
          L"DxgkDdiSetPointerShape is not used.",
          158,
          0,
          0,
          0,
          0);
      }
    }
  }
  if ( *((_QWORD *)this + 110) )
  {
    WdLogSingleEntry1(2LL, 159LL);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v201,
          v200,
          v202,
          0LL,
          0,
          -1,
          L"DxgkDdiSetPowerPState is not used.",
          159,
          0,
          0,
          0,
          0);
      }
    }
  }
  if ( *((_QWORD *)this + 148) )
  {
    WdLogSingleEntry1(2LL, 160LL);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v204,
          v203,
          v205,
          0LL,
          0,
          -1,
          L"DxgkDdiSetTargetAdjustedColorimetry is not used.",
          160,
          0,
          0,
          0,
          0);
      }
    }
  }
  if ( *((_QWORD *)this + 147) )
  {
    WdLogSingleEntry1(2LL, 162LL);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v207,
          v206,
          v208,
          0LL,
          0,
          -1,
          L"DxgkDdiSetTargetAnalogCopyProtection is not used.",
          162,
          0,
          0,
          0,
          0);
      }
    }
  }
  if ( *((_QWORD *)this + 146) )
  {
    WdLogSingleEntry1(2LL, 163LL);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v210,
          v209,
          v211,
          0LL,
          0,
          -1,
          L"DxgkDdiSetTargetContentType is not used.",
          163,
          0,
          0,
          0,
          0);
      }
    }
  }
  if ( *((_QWORD *)this + 145) )
  {
    WdLogSingleEntry1(2LL, 164LL);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v213,
          v212,
          v214,
          0LL,
          0,
          -1,
          L"DxgkDdiSetTargetGamma is not used.",
          164,
          0,
          0,
          0,
          0);
      }
    }
  }
  if ( *((_QWORD *)this + 144) )
  {
    WdLogSingleEntry1(2LL, 165LL);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v216,
          v215,
          v217,
          0LL,
          0,
          -1,
          L"DxgkDdiSetTimingsFromVidPn is not used.",
          165,
          0,
          0,
          0,
          0);
      }
    }
  }
  if ( *((_QWORD *)this + 126) )
  {
    WdLogSingleEntry1(2LL, 166LL);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v219,
          v218,
          v220,
          0LL,
          0,
          -1,
          L"DxgkDdiSetVideoProtectedRegion is not used.",
          166,
          0,
          0,
          0,
          0);
      }
    }
  }
  if ( *((_QWORD *)this + 79) )
  {
    WdLogSingleEntry1(2LL, 167LL);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v222,
          v221,
          v223,
          0LL,
          0,
          -1,
          L"DxgkDdiSetVidPnSourceAddress is not used.",
          167,
          0,
          0,
          0,
          0);
      }
    }
  }
  if ( *((_QWORD *)this + 108) )
  {
    WdLogSingleEntry1(2LL, 168LL);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v225,
          v224,
          v226,
          0LL,
          0,
          -1,
          L"DxgkDdiSetVidPnSourceAddressWithMultiPlaneOverlay is not used.",
          168,
          0,
          0,
          0,
          0);
      }
    }
  }
  if ( *((_QWORD *)this + 124) )
  {
    WdLogSingleEntry1(2LL, 169LL);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v228,
          v227,
          v229,
          0LL,
          0,
          -1,
          L"DxgkDdiSetVidPnSourceAddressWithMultiPlaneOverlay2 is not used.",
          169,
          0,
          0,
          0,
          0);
      }
    }
  }
  if ( *((_QWORD *)this + 128) )
  {
    WdLogSingleEntry1(2LL, 170LL);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v231,
          v230,
          v232,
          0LL,
          0,
          -1,
          L"DxgkDdiSetVidPnSourceAddressWithMultiPlaneOverlay3 is not used.",
          170,
          0,
          0,
          0,
          0);
      }
    }
  }
  if ( *((_QWORD *)this + 80) )
  {
    WdLogSingleEntry1(2LL, 171LL);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v234,
          v233,
          v235,
          0LL,
          0,
          -1,
          L"DxgkDdiSetVidPnSourceVisibility is not used.",
          171,
          0,
          0,
          0,
          0);
      }
    }
  }
  if ( *((_QWORD *)this + 85) )
  {
    WdLogSingleEntry1(2LL, 172LL);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v237,
          v236,
          v238,
          0LL,
          0,
          -1,
          L"DxgkDdiStopCapture is not used.",
          172,
          0,
          0,
          0,
          0);
      }
    }
  }
  if ( *((_QWORD *)this + 82) )
  {
    WdLogSingleEntry1(2LL, 177LL);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v240,
          v239,
          v241,
          0LL,
          0,
          -1,
          L"DxgkDdiUpdateActiveVidPnPresentPath is not used.",
          177,
          0,
          0,
          0,
          0);
      }
    }
  }
  if ( *((_QWORD *)this + 135) )
  {
    WdLogSingleEntry1(2LL, 178LL);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v243,
          v242,
          v244,
          0LL,
          0,
          -1,
          L"DxgkDdiUpdateMonitorLinkInfo is not used.",
          178,
          0,
          0,
          0,
          0);
      }
    }
  }
  if ( *((_QWORD *)this + 93) )
  {
    WdLogSingleEntry1(2LL, 179LL);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v246,
          v245,
          v247,
          0LL,
          0,
          -1,
          L"DxgkDdiUpdateOverlay is not used.",
          179,
          0,
          0,
          0,
          0);
      }
    }
  }
  v248 = *((_QWORD *)this + 107);
  if ( (*((_DWORD *)this + 570) & 0x10) != 0 )
  {
    if ( !v248 )
    {
      WdLogSingleEntry1(2LL, 185LL);
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v250,
          v249,
          v251,
          0LL,
          0,
          -1,
          L"DxgkDdiCancelCommand is required.",
          185,
          0,
          0,
          0,
          0);
      }
      ++v4;
    }
  }
  else if ( v248 )
  {
    WdLogSingleEntry1(2LL, 185LL);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v253,
          v252,
          v254,
          0LL,
          0,
          -1,
          L"DxgkDdiCancelCommand is not used.",
          185,
          0,
          0,
          0,
          0);
      }
    }
  }
  if ( !v4 )
  {
    *((_QWORD *)this + 92) = ADAPTER_RENDER::DefaultDdiReleaseSwizzlingRange;
    if ( !*((_QWORD *)this + 65) )
    {
      *((_QWORD *)this + 65) = DXGADAPTER::DefaultDdiSubmitCommand;
    }
    return 0LL;
  }
  return 3221225561LL;
}
