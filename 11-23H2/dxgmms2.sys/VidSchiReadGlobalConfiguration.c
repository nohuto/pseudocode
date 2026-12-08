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
  int NodeConfiguration; // eax
  unsigned int v8; // ecx
  __int64 v9; // r11
  unsigned int v10; // r9d
  int *v11; // rdx
  __int64 v12; // r8
  __int64 v13; // rdx
  unsigned int v14; // r9d
  _DWORD *v15; // rax
  int *v16; // rax
  int v17; // r10d
  int *v18; // rax
  int v19; // ecx
  int v20; // ecx
  bool v21; // zf
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rcx
  int v25; // ecx
  int v26; // eax
  bool IsEnabled; // al
  int v28; // ecx
  _QWORD *v29; // rdx
  unsigned int v30; // eax
  __int64 v31; // rcx
  int v32; // eax
  bool v33; // cc
  int v34; // eax
  __int64 v35; // rax
  int v36; // eax
  int v37; // edx
  unsigned int v38; // edx
  int v39; // ecx
  unsigned int v40; // edx
  unsigned int v41; // ecx
  __int64 v42; // rdx
  int v43; // eax
  bool result; // al
  _DWORD *v45; // rax
  __int64 v46; // rcx
  __int64 v47; // r8
  int v48; // eax
  unsigned int v49; // [rsp+58h] [rbp-B0h] BYREF
  unsigned int v50; // [rsp+5Ch] [rbp-ACh] BYREF
  unsigned int v51; // [rsp+60h] [rbp-A8h] BYREF
  unsigned int v52; // [rsp+64h] [rbp-A4h] BYREF
  unsigned int v53; // [rsp+68h] [rbp-A0h] BYREF
  unsigned int v54; // [rsp+6Ch] [rbp-9Ch] BYREF
  int v55; // [rsp+70h] [rbp-98h] BYREF
  int v56; // [rsp+74h] [rbp-94h] BYREF
  int v57; // [rsp+78h] [rbp-90h] BYREF
  int v58; // [rsp+7Ch] [rbp-8Ch] BYREF
  int v59; // [rsp+80h] [rbp-88h] BYREF
  int v60; // [rsp+84h] [rbp-84h] BYREF
  int v61; // [rsp+88h] [rbp-80h] BYREF
  int v62; // [rsp+8Ch] [rbp-7Ch] BYREF
  int v63; // [rsp+90h] [rbp-78h] BYREF
  int v64; // [rsp+94h] [rbp-74h] BYREF
  int v65; // [rsp+98h] [rbp-70h] BYREF
  int v66; // [rsp+9Ch] [rbp-6Ch] BYREF
  int v67; // [rsp+A0h] [rbp-68h] BYREF
  int v68; // [rsp+A4h] [rbp-64h] BYREF
  int v69; // [rsp+A8h] [rbp-60h] BYREF
  int v70; // [rsp+ACh] [rbp-5Ch] BYREF
  int v71; // [rsp+B0h] [rbp-58h] BYREF
  int v72; // [rsp+B4h] [rbp-54h] BYREF
  int v73; // [rsp+B8h] [rbp-50h] BYREF
  int v74; // [rsp+BCh] [rbp-4Ch] BYREF
  int v75; // [rsp+C0h] [rbp-48h] BYREF
  int v76; // [rsp+C4h] [rbp-44h] BYREF
  int v77; // [rsp+C8h] [rbp-40h] BYREF
  int v78; // [rsp+CCh] [rbp-3Ch] BYREF
  int v79; // [rsp+D0h] [rbp-38h] BYREF
  int v80; // [rsp+D4h] [rbp-34h] BYREF
  int v81; // [rsp+D8h] [rbp-30h] BYREF
  int v82; // [rsp+DCh] [rbp-2Ch] BYREF
  BOOL v83; // [rsp+E0h] [rbp-28h] BYREF
  int v84; // [rsp+E4h] [rbp-24h] BYREF
  int v85; // [rsp+E8h] [rbp-20h] BYREF
  int v86; // [rsp+ECh] [rbp-1Ch] BYREF
  int v87; // [rsp+F0h] [rbp-18h] BYREF
  int v88; // [rsp+F4h] [rbp-14h] BYREF
  int v89; // [rsp+F8h] [rbp-10h] BYREF
  int v90; // [rsp+FCh] [rbp-Ch] BYREF
  int v91; // [rsp+100h] [rbp-8h] BYREF
  int v92; // [rsp+104h] [rbp-4h] BYREF
  int v93; // [rsp+108h] [rbp+0h] BYREF
  int v94; // [rsp+10Ch] [rbp+4h] BYREF
  int v95; // [rsp+110h] [rbp+8h] BYREF
  int v96; // [rsp+114h] [rbp+Ch] BYREF
  int v97; // [rsp+118h] [rbp+10h] BYREF
  int v98; // [rsp+11Ch] [rbp+14h] BYREF
  int v99; // [rsp+120h] [rbp+18h] BYREF
  int v100; // [rsp+124h] [rbp+1Ch] BYREF
  int v101; // [rsp+128h] [rbp+20h] BYREF
  int v102; // [rsp+12Ch] [rbp+24h] BYREF
  int v103; // [rsp+130h] [rbp+28h] BYREF
  int v104; // [rsp+134h] [rbp+2Ch] BYREF
  int v105; // [rsp+138h] [rbp+30h] BYREF
  int v106; // [rsp+13Ch] [rbp+34h] BYREF
  int v107; // [rsp+140h] [rbp+38h] BYREF
  unsigned int v108; // [rsp+144h] [rbp+3Ch] BYREF
  int v109; // [rsp+148h] [rbp+40h] BYREF
  int v110; // [rsp+14Ch] [rbp+44h] BYREF
  int v111; // [rsp+150h] [rbp+48h] BYREF
  BOOL v112; // [rsp+154h] [rbp+4Ch] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable[33]; // [rsp+158h] [rbp+50h] BYREF

  v85 = 25000;
  v84 = 0;
  v86 = 50000;
  v2 = *(_DWORD *)(a1 + 228);
  v90 = 0;
  v87 = 1;
  v3 = *(_QWORD *)(a1 + 16);
  v4 = 16;
  v88 = 2;
  v106 = 16;
  v89 = 3;
  v91 = 0;
  v92 = 1;
  v93 = 1;
  v94 = 0;
  v97 = 0;
  v95 = 20;
  v96 = 2;
  v56 = 7;
  v99 = 0;
  v100 = 900;
  v101 = 1000;
  v98 = 1;
  v102 = 8;
  v103 = 0;
  v68 = 10;
  v104 = 1;
  v105 = 0;
  v109 = 0;
  v110 = 0;
  v111 = 0;
  v107 = 100;
  v75 = 64;
  v108 = v2;
  v6 = __OFSUB__(*(_DWORD *)(v3 + 2820), 2000);
  v5 = *(_DWORD *)(v3 + 2820) - 2000 < 0;
  v58 = 0;
  v51 = 25000;
  v112 = v5 == v6;
  v83 = v112;
  v52 = 50000;
  v60 = 1;
  v57 = 2;
  v53 = 3;
  v81 = 0;
  v59 = 0;
  v61 = 1;
  v77 = 1;
  v78 = 0;
  v79 = 0;
  v54 = 20;
  v80 = 2;
  v55 = 7;
  v62 = 0;
  v70 = 900;
  v71 = 1000;
  v76 = 1;
  v73 = 8;
  v69 = 0;
  v67 = 10;
  v63 = 1;
  v64 = 0;
  v65 = 0;
  v66 = 0;
  v72 = 16;
  v74 = 100;
  v49 = 64;
  v82 = 0;
  v50 = v2;
  if ( *(int *)(v3 + 2820) >= 1300 && *(_BYTE *)(v3 + 2757) )
  {
    v56 = 1;
    v55 = 1;
  }
  memset(QueryTable, 0, sizeof(QueryTable));
  QueryTable[1].QueryRoutine = 0LL;
  QueryTable[0].Flags = 288;
  QueryTable[0].DefaultType = 67108868;
  QueryTable[0].DefaultLength = 4;
  QueryTable[0].Name = L"AutoSyncToCPUPriority";
  QueryTable[0].EntryContext = &v58;
  QueryTable[0].DefaultData = &v84;
  QueryTable[1].Name = L"QuantumUnit";
  QueryTable[1].EntryContext = &v51;
  QueryTable[1].DefaultData = &v85;
  QueryTable[2].Name = L"PreemptionQuantumUnit";
  QueryTable[2].EntryContext = &v52;
  QueryTable[2].DefaultData = &v86;
  QueryTable[3].Name = L"EnablePreemption";
  QueryTable[3].EntryContext = &v60;
  QueryTable[3].DefaultData = &v87;
  QueryTable[4].Name = L"HwQueuedRenderPacketGroupLimit";
  QueryTable[4].EntryContext = &v57;
  QueryTable[4].DefaultData = &v88;
  QueryTable[5].Name = L"QueuedPresentLimit";
  QueryTable[5].EntryContext = &v53;
  QueryTable[5].DefaultData = &v89;
  QueryTable[6].Name = L"InitDriverFenceId";
  QueryTable[6].EntryContext = &v81;
  QueryTable[6].DefaultData = &v90;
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
  QueryTable[7].EntryContext = &v59;
  QueryTable[7].DefaultData = &v91;
  QueryTable[8].Name = L"EnableFlipImmediateSwFlipQueue";
  QueryTable[8].EntryContext = &v61;
  QueryTable[8].DefaultData = &v92;
  QueryTable[9].Name = L"AdjustWorkerThreadPriority";
  QueryTable[9].EntryContext = &v77;
  QueryTable[9].DefaultData = &v93;
  QueryTable[10].Name = L"CountFlipTowardHwLimit";
  QueryTable[10].EntryContext = &v78;
  QueryTable[10].DefaultData = &v94;
  QueryTable[11].Name = L"NumberOfDmaPacketPool";
  QueryTable[11].EntryContext = &v54;
  QueryTable[11].DefaultData = &v95;
  QueryTable[12].Name = L"ProfileLevel";
  QueryTable[12].EntryContext = &v80;
  QueryTable[12].DefaultData = &v96;
  QueryTable[13].Name = L"VSyncIdleTimeout";
  QueryTable[13].EntryContext = &v55;
  QueryTable[13].DefaultData = &v56;
  QueryTable[14].Name = L"CountPresentTowardHwLimit";
  QueryTable[14].EntryContext = &v79;
  QueryTable[14].DefaultData = &v97;
  QueryTable[15].Name = L"EnableContextDelay";
  QueryTable[15].EntryContext = &v76;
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
  QueryTable[15].DefaultData = &v98;
  QueryTable[16].Name = L"LogDriverVSyncCallback";
  QueryTable[16].EntryContext = &v62;
  QueryTable[16].DefaultData = &v99;
  QueryTable[17].Name = L"MaximumAllowedPreemptionDelay";
  QueryTable[17].EntryContext = &v70;
  QueryTable[17].DefaultData = &v100;
  QueryTable[18].Name = L"ContextSchedulingPenaltyDelay";
  QueryTable[18].EntryContext = &v71;
  QueryTable[18].DefaultData = &v101;
  QueryTable[19].Name = L"BackgroundProcessMaximumAllowedPreemptionDelay";
  QueryTable[19].EntryContext = &v73;
  QueryTable[19].DefaultData = &v102;
  QueryTable[20].Name = L"ForceEnableFlipFenceModel";
  QueryTable[20].EntryContext = &v69;
  QueryTable[20].DefaultData = &v103;
  QueryTable[21].Name = L"YieldPercentage";
  QueryTable[21].EntryContext = &v67;
  QueryTable[21].DefaultData = &v68;
  QueryTable[22].Name = L"ForegroundPriorityBoost";
  QueryTable[22].EntryContext = &v63;
  QueryTable[22].DefaultData = &v104;
  QueryTable[23].Name = L"ForceFlipTrueImmediateMode";
  QueryTable[23].EntryContext = &v64;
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
  QueryTable[23].DefaultData = &v105;
  QueryTable[24].Name = L"MaxYieldInterval";
  QueryTable[24].EntryContext = &v72;
  QueryTable[24].DefaultData = &v106;
  QueryTable[25].Name = L"MaxFocusGpuQuantumWithoutPresent";
  QueryTable[25].EntryContext = &v74;
  QueryTable[25].DefaultData = &v107;
  QueryTable[26].Name = L"HistoryLogSize";
  QueryTable[26].EntryContext = &v49;
  QueryTable[26].DefaultData = &v75;
  QueryTable[27].Name = L"HwQueuePacketCap";
  QueryTable[27].EntryContext = &v50;
  QueryTable[27].DefaultData = &v108;
  QueryTable[28].Name = L"FlipDoNotFlipMode";
  QueryTable[28].EntryContext = &v65;
  QueryTable[28].DefaultData = &v109;
  QueryTable[29].Name = L"DdiSuspendMode";
  QueryTable[29].EntryContext = &v66;
  QueryTable[29].DefaultData = &v110;
  QueryTable[30].Name = L"PfnCpuOverride";
  QueryTable[30].EntryContext = &v82;
  QueryTable[30].DefaultData = &v111;
  QueryTable[31].Name = L"PerSourceCustomDuration";
  QueryTable[31].EntryContext = &v83;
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
  QueryTable[31].DefaultData = &v112;
  QueryTable[31].DefaultLength = 4;
  RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers\\Scheduler", QueryTable, 0LL, 0LL);
  NodeConfiguration = VidSchiReadNodeConfiguration(a1, *(_QWORD *)(a1 + 2568));
  v8 = 0;
  if ( *(_DWORD *)(a1 + 80) )
  {
    v9 = NodeConfiguration;
    do
    {
      v10 = *(_DWORD *)(a1 + 2608);
      if ( v9 < 0 )
      {
        goto LABEL_7;
      }
      v45 = *(_DWORD **)(a1 + 2568);
      v12 = v8;
      if ( v8 < v10 )
      {
        v45 += v8;
      }
      if ( !*v45 )
      {
LABEL_7:
        v11 = *(int **)(a1 + 2568);
        v12 = v8;
        if ( v8 < v10 )
        {
          v11 += v8;
        }
        *v11 = v57;
      }
      v13 = *(_QWORD *)(a1 + 2568);
      v14 = *(_DWORD *)(a1 + 2608);
      v15 = (_DWORD *)(v13 + 4 * v12);
      if ( v8 >= v14 )
      {
        v15 = *(_DWORD **)(a1 + 2568);
      }
      if ( *v15 <= 1u )
      {
        v17 = 1;
      }
      else
      {
        v16 = (int *)(v13 + 4 * v12);
        if ( v8 >= v14 )
        {
          v16 = *(int **)(a1 + 2568);
        }
        v17 = *v16;
      }
      v18 = (int *)(v13 + 4 * v12);
      if ( v8 >= v14 )
      {
        v18 = *(int **)(a1 + 2568);
      }
      ++v8;
      *v18 = v17;
    }
    while ( v8 < *(_DWORD *)(a1 + 80) );
  }
  v19 = v64;
  *(_DWORD *)(a1 + 2536) = (v63 != 0 ? 0x400 : 0) | (v62 != 0 ? 0x100 : 0) | (v61 != 0 ? 0x10 : 0) | (v60 != 0) | (v59 != 0 ? 4 : 0) | (v58 != 0 ? 2 : 0) | *(_DWORD *)(a1 + 2536) & 0xFFFFFAE8;
  if ( !v19 || (unsigned int)(v19 - 1) <= 1 )
  {
    *(_DWORD *)(a1 + 2548) = v19;
  }
  if ( !v65 || (unsigned int)(v65 - 1) <= 1 )
  {
    *(_DWORD *)(a1 + 2552) = v65;
  }
  if ( !v66 || (unsigned int)(v66 - 1) <= 1 )
  {
    *(_DWORD *)(a1 + 2556) = v66;
  }
  v20 = v67;
  if ( (unsigned int)(v67 - 1) > 0x53 )
  {
    v20 = v68;
  }
  v21 = v69 == 0;
  *(_DWORD *)(a1 + 208) = v20;
  *(_DWORD *)(a1 + 212) = v20 + 15;
  v22 = (unsigned int)(10000 * v70);
  *(_BYTE *)(a1 + 57) = !v21;
  *(_QWORD *)(a1 + 2792) = 1000LL;
  *(_QWORD *)(a1 + 2800) = 2500LL;
  *(_QWORD *)(a1 + 2808) = 5000LL;
  *(_QWORD *)(a1 + 2768) = v22;
  v23 = (unsigned int)(10000 * v71);
  *(_QWORD *)(a1 + 2816) = 10000LL;
  *(_QWORD *)(a1 + 2824) = 25000LL;
  *(_QWORD *)(a1 + 2832) = 50000LL;
  *(_QWORD *)(a1 + 2840) = 100000LL;
  *(_QWORD *)(a1 + 2776) = v23;
  v24 = (unsigned int)(10000 * v72);
  *(_QWORD *)(a1 + 2848) = 250000LL;
  *(_QWORD *)(a1 + 2856) = 500000LL;
  *(_QWORD *)(a1 + 2864) = v24;
  *(_QWORD *)(a1 + 2784) = (unsigned int)(10000 * v73);
  *(_QWORD *)(a1 + 2872) = (unsigned int)(10000 * v74);
  v25 = v49;
  if ( v49 < 0x10 )
  {
    v25 = 16;
LABEL_64:
    v49 = v25;
    goto LABEL_30;
  }
  if ( v49 > 0x10000 )
  {
    v25 = 0x10000;
    v49 = 0x10000;
    goto LABEL_30;
  }
  if ( ((v49 - 1) & v49) != 0 )
  {
    WdLogSingleEntry1(1LL, v49);
    DxgkLogInternalTriageEvent(v46, 0x40000LL, v47);
    v25 = v75;
    goto LABEL_64;
  }
