/*
 * XREFs of ?ReadConfiguration@VIDMM_GLOBAL@@KAXXZ
 * Callers:
 *     ?InitGlobals@VIDMM_GLOBAL@@SAJXZ
 * Callees:
 *     ?ReadBudgetConfiguration@VIDMM_GLOBAL@@KAXXZ
 *     ?ReadCommitLimitInformation@VIDMM_GLOBAL@@KAXXZ
 *     ?ReadGpuVaConfiguration@VIDMM_GLOBAL@@KAXXZ
 *     ?ReadGpuVaPagingHistoryConfiguration@VIDMM_GLOBAL@@KAXXZ
 *     ?ReadHeapConfiguration@VIDMM_GLOBAL@@KAXXZ
 *     ?ReadPagingConfiguration@VIDMM_GLOBAL@@KAXXZ
 *     ?ReadPowerConfiguration@VIDMM_GLOBAL@@KAXXZ
 *     ?ReadPreparationPeriodConfiguration@VIDMM_GLOBAL@@KAXXZ
 *     ?ReadTestAndStagingConfiguration@VIDMM_GLOBAL@@KAXXZ
 *     ?ReadUnusedAllocationConfiguration@VIDMM_GLOBAL@@KAXXZ
 *     ?ReadVPRConfiguration@VIDMM_GLOBAL@@KAXXZ
 *     ?ReadWorkingSetConfiguration@VIDMM_GLOBAL@@KAXXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memset
 */

