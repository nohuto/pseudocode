/*
 * XREFs of NtfsScanEntireBitmap @ 0x1C0193454
 * Callers:
 *     NtfsGatherAllocationInformationEx @ 0x1C006BC6C (NtfsGatherAllocationInformationEx.c)
 *     NtfsDeallocateClusters @ 0x1C014D8C8 (NtfsDeallocateClusters.c)
 *     NtfsAllocateClustersPriv @ 0x1C014F770 (NtfsAllocateClustersPriv.c)
 *     NtfsGetVolumeData @ 0x1C016A420 (NtfsGetVolumeData.c)
 *     NtfsGatherAllocationInformation @ 0x1C016B718 (NtfsGatherAllocationInformation.c)
 *     NtfsInitializeClusterAllocation @ 0x1C0191FF8 (NtfsInitializeClusterAllocation.c)
 *     NtfsBackgroundBitmapScanWorker @ 0x1C0193430 (NtfsBackgroundBitmapScanWorker.c)
 *     NtfsChangeVolumeSize @ 0x1C0229FB4 (NtfsChangeVolumeSize.c)
 *     NtfsSetDaxAllocAlignmentHint @ 0x1C023FB5C (NtfsSetDaxAllocAlignmentHint.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     ClearFlagInterlocked @ 0x1C000CEA0 (ClearFlagInterlocked.c)
 *     NtfsPerformPrefetch @ 0x1C000DDA0 (NtfsPerformPrefetch.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsInsertCachedRunInTier @ 0x1C001EA8C (NtfsInsertCachedRunInTier.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005AB60 (NtfsAttachRepairInfoPriv.c)
 *     NtfsDeviceIoControl @ 0x1C00D1828 (NtfsDeviceIoControl.c)
 *     NtfsAcquirePagingShared @ 0x1C00D7A10 (NtfsAcquirePagingShared.c)
 *     NtfsAcquireSharedVcb @ 0x1C013672C (NtfsAcquireSharedVcb.c)
 *     NtfsPositionCachedLcnByLength @ 0x1C015240C (NtfsPositionCachedLcnByLength.c)
 *     NtfsAddRecentlyDeallocated @ 0x1C0154370 (NtfsAddRecentlyDeallocated.c)
 *     NtfsLimitCachedRunsBinTarget @ 0x1C019499C (NtfsLimitCachedRunsBinTarget.c)
 *     NtfsPostScanBitmapEvent @ 0x1C0194A10 (NtfsPostScanBitmapEvent.c)
 *     NtfsReinitializeCachedRunsInTier @ 0x1C0194CC8 (NtfsReinitializeCachedRunsInTier.c)
 *     NtfsRestoreCachedRunsOnKsr @ 0x1C0194E2C (NtfsRestoreCachedRunsOnKsr.c)
 *     NtfsSendTPMapBitNotSetEvent @ 0x1C02072F0 (NtfsSendTPMapBitNotSetEvent.c)
 *     NtfsSetTPMap @ 0x1C02075F0 (NtfsSetTPMap.c)
 *     NtfsAttachCorruptionSimple @ 0x1C020F630 (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020FB20 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsScanEntireBitmap(__int64 a1, __int64 a2, int a3, int a4)
{
  char v5; // bl
  bool v8; // zf
  char v9; // al
  char v10; // r8
  char v11; // r14
  LARGE_INTEGER PerformanceCounter; // rbx
  _DWORD *v13; // r13
  LONGLONG v14; // r8
  __int64 *v15; // rcx
  __int64 *v16; // rax
  __int64 *v17; // r9
  _QWORD **v18; // r13
  _QWORD *v19; // r8
  char v20; // dl
  __int64 v21; // r10
  _QWORD **v22; // r11
  _QWORD *v23; // rax
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // r11
  unsigned __int16 k; // cx
  int v28; // r9d
  ULONG ClearRuns; // edx
  LONGLONG v30; // r13
  __int64 NumberOfBits; // rdx
  __int64 v32; // rcx
  __int64 v33; // r8
  _QWORD *v34; // rcx
  __int64 *v35; // r9
  _QWORD *v36; // rcx
  char v37; // r13
  __int64 v38; // r10
  __int64 v39; // r8
  char v40; // al
  _QWORD *v41; // r9
  _QWORD *m; // rax
  __int64 v43; // r8
  __int64 v44; // rcx
  __int64 v45; // r9
  __int64 v46; // r9
  __int64 v47; // r8
  char inserted; // al
  __int64 v49; // r13
  char v50; // al
  char v51; // al
  ULONG v52; // ecx
  __int64 v53; // r13
  __int64 *i; // rdx
  __int64 *v55; // r9
  signed __int64 v56; // rcx
  int v57; // eax
  ULONG v58; // r8d
  __int64 v59; // rcx
  __int64 v60; // r13
  ULONG v61; // eax
  __int64 v62; // rcx
  ULONG v63; // edx
  PVOID v64; // r13
  unsigned __int16 v65; // r13
  __int64 v66; // rdx
  __int64 v67; // rdx
  __int64 v68; // rcx
  __int64 v69; // rax
  __int64 *v70; // r13
  char v71; // al
  __int64 v72; // rax
  ULONG ClearBits; // r13d
  ULONG SetBits; // eax
  ULONG v75; // r11d
  unsigned __int64 v76; // r9
  unsigned __int64 v77; // r8
  ULONG v78; // r10d
  _QWORD *v79; // rcx
  unsigned __int64 v80; // rax
  unsigned int v81; // eax
  int v82; // eax
  char v83; // dl
  ULONG v84; // eax
  ULONG v85; // r11d
  ULONG v86; // r13d
  _DWORD *v87; // r10
  ULONG v88; // r9d
  ULONG j; // r13d
  LONGLONG v90; // rax
  __int64 v91; // rax
  __int64 v92; // rax
  signed __int64 v93; // rcx
  signed __int64 v94; // rax
  __int64 *v95; // r8
  signed __int64 v96; // rdx
  signed __int64 v97; // rcx
  signed __int64 v98; // rax
  signed __int64 v99; // rcx
  signed __int64 v100; // rax
  signed __int64 v101; // rax
  signed __int64 v102; // rcx
  signed __int64 v103; // rdx
  signed __int64 v104; // rcx
  signed __int64 v105; // rax
  signed __int64 v106; // r8
  signed __int64 v107; // rax
  int v108; // eax
  unsigned int *v109; // rcx
  int Buffer; // [rsp+80h] [rbp-3F0h]
  char v111; // [rsp+A8h] [rbp-3C8h]
  char v112; // [rsp+A9h] [rbp-3C7h]
  int v113; // [rsp+ACh] [rbp-3C4h]
  int v114; // [rsp+ACh] [rbp-3C4h]
  char v115; // [rsp+B0h] [rbp-3C0h]
  char v116; // [rsp+B1h] [rbp-3BFh]
  bool SizeOfBitMap; // [rsp+B4h] [rbp-3BCh]
  ULONG SizeOfBitMapa; // [rsp+B4h] [rbp-3BCh]
  ULONG SizeOfBitMapc; // [rsp+B4h] [rbp-3BCh]
  ULONG SizeOfBitMapb; // [rsp+B4h] [rbp-3BCh]
  unsigned __int16 v121[2]; // [rsp+C0h] [rbp-3B0h] BYREF
  unsigned __int16 v122; // [rsp+C4h] [rbp-3ACh]
  PVOID Bcb; // [rsp+C8h] [rbp-3A8h] BYREF
  _RTL_BITMAP BitMapHeader; // [rsp+D0h] [rbp-3A0h] BYREF
  ULONG v125; // [rsp+E0h] [rbp-390h]
  PVOID P; // [rsp+E8h] [rbp-388h]
  LONGLONG v127; // [rsp+F0h] [rbp-380h]
  __int64 v128; // [rsp+F8h] [rbp-378h]
  _QWORD *v129; // [rsp+100h] [rbp-370h]
  size_t Size; // [rsp+108h] [rbp-368h]
  __int64 *v131; // [rsp+110h] [rbp-360h]
  LONGLONG v132; // [rsp+118h] [rbp-358h]
  _DWORD *v133; // [rsp+120h] [rbp-350h]
  signed __int64 v134; // [rsp+128h] [rbp-348h] BYREF
  int v135; // [rsp+130h] [rbp-340h]
  int v136; // [rsp+134h] [rbp-33Ch]
  __int64 *v137; // [rsp+138h] [rbp-338h]
  __int64 v138; // [rsp+140h] [rbp-330h]
  unsigned int *v139; // [rsp+148h] [rbp-328h]
  __int64 v140; // [rsp+150h] [rbp-320h]
  _QWORD *v141; // [rsp+158h] [rbp-318h]
  __int64 v142; // [rsp+160h] [rbp-310h]
  __int64 v143; // [rsp+168h] [rbp-308h]
  __int64 v144; // [rsp+170h] [rbp-300h]
  __int16 v145; // [rsp+17Ch] [rbp-2F4h]
  __int64 v146; // [rsp+180h] [rbp-2F0h]
  LARGE_INTEGER v147; // [rsp+188h] [rbp-2E8h]
  _QWORD *v148; // [rsp+190h] [rbp-2E0h]
  PVOID v149; // [rsp+198h] [rbp-2D8h] BYREF
  _DWORD *v150; // [rsp+1A0h] [rbp-2D0h]
  __int64 v151; // [rsp+1A8h] [rbp-2C8h]
  __int64 v152; // [rsp+1B0h] [rbp-2C0h]
  __int64 v153; // [rsp+1B8h] [rbp-2B8h]
  __int64 *v154; // [rsp+1C0h] [rbp-2B0h]
  LARGE_INTEGER v155; // [rsp+1C8h] [rbp-2A8h]
  __int64 v156; // [rsp+1D0h] [rbp-2A0h]
  _RTL_BITMAP v157; // [rsp+1D8h] [rbp-298h] BYREF
  __int64 *v158; // [rsp+1E8h] [rbp-288h]
  LARGE_INTEGER FileOffset; // [rsp+1F0h] [rbp-280h] BYREF
  __int64 v160; // [rsp+200h] [rbp-270h]
  __int64 v161; // [rsp+208h] [rbp-268h]
  __int128 v162; // [rsp+210h] [rbp-260h] BYREF
  _RTL_BITMAP_RUN RunArray[62]; // [rsp+228h] [rbp-248h] BYREF

  v5 = a3;
  v144 = a1;
  v156 = a2;
  v138 = a2;
  v146 = a2;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  LODWORD(BitMapHeader.Buffer) = 0;
  Bcb = 0LL;
  LODWORD(Size) = 0;
  P = 0LL;
  v134 = 0LL;
  v115 = 0;
  v112 = 0;
  v113 = 0;
  v139 = (unsigned int *)(a2 + 5604);
  if ( (a3 & 1) != 0 || (*(_BYTE *)(a2 + 5604) & 1) == 0 || (v8 = KeAreAllApcsDisabled() == 0, v9 = 1, !v8) )
    v9 = 0;
  if ( (v5 & 4) != 0 && *(_QWORD *)(a2 + 8224) && ((*(_DWORD *)(a2 + 8244) & 2) != 0 || *(_DWORD *)(a2 + 8216) == 1) )
    v10 = 4;
  else
    v10 = 0;
  v11 = v9 | v5 & 2 | v10 | v5 & 0x10 | ~v5 & 8 | ((v9 & 0xA | v5 & 2 | v10 & 0xA | ~v5 & 8) != 8 ? 0 : 0x20);
  v111 = v11;
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v155 = PerformanceCounter;
  if ( a4 == 7 )
  {
    v13 = (_DWORD *)(a2 + 4);
    if ( (*(_DWORD *)(a2 + 4) & 1) == 0 || (NtfsAcquireSharedVcb(a1, a2, 1), v112 = 1, (*v13 & 1) == 0) )
    {
      v114 = 1;
      goto LABEL_124;
    }
  }
  else
  {
    v13 = (_DWORD *)(v138 + 4);
  }
  v133 = v13;
  if ( (v11 & 8) != 0 )
  {
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 72), 0);
    v11 |= 0x80u;
    v111 = v11;
  }
  if ( a4 == 7 )
  {
    v142 = MEMORY[0xFFFFF78000000014];
    if ( MEMORY[0xFFFFF78000000014] - 144000000000LL < *(_QWORD *)(a2 + 4984) )
    {
      v114 = 128;
      goto LABEL_127;
    }
    v11 = v111;
    if ( (*v13 & 0x80u) != 0 )
    {
      v11 = v111 & 0xDD | 2;
      v111 = v11;
      v113 = 64;
    }
  }
  *v139 |= 4u;
  if ( (v11 & 0x16) == 0 )
  {
    v121[0] = 0;
    if ( *(__int64 *)(a2 + 1504) < 1024 )
    {
      v69 = a2 + 512;
      v70 = *(__int64 **)(a2 + 512);
      while ( 1 )
      {
        v158 = v70;
        if ( v70 == (__int64 *)v69 )
          goto LABEL_103;
        v71 = NtfsPositionCachedLcnByLength((__int64)(v70 + 10), v70[16], 0LL, 0LL, 1, v121);
        if ( v71 )
          break;
        if ( v121[0] < *((_WORD *)v70 + 71) )
          v71 = *(_WORD *)(v70[12] + 2LL * v121[0]) != 0xFFFF;
        if ( v71 )
          break;
        v70 = (__int64 *)*v70;
        v69 = a2 + 512;
      }
      v114 = v113 | 1;
      v11 |= 0x40u;
      v111 = v11;
      goto LABEL_94;
    }
  }
LABEL_103:
  if ( (v11 & 0x20) == 0 )
  {
    *(_QWORD *)(a2 + 4968) = (qword_1C00A8758 + *(unsigned int *)(a2 + 480)) >> *(_BYTE *)(a2 + 488);
    *(_QWORD *)(a2 + 4976) = 0LL;
    v65 = word_1C00A8770;
    v145 = word_1C00A8770;
    v66 = *(_QWORD *)(a2 + 528);
    if ( v66 )
      NtfsReinitializeCachedRunsInTier(a1, v66, (unsigned __int16)word_1C00A8770);
    v67 = *(_QWORD *)(a2 + 536);
    if ( v67 )
      NtfsReinitializeCachedRunsInTier(a1, v67, v65);
    if ( (unsigned __int8)NtfsRestoreCachedRunsOnKsr(a1, a2, &v134) )
    {
      v114 = v113 | 2;
      goto LABEL_94;
    }
    if ( a4 == 1 )
    {
      if ( dword_1C00A8778 == 2 )
      {
        v72 = *(_QWORD *)(a2 + 248);
        v68 = *(_DWORD *)(*(_QWORD *)(v72 + 16) + 48LL) >> 22;
        LOBYTE(v68) = (*(_DWORD *)(*(_QWORD *)(v72 + 16) + 48LL) & 0x400000) != 0;
      }
      else if ( dword_1C00A8778 == 3 )
      {
        v68 = *(_QWORD *)(*(_QWORD *)(a2 + 248) + 16LL);
        LOBYTE(v68) = (*(_DWORD *)(v68 + 48) & 0x600100) != 0;
      }
      else
      {
        LOBYTE(v68) = dword_1C00A8778 == 4;
      }
      if ( (_BYTE)v68 )
      {
        v115 = 1;
        NtfsLimitCachedRunsBinTarget(v68, a2, (unsigned __int16)word_1C00A877C);
      }
    }
  }
  v134 = 0LL;
  *(_DWORD *)(a1 + 16) |= 0x800u;
  *(_DWORD *)(a1 + 4) |= 0x40000000u;
  v52 = 0x8000;
  BitMapHeader.SizeOfBitMap = 0x8000;
  v53 = 0LL;
  v143 = 0LL;
  v147.QuadPart = v138 + 72;
  for ( i = (__int64 *)(v138 + 72); ; i = v154 )
  {
    v150 = (_DWORD *)(a2 + 296);
    if ( v53 >= *(_QWORD *)(a2 + 296) )
    {
      v114 = v113 | 0x10;
LABEL_94:
      v13 = v133;
      goto LABEL_206;
    }
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
      i = (__int64 *)v147.QuadPart;
      v52 = BitMapHeader.SizeOfBitMap;
    }
    v55 = i;
    v131 = i;
    if ( !(v53 % (v52 << 8)) )
    {
      if ( (unsigned __int8)NtfsAcquirePagingShared(a1, *i, 0, 0LL) )
      {
        NtfsPerformPrefetch(*(_FILE_OBJECT **)(*v131 + 272), (v53 / BitMapHeader.SizeOfBitMap) << 12, 0x100000u);
        v62 = *v131;
        if ( *(_WORD *)*v131 != 1794 )
          v62 = *(_QWORD *)(v62 + 176);
        ExReleaseResourceLite(*(PERESOURCE *)(v62 + 112));
      }
      v55 = v131;
    }
    v149 = 0LL;
    v56 = v53 & 0xFFFFFFFFFFFF8000uLL;
    v127 = v53 & 0xFFFFFFFFFFFF8000uLL;
    if ( (__int64)(*(_QWORD *)v150 - (v53 & 0xFFFFFFFFFFFF8000uLL)) < 0x8000 )
      v57 = *v150 - v56;
    else
      v57 = 0x8000;
    SizeOfBitMapa = v57;
    v154 = v55;
    v58 = (unsigned int)(v57 + 7) >> 3;
    v59 = v56 >> 3;
    FileOffset.QuadPart = v59;
    v60 = *v55;
    if ( v59 < 0 || v59 + v58 > *(_QWORD *)(v60 + 24) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        329047,
        (_DWORD)v55,
        *(_QWORD *)(v60 + 176) + 8LL,
        *(_QWORD *)(v60 + 176),
        0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6200050557LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x50557u);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v60 + 176) + 8, *(_QWORD *)(v60 + 176), 329047LL);
    }
    if ( !CcMapData(*(PFILE_OBJECT *)(v60 + 272), &FileOffset, v58, 1u, &Bcb, &v149) )
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329074LL);
    RtlInitializeBitMap(&BitMapHeader, (PULONG)v149, SizeOfBitMapa);
    if ( (v11 & 2) != 0 )
    {
      v61 = RtlNumberOfClearBits(&BitMapHeader);
      v134 += v61;
    }
    if ( (v11 & 4) != 0 )
    {
      ClearBits = 0;
      do
      {
        SetBits = RtlFindSetBits(&BitMapHeader, 1u, ClearBits);
        SizeOfBitMapb = SetBits;
        if ( SetBits == -1 || SetBits < ClearBits )
          break;
        ClearBits = RtlFindClearBits(&BitMapHeader, 1u, SetBits);
        if ( ClearBits == -1 || ClearBits < SizeOfBitMapb )
          ClearBits = BitMapHeader.SizeOfBitMap;
        v75 = ClearBits - SizeOfBitMapb;
        v129 = (_QWORD *)SizeOfBitMapb;
        v132 = SizeOfBitMapb + v127;
        v76 = v132 << *(_BYTE *)(a2 + 488);
        v77 = *(_QWORD *)(a2 + 8264);
        if ( v76 < v77 )
        {
          v78 = 0;
          v79 = (_QWORD *)(v138 + 8232);
        }
        else
        {
          v78 = (*(_QWORD *)(a2 + 8264) != 0LL) + (unsigned int)((v76 - v77) / *(_QWORD *)(a2 + 8232));
          v79 = (_QWORD *)(a2 + 8232);
        }
        v128 = v75;
        v80 = v76 + v75 * (unsigned __int64)*(unsigned int *)(a2 + 356) - 1;
        if ( v80 < v77 )
          v81 = 0;
        else
          v81 = (v77 != 0) + (unsigned int)((v80 - v77) / *v79);
        if ( !RtlAreBitsSet((PRTL_BITMAP)(a2 + 8216), v78, v81 - v78 + 1) )
        {
          v82 = NtfsSetTPMap(a1, v132, v128, 1LL);
          if ( v82 >= 0 )
          {
            v83 = 1;
          }
          else
          {
            v83 = 0;
            if ( v82 == -1073741697 )
            {
              v113 |= 8u;
              v11 &= ~4u;
              v111 = v11;
            }
            else
            {
              v113 |= 4u;
            }
          }
          NtfsSendTPMapBitNotSetEvent(a1, a2, v132, (_DWORD)v129 + v128 + v127 - 1, v83);
        }
      }
      while ( ClearBits < BitMapHeader.SizeOfBitMap );
    }
    v30 = v127;
    NtfsAddRecentlyDeallocated(a1, a2, v127, &BitMapHeader);
    if ( (v11 & 1) != 0 )
    {
      v162 = 0LL;
      LODWORD(v162) = *(_DWORD *)(a2 + 356);
      v63 = BitMapHeader.SizeOfBitMap;
      DWORD1(v162) = BitMapHeader.SizeOfBitMap;
      *((_QWORD *)&v162 + 1) = v30;
      if ( !P || 4 * (unsigned __int64)(unsigned int)(8 * Size) < BitMapHeader.SizeOfBitMap )
      {
        if ( P )
        {
          ExFreePoolWithTag(P, 0);
          P = 0LL;
          v63 = BitMapHeader.SizeOfBitMap;
        }
        LODWORD(Size) = 4 * ((v63 + 31) >> 5);
        P = ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)Size, 0x4246744Eu);
      }
      v64 = P;
      if ( P )
      {
        v135 = 0;
        SizeOfBitMapc = Size;
        memset(P, 0, (unsigned int)Size);
        v135 = NtfsDeviceIoControl(
                 a1,
                 *(_DEVICE_OBJECT **)(a2 + 224),
                 0x564052u,
                 0,
                 &v162,
                 0x10u,
                 v64,
                 SizeOfBitMapc,
                 0LL);
        if ( v135 >= 0 )
        {
          *(&v157.SizeOfBitMap + 1) = 0;
          v84 = BitMapHeader.SizeOfBitMap;
          v85 = BitMapHeader.SizeOfBitMap >> 5;
          v86 = BitMapHeader.SizeOfBitMap >> 5;
          v157.SizeOfBitMap = BitMapHeader.SizeOfBitMap;
          v87 = P;
          v157.Buffer = (PULONG)P;
          v88 = 0;
          v125 = 0;
          while ( v88 < v85 )
          {
            v87[v88] |= BitMapHeader.Buffer[v88];
            v125 = ++v88;
            v84 = BitMapHeader.SizeOfBitMap;
            v87 = v157.Buffer;
          }
          for ( j = 32 * v86; ; ++j )
          {
            v125 = j;
            if ( j >= v84 )
              break;
            if ( _bittest64((const signed __int64 *)BitMapHeader.Buffer, j) )
              RtlSetBit(&v157, j);
            v84 = BitMapHeader.SizeOfBitMap;
          }
          BitMapHeader.Buffer = (PULONG)P;
        }
        else
        {
          v11 &= ~1u;
          v111 = v11;
          *v139 &= ~1u;
        }
      }
    }
    ClearRuns = RtlFindClearRuns(&BitMapHeader, RunArray, 0x40u, 1u);
    LODWORD(v132) = ClearRuns;
    if ( ClearRuns )
    {
      v136 = 0;
      v28 = 0;
      if ( v115 )
        v28 = 4;
      v136 = v28;
      for ( k = 0; ; ++k )
      {
        v122 = k;
        if ( k >= ClearRuns )
          goto LABEL_66;
        NumberOfBits = RunArray[k].NumberOfBits;
        v152 = NumberOfBits;
        v26 = v143 + RunArray[k].StartingIndex;
        v128 = v26;
        v141 = 0LL;
        v153 = 0LL;
        v14 = NumberOfBits * *(unsigned int *)(a2 + 356);
        v127 = v14;
        if ( v26 )
          break;
        if ( a1 )
        {
          v146 = 0xCE0004236ALL;
          NtfsAttachCorruptionSimple(a1, 1, 2050, 271210, 0, Buffer);
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xCE0004236ALL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x4236Au);
          NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 271210LL);
        }
LABEL_29:
        ClearRuns = v132;
      }
      v32 = *(_QWORD *)(a2 + 5448);
      if ( v32 >= *(_QWORD *)v150 )
        v32 = *(_QWORD *)v150;
      if ( v26 < v32 )
      {
        if ( v26 + NumberOfBits > v32 )
        {
          NumberOfBits = v32 - v26;
          v152 = v32 - v26;
        }
        SizeOfBitMap = (v28 & 4) != 0;
        v148 = 0LL;
        v151 = 0LL;
        v140 = 0LL;
        if ( NumberOfBits )
        {
          v33 = a2 + 512;
          v34 = *(_QWORD **)(a2 + 512);
          while ( 1 )
          {
            v129 = v34;
            if ( v34 == (_QWORD *)v33 )
            {
LABEL_8:
              v14 = v127;
              goto LABEL_9;
            }
            v35 = v34 - 1;
            v137 = v34 - 1;
            v36 = 0LL;
            v148 = 0LL;
LABEL_47:
            v37 = 0;
            v160 = 0LL;
            v38 = -1LL;
            v151 = -1LL;
            v39 = 0LL;
            v140 = 0LL;
            v40 = SizeOfBitMap;
            if ( !v35 || !v35[4] )
              goto LABEL_184;
            v41 = v35 + 9;
            for ( m = (_QWORD *)(v36 ? *v36 : *v41); ; m = (_QWORD *)*m )
            {
              if ( m == v41 )
              {
                v40 = SizeOfBitMap;
LABEL_184:
                v37 = 0;
                goto LABEL_62;
              }
              if ( m[4] )
                break;
LABEL_182:
              ;
            }
            v43 = m[2];
            if ( v26 + NumberOfBits - 1 < v43 )
              break;
            v44 = m[3];
            if ( v26 > v44 )
              break;
            v8 = *m == (_QWORD)v41;
            v45 = NumberOfBits - 1;
            if ( v8 )
            {
              v46 = v26 + v45;
            }
            else
            {
              v46 = v26 + v45;
              if ( v46 > v44 )
                v37 = 1;
            }
            v38 = v26;
            if ( v26 < v43 )
              v38 = m[2];
            v47 = v46;
            if ( v46 > v44 )
              v47 = m[3];
            v151 = v38;
            v39 = v47 - v38 + 1;
            v140 = v39;
            v148 = m;
            v40 = SizeOfBitMap;
LABEL_62:
            if ( v38 != -1 )
            {
              inserted = NtfsInsertCachedRunInTier(a1, v137, (__int64 *)v38, v39, v40);
              v26 = v128;
              if ( !inserted )
                goto LABEL_8;
              NumberOfBits = v152;
              v36 = v148;
              v35 = v137;
              if ( !v37 )
                goto LABEL_65;
              goto LABEL_47;
            }
LABEL_65:
            v34 = (_QWORD *)*v129;
            v33 = a2 + 512;
          }
          v39 = 0LL;
          goto LABEL_182;
        }
      }
LABEL_9:
      v116 = 0;
      v15 = (__int64 *)(a2 + 512);
      v16 = *(__int64 **)(a2 + 512);
LABEL_10:
      v137 = v16;
      if ( v16 == v15 )
      {
        k = v122;
        LOBYTE(v28) = v136;
        goto LABEL_29;
      }
      v17 = v16 - 1;
      v18 = 0LL;
      v141 = 0LL;
LABEL_12:
      v19 = (_QWORD *)(v26 + v14 - 1);
      v129 = v19;
      v20 = 0;
      v161 = 0LL;
      v21 = -1LL;
      v153 = -1LL;
      if ( !v17 || !v17[4] || !v127 )
      {
LABEL_192:
        v20 = 0;
        goto LABEL_25;
      }
      v22 = (_QWORD **)(v17 + 9);
      if ( v18 )
        v23 = *v18;
      else
        v23 = *v22;
      while ( 1 )
      {
        if ( v23 == v22 )
        {
          v26 = v128;
          goto LABEL_192;
        }
        if ( v23[4] )
        {
          v24 = v23[2];
          if ( (__int64)v19 >= v24 )
          {
            v25 = v23[3];
            if ( v128 <= v25 )
            {
              if ( (_QWORD **)*v23 != v22 && (__int64)v129 > v25 )
                v20 = 1;
              v26 = v128;
              v21 = v128;
              if ( v128 < v24 )
                v21 = v23[2];
              v153 = v21;
              v141 = v23;
              v18 = (_QWORD **)v23;
LABEL_25:
              if ( v21 == -1
                || (v116 |= *((unsigned __int16 *)v17 + 74)
                          + *((unsigned __int16 *)v17 + 76)
                          - *((unsigned __int16 *)v17 + 75) > 0,
                    v14 = v127,
                    !v20) )
              {
                v16 = (__int64 *)*v137;
                v15 = (__int64 *)(a2 + 512);
                v14 = v127;
                goto LABEL_10;
              }
              goto LABEL_12;
            }
            v19 = v129;
          }
        }
        v23 = (_QWORD *)*v23;
      }
    }
LABEL_66:
    if ( (v11 & 0x20) != 0 )
    {
      v49 = *(_QWORD *)(*v131 + 176);
      if ( ExGetExclusiveWaiterCount((PERESOURCE)(*(_QWORD *)(v49 + 104) + 64LL))
        || (v8 = ExGetSharedWaiterCount((PERESOURCE)(*(_QWORD *)(v49 + 104) + 64LL)) == 0, v50 = 0, !v8) )
      {
        v50 = 1;
      }
      if ( v50 )
        break;
      if ( (v112 & 1) != 0 )
      {
        if ( ExGetExclusiveWaiterCount((PERESOURCE)(a2 + 2160))
          || (v8 = ExGetSharedWaiterCount((PERESOURCE)(a2 + 2160)) == 0, v51 = 0, !v8) )
        {
          v51 = 1;
        }
        if ( v51 )
          break;
      }
    }
LABEL_74:
    v52 = BitMapHeader.SizeOfBitMap;
    v53 = BitMapHeader.SizeOfBitMap + v143;
    v143 = v53;
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*v131 + 176), 0);
  v11 &= ~0x80u;
  if ( (v112 & 1) != 0 )
  {
    NtfsReleaseVcb(a1, a2);
    NtfsAcquireSharedVcb(a1, a2, 1);
    v112 = v112 & 0xFE | 1;
    v13 = v133;
    if ( (*v133 & 1) == 0 )
    {
      v114 = v113 | 1;
      goto LABEL_124;
    }
  }
  else
  {
    v13 = v133;
  }
  NtfsAcquireExclusiveScbEx(a1, *v131, 0);
  v111 = v11 | 0x80;
  v142 = MEMORY[0xFFFFF78000000014];
  if ( MEMORY[0xFFFFF78000000014] - 144000000000LL >= *(_QWORD *)(a2 + 4984) )
  {
    v11 |= 0x80u;
    goto LABEL_74;
  }
  v114 = v113 | 0x80;
LABEL_127:
  v11 = v111;
LABEL_124:
  v11 |= 0x40u;
  v111 = v11;
LABEL_206:
  v147 = KeQueryPerformanceCounter(0LL);
  v90 = 1000000 * (v147.QuadPart - PerformanceCounter.QuadPart) / NtfsPerformanceFrequency.QuadPart;
  LODWORD(v132) = v90;
  if ( (*v13 & 1) != 0 )
    NtfsPostScanBitmapEvent(a1, v90, a3, a4, v114);
  if ( (v11 & 0x40) == 0 )
  {
    *(_QWORD *)(a2 + 1504) = 0LL;
    v91 = *(_QWORD *)(a2 + 536);
    if ( v91 )
      *(_QWORD *)(v91 + 136) = 0LL;
    v92 = *(_QWORD *)(a2 + 528);
    if ( v92 )
      *(_QWORD *)(v92 + 136) = 0LL;
    if ( (v11 & 2) != 0 )
    {
      v93 = v134;
      *(_QWORD *)(a2 + 304) = v134;
      v94 = *(_QWORD *)(a2 + 8376);
      if ( v94 <= v93 )
      {
        v95 = (__int64 *)(v138 + 328);
      }
      else
      {
        _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8376), v93, v94);
        v95 = (__int64 *)(a2 + 328);
        v96 = *(_QWORD *)(a2 + 304) - *(_QWORD *)(a2 + 6448) - (*(__int64 *)(a2 + 328) >> 8) - *(_QWORD *)(a2 + 328);
        if ( v96 <= 0 )
          v96 = 0LL;
        do
        {
          v97 = *(_QWORD *)(a2 + 8424);
          v98 = v97;
          if ( v96 < v97 )
            v98 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8424), v96, v97);
        }
        while ( v98 != v97 );
        do
        {
          v99 = *(_QWORD *)(a2 + 8432);
          v100 = v99;
          if ( v96 > v99 )
            v100 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8432), v96, v99);
        }
        while ( v100 != v99 );
        v11 = v111;
      }
      v101 = *(_QWORD *)(a2 + 8384);
      v102 = *(_QWORD *)(a2 + 304);
      if ( v101 < v102 )
      {
        _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8384), v102, v101);
        v103 = *(_QWORD *)(a2 + 304) - *(_QWORD *)(a2 + 6448) - (*v95 >> 8) - *v95;
        if ( v103 <= 0 )
          v103 = 0LL;
        do
        {
          v104 = *(_QWORD *)(a2 + 8424);
          v105 = v104;
          if ( v103 < v104 )
            v105 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8424), v103, v104);
        }
        while ( v105 != v104 );
        do
        {
          v106 = *(_QWORD *)(a2 + 8432);
          v107 = v106;
          if ( v103 > v106 )
            v107 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8432), v103, v106);
        }
        while ( v107 != v106 );
        v11 = v111;
      }
    }
    ClearFlagInterlocked(v13, 128);
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
  v108 = *(_DWORD *)(a1 + 16);
  if ( (v108 & 0x800) != 0 )
    *(_DWORD *)(a1 + 16) = v108 & 0xFFFFF7FF;
  if ( v115 )
  {
    *(_QWORD *)(v146 + 4984) = 0LL;
    v109 = v139;
    *v139 = *v139 & 0xFFFFFFF9 | 2;
    NtfsLimitCachedRunsBinTarget(v109, a2, 0xFFFFLL);
  }
  else
  {
    *(_QWORD *)(v146 + 4984) = MEMORY[0xFFFFF78000000014];
    *v139 &= 0xFFFFFFF9;
    v11 = v111;
  }
  if ( v11 < 0 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 176LL), 0);
  if ( (v112 & 1) != 0 )
    NtfsReleaseVcb(a1, a2);
}