LABEL_30:
  *(_DWORD *)(a1 + 224) = v25;
  v26 = 14;
  if ( v50 <= 0xE )
  {
    v26 = v50;
    if ( !v50 )
    {
      v26 = 1;
    }
  }
  v50 = v26;
  *(_DWORD *)(a1 + 228) = v26;
  if ( !v76 || (IsEnabled = TdrIsEnabled(), v28 = 512, !IsEnabled) )
  {
    v28 = 0;
  }
  v29 = (_QWORD *)(a1 + 2680);
  v30 = v28 | *(_DWORD *)(a1 + 2536) & 0xFFFFFDFF;
  v31 = 0LL;
  *(_DWORD *)(a1 + 2536) = v30;
  do
  {
    v32 = 1;
    if ( v51 > 1 )
    {
      v32 = v51;
    }
    v33 = v52 <= 1;
    *(v29 - 6) = (unsigned int)(*(_DWORD *)((char *)&gulQuantumMultiplierTableByPriorityClass + v31) * v32);
    v34 = 1;
    if ( !v33 )
    {
      v34 = v52;
    }
    v35 = (unsigned int)(*(_DWORD *)((char *)&gulPreemptionQuantumMultiplierTableByPriorityClass + v31) * v34);
    v31 += 4LL;
    *v29++ = v35;
  }
  while ( v31 < 24 );
  v36 = 1;
  v37 = *(_DWORD *)(a1 + 2536);
  if ( v53 > 1 )
  {
    v36 = v53;
  }
  *(_DWORD *)(a1 + 2560) = v36;
  v38 = (v78 != 0 ? 0x40 : 0) | (v77 != 0 ? 0x20 : 0) | v37 & 0xFFFFFF9F;
  v39 = -(v79 != 0);
  *(_DWORD *)(a1 + 6472) = v80;
  v40 = v39 & 0x80 | v38 & 0xFFFFFF7F;
  v41 = v55;
  v33 = v54 <= 0x10;
  *(_DWORD *)(a1 + 2536) = v40;
  if ( !v33 )
  {
    v4 = v54;
  }
  v42 = *(_QWORD *)(a1 + 16);
  *(_DWORD *)(a1 + 2620) = v4;
  *(_DWORD *)(a1 + 2404) = v41;
  if ( *(int *)(v42 + 2820) < 1300 )
  {
    if ( v41 >= 4 )
    {
      v48 = v41;
      if ( v41 > 0xFFFFFFFD )
      {
        v48 = -3;
      }
      *(_DWORD *)(a1 + 2404) = v48;
    }
    else
    {
      *(_DWORD *)(a1 + 2404) = 4;
    }
  }
  v43 = v81;
  *(_DWORD *)(a1 + 2760) = v81;
  *(_DWORD *)(a1 + 2752) = v43;
  *(_DWORD *)(a1 + 2744) = v43;
  *(_DWORD *)(a1 + 2736) = v43;
  *(_DWORD *)(a1 + 2728) = v43;
  switch ( v82 )
  {
    case 0:
      if ( (**(_DWORD **)(v42 + 2824) & 0x1000) == 0 )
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
  result = v83;
  *(_BYTE *)(a1 + 6633) = v83;
  return result;
}