void VIDMM_GLOBAL::ReadConfiguration(void)
{
  int v0; // ebx
  unsigned __int64 v1; // rsi
  PPHYSICAL_MEMORY_RANGE PhysicalMemoryRanges; // rax
  PPHYSICAL_MEMORY_RANGE v3; // rcx
  LARGE_INTEGER NumberOfBytes; // rax
  int v5; // edx
  int v6; // eax
  int v7; // eax
  int v8; // eax
  unsigned int *v9; // r14
  ULONG v10; // esi
  __int64 v11; // r15
  unsigned int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  __int64 v16; // rcx
  __int64 v17; // r8
  unsigned int v18; // eax
  unsigned int v19; // [rsp+58h] [rbp-B0h] BYREF
  unsigned int v20; // [rsp+5Ch] [rbp-ACh] BYREF
  unsigned int v21; // [rsp+60h] [rbp-A8h] BYREF
  unsigned int v22; // [rsp+64h] [rbp-A4h] BYREF
  int v23; // [rsp+68h] [rbp-A0h] BYREF
  int v24; // [rsp+6Ch] [rbp-9Ch] BYREF
  int v25; // [rsp+70h] [rbp-98h] BYREF
  int v26; // [rsp+74h] [rbp-94h] BYREF
  int v27; // [rsp+78h] [rbp-90h] BYREF
  int v28; // [rsp+7Ch] [rbp-8Ch] BYREF
  int v29; // [rsp+80h] [rbp-88h] BYREF
  int v30; // [rsp+84h] [rbp-84h] BYREF
  int v31; // [rsp+88h] [rbp-80h] BYREF
  int v32; // [rsp+8Ch] [rbp-7Ch] BYREF
  int v33; // [rsp+90h] [rbp-78h] BYREF
  int v34; // [rsp+94h] [rbp-74h] BYREF
  int v35; // [rsp+98h] [rbp-70h] BYREF
  int v36; // [rsp+9Ch] [rbp-6Ch] BYREF
  int v37; // [rsp+A0h] [rbp-68h] BYREF
  int v38; // [rsp+A4h] [rbp-64h] BYREF
  int v39; // [rsp+A8h] [rbp-60h] BYREF
  int v40; // [rsp+ACh] [rbp-5Ch] BYREF
  int v41; // [rsp+B0h] [rbp-58h] BYREF
  int v42; // [rsp+B4h] [rbp-54h] BYREF
  int v43; // [rsp+B8h] [rbp-50h] BYREF
  int v44; // [rsp+BCh] [rbp-4Ch] BYREF
  int v45; // [rsp+C0h] [rbp-48h] BYREF
  int v46; // [rsp+C4h] [rbp-44h] BYREF
  int v47; // [rsp+C8h] [rbp-40h] BYREF
  unsigned int v48; // [rsp+CCh] [rbp-3Ch] BYREF
  int v49; // [rsp+D0h] [rbp-38h] BYREF
  int v50; // [rsp+D4h] [rbp-34h] BYREF
  int v51; // [rsp+D8h] [rbp-30h] BYREF
  int v52; // [rsp+DCh] [rbp-2Ch] BYREF
  unsigned int v53; // [rsp+E0h] [rbp-28h] BYREF
  int v54; // [rsp+E4h] [rbp-24h] BYREF
  int v55; // [rsp+E8h] [rbp-20h] BYREF
  int v56; // [rsp+ECh] [rbp-1Ch] BYREF
  int v57; // [rsp+F0h] [rbp-18h] BYREF
  int v58; // [rsp+F4h] [rbp-14h] BYREF
  int v59; // [rsp+F8h] [rbp-10h] BYREF
  int v60; // [rsp+FCh] [rbp-Ch] BYREF
  int v61; // [rsp+100h] [rbp-8h] BYREF
  int v62; // [rsp+104h] [rbp-4h] BYREF
  int v63; // [rsp+108h] [rbp+0h] BYREF
  int v64; // [rsp+10Ch] [rbp+4h] BYREF
  int v65; // [rsp+110h] [rbp+8h] BYREF
  int v66; // [rsp+114h] [rbp+Ch] BYREF
  int v67; // [rsp+118h] [rbp+10h] BYREF
  int v68; // [rsp+11Ch] [rbp+14h] BYREF
  int v69; // [rsp+120h] [rbp+18h] BYREF
  int v70; // [rsp+124h] [rbp+1Ch] BYREF
  int v71; // [rsp+128h] [rbp+20h] BYREF
  int v72; // [rsp+12Ch] [rbp+24h] BYREF
  int v73; // [rsp+130h] [rbp+28h] BYREF
  int v74; // [rsp+134h] [rbp+2Ch] BYREF
  int v75; // [rsp+138h] [rbp+30h] BYREF
  int v76; // [rsp+13Ch] [rbp+34h] BYREF
  int v77; // [rsp+140h] [rbp+38h] BYREF
  int v78; // [rsp+144h] [rbp+3Ch] BYREF
  int v79; // [rsp+148h] [rbp+40h] BYREF
  int v80; // [rsp+14Ch] [rbp+44h] BYREF
  int v81; // [rsp+150h] [rbp+48h] BYREF
  int v82; // [rsp+154h] [rbp+4Ch] BYREF
  int v83; // [rsp+158h] [rbp+50h] BYREF
  int v84; // [rsp+15Ch] [rbp+54h] BYREF
  UNICODE_STRING Destination; // [rsp+160h] [rbp+58h] BYREF
  UNICODE_STRING String; // [rsp+170h] [rbp+68h] BYREF
  __int64 v87; // [rsp+180h] [rbp+78h] BYREF
  __int64 v88; // [rsp+188h] [rbp+80h] BYREF
  __int64 v89; // [rsp+190h] [rbp+88h] BYREF
  __int128 v90; // [rsp+198h] [rbp+90h]
  __int128 v91; // [rsp+1A8h] [rbp+A0h]
  __int128 v92; // [rsp+1B8h] [rbp+B0h]
  __int64 v93; // [rsp+1C8h] [rbp+C0h]
  UNICODE_STRING DestinationString; // [rsp+1D0h] [rbp+C8h] BYREF
  __int64 v95; // [rsp+1E0h] [rbp+D8h] BYREF
  SIZE_T v96; // [rsp+1E8h] [rbp+E0h]
  __int64 v97; // [rsp+1F0h] [rbp+E8h] BYREF
  PHYSICAL_ADDRESS v98; // [rsp+1F8h] [rbp+F0h]
  __int64 v99; // [rsp+200h] [rbp+F8h] BYREF
  PHYSICAL_ADDRESS v100; // [rsp+208h] [rbp+100h]
  _RTL_QUERY_REGISTRY_TABLE QueryTable[36]; // [rsp+218h] [rbp+110h] BYREF
  char v102; // [rsp+9F8h] [rbp+8F0h] BYREF
  _BYTE v103[64]; // [rsp+A08h] [rbp+900h] BYREF

  v0 = 0;
  v1 = 0LL;
  PhysicalMemoryRanges = MmGetPhysicalMemoryRangesEx(0LL);
  v3 = PhysicalMemoryRanges;
  if ( PhysicalMemoryRanges )
  {
    NumberOfBytes = PhysicalMemoryRanges->NumberOfBytes;
    v5 = 0;
    while ( NumberOfBytes.QuadPart )
    {
      v1 += NumberOfBytes.QuadPart;
      NumberOfBytes = v3[++v5].NumberOfBytes;
    }
    ExFreePoolWithTag(v3, 0);
  }
  else
  {
    _InterlockedAdd(&dword_1C00768A0, 1u);
    WdLogSingleEntry1(6LL, 47LL);
    DxgkLogInternalTriageEvent(
      v16,
      262145LL,
      v17,
      (__int64)L"Couldn't allocate buffer to query system memory size",
      47LL,
      0LL,
      0LL,
      0LL);
    v1 = 0x20000000LL;
  }
  qword_1C0076290 = v1;
  v23 = 25;
  v19 = 25;
  qword_1C0076288 = v1;
  v24 = 40;
  v20 = 40;
  v54 = 0;
  v21 = 0;
  v55 = 10;
  v56 = 15;
  v36 = 15;
  v35 = 10;
  v57 = 5;
  v37 = 5;
  v58 = 300;
  v38 = 300;
  v6 = 256;
  if ( v1 > 0x20000000 )
  {
    v6 = 1024;
  }
  v64 = 10;
  v60 = v6;
  v26 = v6;
  v7 = 0x800000;
  if ( v1 > 0x20000000 )
  {
    v7 = 0x2000000;
  }
  v30 = 10;
  v62 = v7;
  v28 = v7;
  v8 = 0x400000;
  if ( v1 > 0x20000000 )
  {
    v8 = 0x1000000;
  }
  v59 = 0;
  v63 = v8;
  v29 = v8;
  v25 = 0;
  v61 = 4;
  v27 = 4;
  v66 = 1;
  v32 = 1;
  v67 = 1;
  v34 = 1;
  v65 = g_IsInternalRelease != 0 ? 0x40 : 0;
  v31 = v65;
  v69 = 0x100000;
  v39 = 0x100000;
  v68 = 1;
  v33 = 1;
  v74 = 8;
  v44 = 8;
  v70 = 0x800000;
  v40 = 0x800000;
  v71 = 60;
  v41 = 60;
  v72 = 60;
  v42 = 60;
  v73 = 1;
  v43 = 1;
  v75 = 2;
  v45 = 2;
  v76 = 0;
  v46 = 0;
  v77 = 0;
  v47 = 0;
  v79 = 1;
  v49 = 1;
  v78 = 200;
  v48 = 200;
  v80 = 4096;
  v50 = 4096;
  v82 = 20;
  v52 = 20;
  v89 = 0xFFFFFFFFLL;
  v100.QuadPart = 0xFFFFFFFFLL;
  v83 = 900;
  v53 = 900;
  QueryTable[0].Name = L"PinnedMemoryLimit";
  QueryTable[0].EntryContext = &v19;
  QueryTable[0].DefaultData = &v23;
  QueryTable[1].Name = L"PinnedApertureMemoryLimit";
  QueryTable[1].EntryContext = &v20;
  QueryTable[1].DefaultData = &v24;
  QueryTable[2].Name = L"PagesHistory";
  QueryTable[2].EntryContext = &v21;
  QueryTable[2].DefaultData = &v54;
  QueryTable[3].Name = L"MemTransferThreshold";
  QueryTable[3].EntryContext = &v35;
  QueryTable[3].DefaultData = &v55;
  QueryTable[4].Name = L"ExcessiveMemTransferFlipThreshold";
  QueryTable[4].EntryContext = &v36;
  QueryTable[4].DefaultData = &v56;
  v81 = 6;
  v51 = 6;
  v87 = 0LL;
  v95 = 16LL;
  v96 = 0LL;
  v88 = 0LL;
  v97 = 16LL;
  v98.QuadPart = 0LL;
  v99 = 16LL;
  QueryTable[0].QueryRoutine = 0LL;
  QueryTable[0].Flags = 288;
  QueryTable[0].DefaultType = 67108868;
  QueryTable[0].DefaultLength = 4;
  QueryTable[1].QueryRoutine = 0LL;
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
  QueryTable[5].Name = L"ExcessiveMemTransferPenalty";
  QueryTable[5].EntryContext = &v37;
  QueryTable[5].DefaultData = &v57;
  QueryTable[6].Name = L"EventThrottleThreshold";
  QueryTable[6].EntryContext = &v38;
  QueryTable[6].DefaultData = &v58;
  QueryTable[7].Name = L"DisablePrefetching";
  QueryTable[7].EntryContext = &v25;
  QueryTable[7].DefaultData = &v59;
  QueryTable[8].Name = L"NbDmaBufferLimitPerDevice";
  QueryTable[8].EntryContext = &v26;
  QueryTable[8].DefaultData = &v60;
  QueryTable[9].Name = L"NbCddDmaBufferLimitPerDevice";
  QueryTable[9].EntryContext = &v27;
  QueryTable[9].DefaultData = &v61;
  QueryTable[10].Name = L"DmaBufferBytesLimitAllDevices";
  QueryTable[10].EntryContext = &v28;
  QueryTable[10].DefaultData = &v62;
  QueryTable[11].Name = L"DmaBufferListBytesLimitAllDevices";
  QueryTable[11].EntryContext = &v29;
  QueryTable[11].DefaultData = &v63;
  QueryTable[12].Name = L"NbDmaBufferLimitCompareWatermark";
  QueryTable[12].EntryContext = &v30;
  QueryTable[12].DefaultData = &v64;
  QueryTable[13].Name = L"NbPagingHistoryRecords";
  QueryTable[5].DefaultType = 67108868;
  QueryTable[5].DefaultLength = 4;
  QueryTable[6].QueryRoutine = 0LL;
  QueryTable[6].Flags = 288;
  QueryTable[6].DefaultType = 67108868;
  QueryTable[6].DefaultLength = 4;
  QueryTable[7].QueryRoutine = 0LL;
  QueryTable[7].Flags = 288;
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
  QueryTable[13].EntryContext = &v31;
  QueryTable[13].DefaultData = &v65;
  QueryTable[14].Name = L"PinDWMAllocationBackingStore";
  QueryTable[14].EntryContext = &v32;
  QueryTable[14].DefaultData = &v66;
  QueryTable[15].Name = L"RemovePagesFromWorkingSetOnPagingForDwm";
  QueryTable[15].EntryContext = &v34;
  QueryTable[15].DefaultData = &v67;
  QueryTable[16].Name = L"UseUnreset";
  QueryTable[16].EntryContext = &v33;
  QueryTable[16].DefaultData = &v68;
  QueryTable[17].Name = L"PrivateHeapPackingThreshold";
  QueryTable[17].EntryContext = &v39;
  QueryTable[17].DefaultData = &v69;
  QueryTable[18].Name = L"PrivateHeapPackingBlockSize";
  QueryTable[18].EntryContext = &v40;
  QueryTable[18].DefaultData = &v70;
  QueryTable[19].Name = L"EvictTemporaryPeriod";
  QueryTable[19].EntryContext = &v41;
  QueryTable[19].DefaultData = &v71;
  QueryTable[20].Name = L"EvictUnusedPeriod";
  QueryTable[20].EntryContext = &v42;
  QueryTable[20].DefaultData = &v72;
  QueryTable[21].Name = L"ProcessPendingOfferPeriod";
  QueryTable[13].DefaultLength = 4;
  QueryTable[14].QueryRoutine = 0LL;
  QueryTable[14].Flags = 288;
  QueryTable[14].DefaultType = 67108868;
  QueryTable[14].DefaultLength = 4;
  QueryTable[15].QueryRoutine = 0LL;
  QueryTable[15].Flags = 288;
  QueryTable[15].DefaultType = 67108868;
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
  QueryTable[21].EntryContext = &v43;
  QueryTable[21].DefaultData = &v73;
  QueryTable[22].Name = L"ProcessSysmemOfferPeriod";
  QueryTable[22].EntryContext = &v44;
  QueryTable[22].DefaultData = &v74;
  QueryTable[23].Name = L"SegmentBalancingPolicy";
  QueryTable[23].EntryContext = &v45;
  QueryTable[23].DefaultData = &v75;
  QueryTable[24].Name = L"BugcheckOnApertureCorruption";
  QueryTable[24].EntryContext = &v46;
  QueryTable[24].DefaultData = &v76;
  QueryTable[25].Name = L"QuickApertureCorruptionCheck";
  QueryTable[25].EntryContext = &v47;
  QueryTable[25].DefaultData = &v77;
  QueryTable[26].Name = L"DirectFlipMemoryRequirement";
  QueryTable[26].EntryContext = &v48;
  QueryTable[26].DefaultData = &v78;
  QueryTable[27].Name = L"CommitProcessHeapOnDemand";
  QueryTable[27].EntryContext = &v49;
  QueryTable[27].DefaultData = &v79;
  QueryTable[28].Name = L"SegmentCleanupSizeThreshold";
  QueryTable[28].EntryContext = &v50;
  QueryTable[28].DefaultData = &v80;
  QueryTable[29].Name = L"SegmentCleanupCountThreshold";
  QueryTable[29].EntryContext = &v51;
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
  QueryTable[30].Flags = 288;
  QueryTable[30].DefaultType = 67108868;
  QueryTable[29].DefaultData = &v81;
  QueryTable[30].Name = L"SegmentCleanupTime";
  QueryTable[30].EntryContext = &v52;
  QueryTable[30].DefaultData = &v82;
  QueryTable[31].Name = L"PhysicalHeapSize";
  QueryTable[31].EntryContext = &v95;
  QueryTable[31].DefaultData = &v87;
  QueryTable[32].Name = L"PhysicalHeapLowestAddress";
  QueryTable[32].EntryContext = &v97;
  QueryTable[32].DefaultData = &v88;
  QueryTable[33].Name = L"PhysicalHeapHighestAddress";
  QueryTable[33].EntryContext = &v99;
  QueryTable[33].DefaultData = &v89;
  QueryTable[34].Name = L"SelfRefreshVramForceEvictionTimer";
  QueryTable[34].EntryContext = &v53;
  QueryTable[34].DefaultData = &v83;
  QueryTable[31].Flags = 288;
  QueryTable[31].DefaultType = 184549387;
  QueryTable[31].DefaultLength = 8;
  QueryTable[32].Flags = 288;
  QueryTable[32].DefaultType = 184549387;
  QueryTable[32].DefaultLength = 8;
  QueryTable[33].Flags = 288;
  QueryTable[33].DefaultType = 184549387;
  QueryTable[33].DefaultLength = 8;
  QueryTable[34].Flags = 288;
  QueryTable[34].DefaultType = 67108868;
  QueryTable[29].DefaultLength = 4;
  QueryTable[30].QueryRoutine = 0LL;
  QueryTable[30].DefaultLength = 4;
  QueryTable[31].QueryRoutine = 0LL;
  QueryTable[32].QueryRoutine = 0LL;
  QueryTable[33].QueryRoutine = 0LL;
  QueryTable[34].QueryRoutine = 0LL;
  QueryTable[34].DefaultLength = 4;
  memset(&QueryTable[35], 0, sizeof(_RTL_QUERY_REGISTRY_TABLE));
  RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers\\MemoryManager", QueryTable, 0LL, 0LL);
  v9 = dword_1C00762B8;
  memset(dword_1C00762B8, 0, sizeof(dword_1C00762B8));
  memset(QueryTable, 0, sizeof(QueryTable));
  v10 = 0;
  v11 = 0LL;
  do
  {
    memset(v103, 0, sizeof(v103));
    *(_QWORD *)&Destination.Length = 0x400000LL;
    Destination.Buffer = (PWCH)v103;
    DestinationString = 0LL;
    String = 0LL;
    RtlInitUnicodeString(&DestinationString, L"MaxSegmentSize");
    if ( RtlAppendUnicodeStringToString(&Destination, &DestinationString) >= 0 )
    {
      *(_DWORD *)&String.Length = 0x100000;
      String.Buffer = (PWCH)&v102;
      if ( RtlIntegerToUnicodeString(v10, 0, &String) >= 0 && RtlAppendUnicodeStringToString(&Destination, &String) >= 0 )
      {
        *(_QWORD *)&v91 = Destination.Buffer;
        *(_QWORD *)&v90 = 0LL;
        *((_QWORD *)&v91 + 1) = &v22;
        *((_QWORD *)&v90 + 1) = 288LL;
        *((_QWORD *)&v92 + 1) = &v84;
        *(_OWORD *)&QueryTable[0].Name = v91;
        *(_OWORD *)&QueryTable[0].QueryRoutine = v90;
        *(_QWORD *)&v92 = 67108868LL;
        v93 = 4LL;
        *(_OWORD *)&QueryTable[0].DefaultType = v92;
        *(_QWORD *)&QueryTable[0].DefaultLength = 4LL;
        v84 = 0;
        v22 = 0;
        RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers\\MemoryManager", QueryTable, 0LL, 0LL);
        v12 = v22;
        *v9 = v22;
        if ( v12 )
        {
          v18 = (v12 + 4095) & 0xFFFFF000;
          if ( v18 < 0x800000 )
          {
            v18 = 0x800000;
          }
          *v9 = v18;
          WdLogSingleEntry2(4LL, v11, v18);
        }
      }
    }
    ++v10;
    ++v11;
    ++v9;
  }
  while ( v10 < 0x20 );
  WdLogSingleEntry1(4LL, v19);
  v13 = v23;
  if ( v19 < 0x5A )
  {
    v13 = v19;
  }
  dword_1C00762A8 = v13;
  v14 = v24;
  if ( v20 < 0x5A )
  {
    v14 = v20;
  }
  dword_1C00762AC = v14;
  v15 = 0x7FFFFFF;
  dword_1C00762B0 = 0;
  if ( v21 < 0x7FFFFFF )
  {
    v15 = v21;
  }
  dword_1C00762B4 = v15;
  dword_1C00763B8 = v26;
  dword_1C00763BC = v27;
  dword_1C00763C0 = v28;
  dword_1C00763C4 = v29;
  dword_1C00763C8 = v30;
  dword_1C00763CC = v31;
  qword_1C00763D0 = (unsigned int)(v35 << 20);
  dword_1C00763D8 = v36;
  dword_1C00763DC = v37;
  dword_1C00763E8 = v39;
  dword_1C00763EC = v40;
  dword_1C0076410 = v45;
  qword_1C00763E0 = (unsigned int)(10000000 * v38);
  qword_1C00763F0 = (unsigned int)(10000000 * v41);
  qword_1C00763F8 = (unsigned int)(10000000 * v42);
  qword_1C0076400 = (unsigned int)(10000000 * v43);
  qword_1C0076408 = (unsigned int)(10000000 * v44);
  VIDMM_GLOBAL::_Config = (v46 != 0 ? 0x10 : 0) | (v32 != 0 ? 2 : 0) | (VIDMM_GLOBAL::_Config ^ (VIDMM_GLOBAL::_Config ^ v25) & 1) & 0xFFFFFFE1 | (4 * (v34 & 1 | (unsigned __int8)(2 * (v33 & 1)))) & 0xEF;
  dword_1C0076274 = v47 != 0;
  qword_1C0076280 = (unsigned __int64)v48 << 20;
  LOBYTE(v0) = v49 != 0;
  qword_1C0076440 = (unsigned int)(v50 << 10);
  dword_1C0076448 = v51;
  ::NumberOfBytes = v96;
  LowestAcceptableAddress = v98;
  HighestAcceptableAddress = v100;
  qword_1C0076450 = (unsigned int)(10000 * v52);
  dword_1C0076278 = v0;
  qword_1C0076600 = 10000000LL * v53;
  VIDMM_GLOBAL::ReadCommitLimitInformation();
  VIDMM_GLOBAL::ReadWorkingSetConfiguration();
  VIDMM_GLOBAL::ReadUnusedAllocationConfiguration();
  VIDMM_GLOBAL::ReadPreparationPeriodConfiguration();
  VIDMM_GLOBAL::ReadHeapConfiguration();
  VIDMM_GLOBAL::ReadPowerConfiguration();
  VIDMM_GLOBAL::ReadGpuVaPagingHistoryConfiguration();
  VIDMM_GLOBAL::ReadGpuVaConfiguration();
  VIDMM_GLOBAL::ReadPagingConfiguration();
  VIDMM_GLOBAL::ReadTestAndStagingConfiguration();
  VIDMM_GLOBAL::ReadVPRConfiguration();
  VIDMM_GLOBAL::ReadBudgetConfiguration();
}
