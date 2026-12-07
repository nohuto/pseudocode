/*
 * XREFs of VidSchiReadGlobalConfiguration
 * Callers:
 *     VidSchInitializeAdapter
 * Callees:
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memset
 *     VidSchiReadNodeConfiguration
 */

bool __fastcall VidSchiReadGlobalConfiguration(__int64 a1)
{
  unsigned int v2; // ecx
  __int64 v3; // rdx
  int v4; // edi
  bool v5; // sf
  bool v6; // of
  __int64 v7; // r8
  int NodeConfiguration; // eax
  unsigned int v9; // ecx
  __int64 v10; // r11
  unsigned int v11; // r9d
  int *v12; // rdx
  __int64 v13; // r8
  __int64 v14; // rdx
  unsigned int v15; // r9d
  _DWORD *v16; // rax
  int *v17; // rax
  int v18; // r10d
  int *v19; // rax
  int v20; // ecx
  int v21; // ecx
  bool v22; // zf
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rcx
  int v26; // ecx
  int v27; // eax
  bool IsEnabled; // al
  int v29; // ecx
  _QWORD *v30; // rdx
  unsigned int v31; // eax
  __int64 v32; // rcx
  int v33; // eax
  bool v34; // cc
  int v35; // eax
  __int64 v36; // rax
  int v37; // eax
  int v38; // edx
  unsigned int v39; // edx
  int v40; // ecx
  unsigned int v41; // edx
  unsigned int v42; // ecx
  __int64 v43; // rdx
  int v44; // eax
  bool result; // al
  _DWORD *v46; // rax
  __int64 v47; // rcx
  __int64 v48; // r8
  int v49; // eax
  unsigned int v50; // [rsp+58h] [rbp-B0h] BYREF
  unsigned int v51; // [rsp+5Ch] [rbp-ACh] BYREF
  unsigned int v52; // [rsp+60h] [rbp-A8h] BYREF
  unsigned int v53; // [rsp+64h] [rbp-A4h] BYREF
  unsigned int v54; // [rsp+68h] [rbp-A0h] BYREF
  unsigned int v55; // [rsp+6Ch] [rbp-9Ch] BYREF
  int v56; // [rsp+70h] [rbp-98h] BYREF
  int v57; // [rsp+74h] [rbp-94h] BYREF
  int v58; // [rsp+78h] [rbp-90h] BYREF
  int v59; // [rsp+7Ch] [rbp-8Ch] BYREF
  int v60; // [rsp+80h] [rbp-88h] BYREF
  int v61; // [rsp+84h] [rbp-84h] BYREF
  int v62; // [rsp+88h] [rbp-80h] BYREF
  int v63; // [rsp+8Ch] [rbp-7Ch] BYREF
  int v64; // [rsp+90h] [rbp-78h] BYREF
  int v65; // [rsp+94h] [rbp-74h] BYREF
  int v66; // [rsp+98h] [rbp-70h] BYREF
  int v67; // [rsp+9Ch] [rbp-6Ch] BYREF
  int v68; // [rsp+A0h] [rbp-68h] BYREF
  int v69; // [rsp+A4h] [rbp-64h] BYREF
  int v70; // [rsp+A8h] [rbp-60h] BYREF
  int v71; // [rsp+ACh] [rbp-5Ch] BYREF
  int v72; // [rsp+B0h] [rbp-58h] BYREF
  int v73; // [rsp+B4h] [rbp-54h] BYREF
  int v74; // [rsp+B8h] [rbp-50h] BYREF
  int v75; // [rsp+BCh] [rbp-4Ch] BYREF
  int v76; // [rsp+C0h] [rbp-48h] BYREF
  int v77; // [rsp+C4h] [rbp-44h] BYREF
  int v78; // [rsp+C8h] [rbp-40h] BYREF
  int v79; // [rsp+CCh] [rbp-3Ch] BYREF
  int v80; // [rsp+D0h] [rbp-38h] BYREF
  int v81; // [rsp+D4h] [rbp-34h] BYREF
  int v82; // [rsp+D8h] [rbp-30h] BYREF
  int v83; // [rsp+DCh] [rbp-2Ch] BYREF
  BOOL v84; // [rsp+E0h] [rbp-28h] BYREF
  int v85; // [rsp+E4h] [rbp-24h] BYREF
  int v86; // [rsp+E8h] [rbp-20h] BYREF
  int v87; // [rsp+ECh] [rbp-1Ch] BYREF
  int v88; // [rsp+F0h] [rbp-18h] BYREF
  int v89; // [rsp+F4h] [rbp-14h] BYREF
  int v90; // [rsp+F8h] [rbp-10h] BYREF
  int v91; // [rsp+FCh] [rbp-Ch] BYREF
  int v92; // [rsp+100h] [rbp-8h] BYREF
  int v93; // [rsp+104h] [rbp-4h] BYREF
  int v94; // [rsp+108h] [rbp+0h] BYREF
  int v95; // [rsp+10Ch] [rbp+4h] BYREF
  int v96; // [rsp+110h] [rbp+8h] BYREF
  int v97; // [rsp+114h] [rbp+Ch] BYREF
  int v98; // [rsp+118h] [rbp+10h] BYREF
  int v99; // [rsp+11Ch] [rbp+14h] BYREF
  int v100; // [rsp+120h] [rbp+18h] BYREF
  int v101; // [rsp+124h] [rbp+1Ch] BYREF
  int v102; // [rsp+128h] [rbp+20h] BYREF
  int v103; // [rsp+12Ch] [rbp+24h] BYREF
  int v104; // [rsp+130h] [rbp+28h] BYREF
  int v105; // [rsp+134h] [rbp+2Ch] BYREF
  int v106; // [rsp+138h] [rbp+30h] BYREF
  int v107; // [rsp+13Ch] [rbp+34h] BYREF
  int v108; // [rsp+140h] [rbp+38h] BYREF
  unsigned int v109; // [rsp+144h] [rbp+3Ch] BYREF
  int v110; // [rsp+148h] [rbp+40h] BYREF
  int v111; // [rsp+14Ch] [rbp+44h] BYREF
  int v112; // [rsp+150h] [rbp+48h] BYREF
  BOOL v113; // [rsp+154h] [rbp+4Ch] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable[33]; // [rsp+158h] [rbp+50h] BYREF

  v86 = 25000;
  v85 = 0;
  v87 = 50000;
  v2 = *(_DWORD *)(a1 + 228);
  v91 = 0;
  v88 = 1;
  v3 = *(_QWORD *)(a1 + 16);
  v4 = 16;
  v89 = 2;
  v107 = 16;
  v90 = 3;
  v92 = 0;
  v93 = 1;
  v94 = 1;
  v95 = 0;
  v98 = 0;
  v96 = 20;
  v97 = 2;
  v57 = 7;
  v100 = 0;
  v101 = 900;
  v102 = 1000;
  v99 = 1;
  v103 = 8;
  v104 = 0;
  v69 = 10;
  v105 = 1;
  v106 = 0;
  v110 = 0;
  v111 = 0;
  v112 = 0;
  v108 = 100;
  v76 = 64;
  v109 = v2;
  v6 = __OFSUB__(*(_DWORD *)(v3 + 2820), 2000);
  v5 = *(_DWORD *)(v3 + 2820) - 2000 < 0;
  v59 = 0;
  v52 = 25000;
  v113 = v5 == v6;
  v84 = v113;
  v53 = 50000;
  v61 = 1;
  v58 = 2;
  v54 = 3;
  v82 = 0;
  v60 = 0;
  v62 = 1;
  v78 = 1;
  v79 = 0;
  v80 = 0;
  v55 = 20;
  v81 = 2;
  v56 = 7;
  v63 = 0;
  v71 = 900;
  v72 = 1000;
  v77 = 1;
  v74 = 8;
  v70 = 0;
  v68 = 10;
  v64 = 1;
  v65 = 0;
  v66 = 0;
  v67 = 0;
  v73 = 16;
  v75 = 100;
  v50 = 64;
  v83 = 0;
  v51 = v2;
  if ( *(int *)(v3 + 2820) >= 1300 && *(_BYTE *)(v3 + 2757) )
  {
    v57 = 1;
    v56 = 1;
  }
  memset(QueryTable, 0, sizeof(QueryTable));
  QueryTable[1].QueryRoutine = 0LL;
  QueryTable[0].Flags = 288;
  QueryTable[0].DefaultType = 67108868;
  QueryTable[0].DefaultLength = 4;
  QueryTable[0].Name = L"AutoSyncToCPUPriority";
  QueryTable[0].EntryContext = &v59;
  QueryTable[0].DefaultData = &v85;
  QueryTable[1].Name = L"QuantumUnit";
  QueryTable[1].EntryContext = &v52;
  QueryTable[1].DefaultData = &v86;
  QueryTable[2].Name = L"PreemptionQuantumUnit";
  QueryTable[2].EntryContext = &v53;
  QueryTable[2].DefaultData = &v87;
  QueryTable[3].Name = L"EnablePreemption";
  QueryTable[3].EntryContext = &v61;
  QueryTable[3].DefaultData = &v88;
  QueryTable[4].Name = L"HwQueuedRenderPacketGroupLimit";
  QueryTable[4].EntryContext = &v58;
  QueryTable[4].DefaultData = &v89;
  QueryTable[5].Name = L"QueuedPresentLimit";
  QueryTable[5].EntryContext = &v54;
  QueryTable[5].DefaultData = &v90;
  QueryTable[6].Name = L"InitDriverFenceId";
  QueryTable[6].EntryContext = &v82;
  QueryTable[6].DefaultData = &v91;
  QueryTable[7].Name = L"CarryOverUsedQuantum";
  QueryTable[1].Flags = 288;
  QueryTable[1].DefaultType = 67108868;
  QueryTable[1].DefaultLength = 4;
  QueryTable[2].QueryRoutine = 0LL;
  QueryTable[2].Flags = 288;
  QueryTable[2].DefaultType = 67108868;
  QueryTable[2].DefaultLength = 4;
  QueryTable[3].QueryRoutine = 0LL;
  QueryTable[3].Flags = 288;
  QueryTable[3].DefaultType = 67108868;
  QueryTable[3].DefaultLength = 4;
  QueryTable[4].QueryRoutine = 0LL;
  QueryTable[4].Flags = 288;
  QueryTable[4].DefaultType = 67108868;
  QueryTable[4].DefaultLength = 4;
  QueryTable[5].QueryRoutine = 0LL;
  QueryTable[5].Flags = 288;
  QueryTable[5].DefaultType = 67108868;
  QueryTable[5].DefaultLength = 4;
  QueryTable[6].QueryRoutine = 0LL;
  QueryTable[6].Flags = 288;
  QueryTable[6].DefaultType = 67108868;
  QueryTable[6].DefaultLength = 4;
  QueryTable[7].QueryRoutine = 0LL;
  QueryTable[7].Flags = 288;
  QueryTable[7].EntryContext = &v60;
  QueryTable[7].DefaultData = &v92;
  QueryTable[8].Name = L"EnableFlipImmediateSwFlipQueue";
  QueryTable[8].EntryContext = &v62;
  QueryTable[8].DefaultData = &v93;
  QueryTable[9].Name = L"AdjustWorkerThreadPriority";
  QueryTable[9].EntryContext = &v78;
  QueryTable[9].DefaultData = &v94;
  QueryTable[10].Name = L"CountFlipTowardHwLimit";
  QueryTable[10].EntryContext = &v79;
  QueryTable[10].DefaultData = &v95;
  QueryTable[11].Name = L"NumberOfDmaPacketPool";
  QueryTable[11].EntryContext = &v55;
  QueryTable[11].DefaultData = &v96;
  QueryTable[12].Name = L"ProfileLevel";
  QueryTable[12].EntryContext = &v81;
  QueryTable[12].DefaultData = &v97;
  QueryTable[13].Name = L"VSyncIdleTimeout";
  QueryTable[13].EntryContext = &v56;
  QueryTable[13].DefaultData = &v57;
  QueryTable[14].Name = L"CountPresentTowardHwLimit";
  QueryTable[14].EntryContext = &v80;
  QueryTable[14].DefaultData = &v98;
  QueryTable[15].Name = L"EnableContextDelay";
  QueryTable[15].EntryContext = &v77;
  QueryTable[7].DefaultType = 67108868;
  QueryTable[7].DefaultLength = 4;
  QueryTable[8].QueryRoutine = 0LL;
  QueryTable[8].Flags = 288;
  QueryTable[8].DefaultType = 67108868;
  QueryTable[8].DefaultLength = 4;
  QueryTable[9].QueryRoutine = 0LL;
  QueryTable[9].Flags = 288;
  QueryTable[9].DefaultType = 67108868;
  QueryTable[9].DefaultLength = 4;
  QueryTable[10].QueryRoutine = 0LL;
  QueryTable[10].Flags = 288;
  QueryTable[10].DefaultType = 67108868;
  QueryTable[10].DefaultLength = 4;
  QueryTable[11].QueryRoutine = 0LL;
  QueryTable[11].Flags = 288;
  QueryTable[11].DefaultType = 67108868;
  QueryTable[11].DefaultLength = 4;
  QueryTable[12].QueryRoutine = 0LL;
  QueryTable[12].Flags = 288;
  QueryTable[12].DefaultType = 67108868;
  QueryTable[12].DefaultLength = 4;
  QueryTable[13].QueryRoutine = 0LL;
  QueryTable[13].Flags = 288;
  QueryTable[13].DefaultType = 67108868;
  QueryTable[13].DefaultLength = 4;
  QueryTable[14].QueryRoutine = 0LL;
  QueryTable[14].Flags = 288;
  QueryTable[14].DefaultType = 67108868;
  QueryTable[14].DefaultLength = 4;
  QueryTable[15].QueryRoutine = 0LL;
  QueryTable[15].Flags = 288;
  QueryTable[15].DefaultType = 67108868;
  QueryTable[15].DefaultData = &v99;
  QueryTable[16].Name = L"LogDriverVSyncCallback";
  QueryTable[16].EntryContext = &v63;
  QueryTable[16].DefaultData = &v100;
  QueryTable[17].Name = L"MaximumAllowedPreemptionDelay";
  QueryTable[17].EntryContext = &v71;
  QueryTable[17].DefaultData = &v101;
  QueryTable[18].Name = L"ContextSchedulingPenaltyDelay";
  QueryTable[18].EntryContext = &v72;
  QueryTable[18].DefaultData = &v102;
  QueryTable[19].Name = L"BackgroundProcessMaximumAllowedPreemptionDelay";
  QueryTable[19].EntryContext = &v74;
  QueryTable[19].DefaultData = &v103;
  QueryTable[20].Name = L"ForceEnableFlipFenceModel";
  QueryTable[20].EntryContext = &v70;
  QueryTable[20].DefaultData = &v104;
  QueryTable[21].Name = L"YieldPercentage";
  QueryTable[21].EntryContext = &v68;
  QueryTable[21].DefaultData = &v69;
  QueryTable[22].Name = L"ForegroundPriorityBoost";
  QueryTable[22].EntryContext = &v64;
  QueryTable[22].DefaultData = &v105;
  QueryTable[23].Name = L"ForceFlipTrueImmediateMode";
  QueryTable[23].EntryContext = &v65;
  QueryTable[15].DefaultLength = 4;
  QueryTable[16].QueryRoutine = 0LL;
  QueryTable[16].Flags = 288;
  QueryTable[16].DefaultType = 67108868;
  QueryTable[16].DefaultLength = 4;
  QueryTable[17].QueryRoutine = 0LL;
  QueryTable[17].Flags = 288;
  QueryTable[17].DefaultType = 67108868;
  QueryTable[17].DefaultLength = 4;
  QueryTable[18].QueryRoutine = 0LL;
  QueryTable[18].Flags = 288;
  QueryTable[18].DefaultType = 67108868;
  QueryTable[18].DefaultLength = 4;
  QueryTable[19].QueryRoutine = 0LL;
  QueryTable[19].Flags = 288;
  QueryTable[19].DefaultType = 67108868;
  QueryTable[19].DefaultLength = 4;
  QueryTable[20].QueryRoutine = 0LL;
  QueryTable[20].Flags = 288;
  QueryTable[20].DefaultType = 67108868;
  QueryTable[20].DefaultLength = 4;
  QueryTable[21].QueryRoutine = 0LL;
  QueryTable[21].Flags = 288;
  QueryTable[21].DefaultType = 67108868;
  QueryTable[21].DefaultLength = 4;
  QueryTable[22].QueryRoutine = 0LL;
  QueryTable[22].Flags = 288;
  QueryTable[22].DefaultType = 67108868;
  QueryTable[22].DefaultLength = 4;
  QueryTable[23].QueryRoutine = 0LL;
  QueryTable[23].Flags = 288;
  QueryTable[23].DefaultType = 67108868;
  QueryTable[23].DefaultLength = 4;
  QueryTable[23].DefaultData = &v106;
  QueryTable[24].Name = L"MaxYieldInterval";
  QueryTable[24].EntryContext = &v73;
  QueryTable[24].DefaultData = &v107;
  QueryTable[25].Name = L"MaxFocusGpuQuantumWithoutPresent";
  QueryTable[25].EntryContext = &v75;
  QueryTable[25].DefaultData = &v108;
  QueryTable[26].Name = L"HistoryLogSize";
  QueryTable[26].EntryContext = &v50;
  QueryTable[26].DefaultData = &v76;
  QueryTable[27].Name = L"HwQueuePacketCap";
  QueryTable[27].EntryContext = &v51;
  QueryTable[27].DefaultData = &v109;
  QueryTable[28].Name = L"FlipDoNotFlipMode";
  QueryTable[28].EntryContext = &v66;
  QueryTable[28].DefaultData = &v110;
  QueryTable[29].Name = L"DdiSuspendMode";
  QueryTable[29].EntryContext = &v67;
  QueryTable[29].DefaultData = &v111;
  QueryTable[30].Name = L"PfnCpuOverride";
  QueryTable[30].EntryContext = &v83;
  QueryTable[30].DefaultData = &v112;
  QueryTable[31].Name = L"PerSourceCustomDuration";
  QueryTable[31].EntryContext = &v84;
  QueryTable[24].QueryRoutine = 0LL;
  QueryTable[24].Flags = 288;
  QueryTable[24].DefaultType = 67108868;
  QueryTable[24].DefaultLength = 4;
  QueryTable[25].QueryRoutine = 0LL;
  QueryTable[25].Flags = 288;
  QueryTable[25].DefaultType = 67108868;
  QueryTable[25].DefaultLength = 4;
  QueryTable[26].QueryRoutine = 0LL;
  QueryTable[26].Flags = 288;
  QueryTable[26].DefaultType = 67108868;
  QueryTable[26].DefaultLength = 4;
  QueryTable[27].QueryRoutine = 0LL;
  QueryTable[27].Flags = 288;
  QueryTable[27].DefaultType = 67108868;
  QueryTable[27].DefaultLength = 4;
  QueryTable[28].QueryRoutine = 0LL;
  QueryTable[28].Flags = 288;
  QueryTable[28].DefaultType = 67108868;
  QueryTable[28].DefaultLength = 4;
  QueryTable[29].QueryRoutine = 0LL;
  QueryTable[29].Flags = 288;
  QueryTable[29].DefaultType = 67108868;
  QueryTable[29].DefaultLength = 4;
  QueryTable[30].QueryRoutine = 0LL;
  QueryTable[30].Flags = 288;
  QueryTable[30].DefaultType = 67108868;
  QueryTable[30].DefaultLength = 4;
  QueryTable[31].QueryRoutine = 0LL;
  QueryTable[31].Flags = 288;
  QueryTable[31].DefaultType = 67108868;
  QueryTable[31].DefaultData = &v113;
  QueryTable[31].DefaultLength = 4;
  RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers\\Scheduler", QueryTable, 0LL, 0LL);
  NodeConfiguration = VidSchiReadNodeConfiguration(a1, *(_QWORD *)(a1 + 2568), v7);
  v9 = 0;
  if ( *(_DWORD *)(a1 + 80) )
  {
    v10 = NodeConfiguration;
    do
    {
      v11 = *(_DWORD *)(a1 + 2608);
      if ( v10 < 0 )
      {
        goto LABEL_7;
      }
      v46 = *(_DWORD **)(a1 + 2568);
      v13 = v9;
      if ( v9 < v11 )
      {
        v46 += v9;
      }
      if ( !*v46 )
      {
LABEL_7:
        v12 = *(int **)(a1 + 2568);
        v13 = v9;
        if ( v9 < v11 )
        {
          v12 += v9;
        }
        *v12 = v58;
      }
      v14 = *(_QWORD *)(a1 + 2568);
      v15 = *(_DWORD *)(a1 + 2608);
      v16 = (_DWORD *)(v14 + 4 * v13);
      if ( v9 >= v15 )
      {
        v16 = *(_DWORD **)(a1 + 2568);
      }
      if ( *v16 <= 1u )
      {
        v18 = 1;
      }
      else
      {
        v17 = (int *)(v14 + 4 * v13);
        if ( v9 >= v15 )
        {
          v17 = *(int **)(a1 + 2568);
        }
        v18 = *v17;
      }
      v19 = (int *)(v14 + 4 * v13);
      if ( v9 >= v15 )
      {
        v19 = *(int **)(a1 + 2568);
      }
      ++v9;
      *v19 = v18;
    }
    while ( v9 < *(_DWORD *)(a1 + 80) );
  }
  v20 = v65;
  *(_DWORD *)(a1 + 2536) = (v64 != 0 ? 0x400 : 0) | (v63 != 0 ? 0x100 : 0) | (v62 != 0 ? 0x10 : 0) | (v61 != 0) | (v60 != 0 ? 4 : 0) | (v59 != 0 ? 2 : 0) | *(_DWORD *)(a1 + 2536) & 0xFFFFFAE8;
  if ( !v20 || (unsigned int)(v20 - 1) <= 1 )
  {
    *(_DWORD *)(a1 + 2548) = v20;
  }
  if ( !v66 || (unsigned int)(v66 - 1) <= 1 )
  {
    *(_DWORD *)(a1 + 2552) = v66;
  }
  if ( !v67 || (unsigned int)(v67 - 1) <= 1 )
  {
    *(_DWORD *)(a1 + 2556) = v67;
  }
  v21 = v68;
  if ( (unsigned int)(v68 - 1) > 0x53 )
  {
    v21 = v69;
  }
  v22 = v70 == 0;
  *(_DWORD *)(a1 + 208) = v21;
  *(_DWORD *)(a1 + 212) = v21 + 15;
  v23 = (unsigned int)(10000 * v71);
  *(_BYTE *)(a1 + 57) = !v22;
  *(_QWORD *)(a1 + 2792) = 1000LL;
  *(_QWORD *)(a1 + 2800) = 2500LL;
  *(_QWORD *)(a1 + 2808) = 5000LL;
  *(_QWORD *)(a1 + 2768) = v23;
  v24 = (unsigned int)(10000 * v72);
  *(_QWORD *)(a1 + 2816) = 10000LL;
  *(_QWORD *)(a1 + 2824) = 25000LL;
  *(_QWORD *)(a1 + 2832) = 50000LL;
  *(_QWORD *)(a1 + 2840) = 100000LL;
  *(_QWORD *)(a1 + 2776) = v24;
  v25 = (unsigned int)(10000 * v73);
  *(_QWORD *)(a1 + 2848) = 250000LL;
  *(_QWORD *)(a1 + 2856) = 500000LL;
  *(_QWORD *)(a1 + 2864) = v25;
  *(_QWORD *)(a1 + 2784) = (unsigned int)(10000 * v74);
  *(_QWORD *)(a1 + 2872) = (unsigned int)(10000 * v75);
  v26 = v50;
  if ( v50 < 0x10 )
  {
    v26 = 16;
LABEL_64:
    v50 = v26;
    goto LABEL_30;
  }
  if ( v50 > 0x10000 )
  {
    v26 = 0x10000;
    v50 = 0x10000;
    goto LABEL_30;
  }
  if ( ((v50 - 1) & v50) != 0 )
  {
    WdLogSingleEntry1(1LL, v50);
    DxgkLogInternalTriageEvent(
      v47,
      0x40000LL,
      v48,
      (__int64)L"History log size value 0x%x is not a power of 2",
      v50,
      0LL,
      0LL,
      0LL);
    v26 = v76;
    goto LABEL_64;
  }
LABEL_30:
  *(_DWORD *)(a1 + 224) = v26;
  v27 = 14;
  if ( v51 <= 0xE )
  {
    v27 = v51;
    if ( !v51 )
    {
      v27 = 1;
    }
  }
  v51 = v27;
  *(_DWORD *)(a1 + 228) = v27;
  if ( !v77 || (IsEnabled = TdrIsEnabled(), v29 = 512, !IsEnabled) )
  {
    v29 = 0;
  }
  v30 = (_QWORD *)(a1 + 2680);
  v31 = v29 | *(_DWORD *)(a1 + 2536) & 0xFFFFFDFF;
  v32 = 0LL;
  *(_DWORD *)(a1 + 2536) = v31;
  do
  {
    v33 = 1;
    if ( v52 > 1 )
    {
      v33 = v52;
    }
    v34 = v53 <= 1;
    *(v30 - 6) = (unsigned int)(*(_DWORD *)((char *)&gulQuantumMultiplierTableByPriorityClass + v32) * v33);
    v35 = 1;
    if ( !v34 )
    {
      v35 = v53;
    }
    v36 = (unsigned int)(*(_DWORD *)((char *)&gulPreemptionQuantumMultiplierTableByPriorityClass + v32) * v35);
    v32 += 4LL;
    *v30++ = v36;
  }
  while ( v32 < 24 );
  v37 = 1;
  v38 = *(_DWORD *)(a1 + 2536);
  if ( v54 > 1 )
  {
    v37 = v54;
  }
  *(_DWORD *)(a1 + 2560) = v37;
  v39 = (v79 != 0 ? 0x40 : 0) | (v78 != 0 ? 0x20 : 0) | v38 & 0xFFFFFF9F;
  v40 = -(v80 != 0);
  *(_DWORD *)(a1 + 6472) = v81;
  v41 = v40 & 0x80 | v39 & 0xFFFFFF7F;
  v42 = v56;
  v34 = v55 <= 0x10;
  *(_DWORD *)(a1 + 2536) = v41;
  if ( !v34 )
  {
    v4 = v55;
  }
  v43 = *(_QWORD *)(a1 + 16);
  *(_DWORD *)(a1 + 2620) = v4;
  *(_DWORD *)(a1 + 2404) = v42;
  if ( *(int *)(v43 + 2820) < 1300 )
  {
    if ( v42 >= 4 )
    {
      v49 = v42;
      if ( v42 > 0xFFFFFFFD )
      {
        v49 = -3;
      }
      *(_DWORD *)(a1 + 2404) = v49;
    }
    else
    {
      *(_DWORD *)(a1 + 2404) = 4;
    }
  }
  v44 = v82;
  *(_DWORD *)(a1 + 2760) = v82;
  *(_DWORD *)(a1 + 2752) = v44;
  *(_DWORD *)(a1 + 2744) = v44;
  *(_DWORD *)(a1 + 2736) = v44;
  *(_DWORD *)(a1 + 2728) = v44;
  switch ( v83 )
  {
    case 0:
      if ( (**(_DWORD **)(v43 + 2824) & 0x1000) == 0 )
      {
        break;
      }
LABEL_49:
      *(_DWORD *)(a1 + 232) = 1;
      break;
    case 1:
      goto LABEL_49;
    case 2:
      *(_DWORD *)(a1 + 232) = 2;
      break;
    case 3:
      *(_DWORD *)(a1 + 232) = 0;
      break;
  }
  result = v84;
  *(_BYTE *)(a1 + 6633) = v84;
  return result;
}
